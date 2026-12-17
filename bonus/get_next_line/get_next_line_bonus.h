/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 13:39:01 by username          #+#    #+#             */
/*   Updated: 2026/11/14 19:55:39 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 40
# endif

# include <stdlib.h>
# include <unistd.h>

char	*ft_strjoin(char *old_save, char *s, unsigned int start, size_t len);
char	*ft_strdups(const char *s, size_t start);
char	*ft_logic(int fd, char **save_bufer);
char	*ft_extract_line(char **save_bufer);
int		is_ther_newline(char *save_bufer);
ssize_t	ft_read(int fd, char **save_buf);
size_t	ft_strlen(const char *s);
char	*get_next_line(int fd);

#endif
