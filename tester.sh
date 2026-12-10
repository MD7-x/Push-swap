
#!/bin/sh

BIN="${1:-./push_swap}"
PASS=0
FAIL=0

# Check that a valid input exits successfully.
valid_test()
{
    name="$1"
    shift

    output=$("$BIN" "$@" 2>&1)
    status=$?

    if [ "$status" -eq 0 ]; then
        printf "\033[32m[PASS]\033[0m %s\n" "$name"
        PASS=$((PASS + 1))
    else
        printf "\033[31m[FAIL]\033[0m %s\n" "$name"
        printf "       Exit code: %s\n       Output: %s\n" "$status" "$output"
        FAIL=$((FAIL + 1))
    fi
}

# Check that invalid input prints exactly Error and exits unsuccessfully.
invalid_test()
{
    name="$1"
    shift

    output=$("$BIN" "$@" 2>&1)
    status=$?

    if [ "$status" -ne 0 ] && [ "$output" = "Error" ]; then
        printf "\033[32m[PASS]\033[0m %s\n" "$name"
        PASS=$((PASS + 1))
    else
        printf "\033[31m[FAIL]\033[0m %s\n" "$name"
        printf "       Exit code: %s\n       Output: %s\n" "$status" "$output"
        FAIL=$((FAIL + 1))
    fi
}

# Check the special no-arguments case.
no_args_test()
{
    output=$("$BIN" 2>&1)
    status=$?

    if [ "$status" -eq 0 ] && [ -z "$output" ]; then
        printf "\033[32m[PASS]\033[0m No arguments\n"
        PASS=$((PASS + 1))
    else
        printf "\033[31m[FAIL]\033[0m No arguments\n"
        printf "       Exit code: %s\n       Output: %s\n" "$status" "$output"
        FAIL=$((FAIL + 1))
    fi
}

# Check that the executable exists.
if [ ! -x "$BIN" ]; then
    printf "\033[31mError:\033[0m Cannot execute %s\n" "$BIN"
    printf "Compile first using: make\n"
    exit 1
fi

printf "\n========== VALID INPUTS ==========\n"

valid_test "Simple numbers" 3 2 1
valid_test "Already sorted" 1 2 3 4 5
valid_test "Negative numbers" -3 -2 -1
valid_test "Mixed numbers" 5 -2 0 8 -10
valid_test "Quoted numbers" "3 2 1"
valid_test "Multiple spaces" "  3   2    1  "
valid_test "Positive signs" +1 +2 +3
valid_test "INT_MAX" 2147483647
valid_test "INT_MIN" -2147483648
valid_test "Simple algorithm" --simple 5 4 3 2 1
valid_test "Medium algorithm" --medium 5 4 3 2 1
valid_test "Complex algorithm" --complex 5 4 3 2 1
valid_test "Adaptive algorithm" --adaptive 5 4 3 2 1
valid_test "Bench flag" --bench 5 4 3 2 1
valid_test "Flags after numbers" 5 4 3 --simple --bench
valid_test "Flags before and after" --bench 5 4 3 --simple

printf "\n========== INVALID INPUTS ==========\n"

invalid_test "Duplicate numbers" 1 2 2 3
invalid_test "Duplicate negative numbers" -1 -2 -1
invalid_test "Invalid character" 1 a 3
invalid_test "Decimal number" 1 2.5 3
invalid_test "INT_MAX overflow" 2147483648
invalid_test "INT_MIN underflow" -2147483649
invalid_test "Sign only +" +
invalid_test "Sign only -" -
invalid_test "Double sign" ++1
invalid_test "Invalid sign position" 1-2
invalid_test "Empty argument" ""
invalid_test "Unknown flag" --unknown 1 2 3
invalid_test "Conflicting algorithms" --simple --complex 1 2 3
invalid_test "Flag without numbers" --simple
invalid_test "Only spaces" "     "

printf "\n========== SPECIAL CASES ==========\n"

no_args_test

printf "\n========== RESULTS ==========\n"
TOTAL=$((PASS + FAIL))

printf "Total: %d\n" "$TOTAL"
printf "\033[32mPassed: %d\033[0m\n" "$PASS"
printf "\033[31mFailed: %d\033[0m\n" "$FAIL"

if [ "$FAIL" -eq 0 ]; then
    printf "\n\033[32mAll tests passed!\033[0m\n"
    exit 0
else
    printf "\n\033[31mSome tests failed.\033[0m\n"
    exit 1
fi
