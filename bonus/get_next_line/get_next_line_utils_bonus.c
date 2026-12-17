/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_utils_bonus.c                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 13:38:49 by username         #+#    #+#              */
/*   Updated: 2026/11/14 17:29:57 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

int	is_ther_newline(char *save_bufer)
{
	size_t	i;

	if (save_bufer == NULL)
		return (0);
	i = 0;
	while (save_bufer[i] != '\0')
	{
		if (save_bufer[i] == '\n')
			return (i + 1);
		i++;
	}
	return (0);
}

char	*ft_extract_line(char **save_bufer)
{
	char	*line;
	char	*rest;
	size_t	len;

	if (*save_bufer == NULL || **save_bufer == '\0')
		return (NULL);
	len = is_ther_newline(*save_bufer);
	if (len == 0)
		len = ft_strlen(*save_bufer);
	line = ft_strjoin(NULL, *save_bufer, 0, len);
	if (line == NULL)
		return (NULL);
	rest = ft_strdups(*save_bufer, len);
	if (rest == NULL)
	{
		free(line);
		return (NULL);
	}
	free(*save_bufer);
	*save_bufer = rest;
	return (line);
}

char	*ft_logic(int fd, char **save_bufer)
{
	ssize_t	res;
	char	*line;

	res = 1;
	while (is_ther_newline(*save_bufer) == 0 && res > 0)
		res = ft_read(fd, save_bufer);
	if (res < 0)
	{
		free(*save_bufer);
		*save_bufer = NULL;
		return (NULL);
	}
	line = ft_extract_line(save_bufer);
	if (line == NULL)
	{
		free(*save_bufer);
		*save_bufer = NULL;
	}
	return (line);
}

ssize_t	ft_read(int fd, char **save_buf)
{
	char	*buffer;
	char	*temp;
	ssize_t	bytes_read;

	buffer = malloc(BUFFER_SIZE);
	if (!buffer)
		return (-1);
	bytes_read = read(fd, buffer, BUFFER_SIZE);
	if (bytes_read > 0)
	{
		temp = ft_strjoin(*save_buf, buffer, 0, bytes_read);
		if (temp == NULL)
		{
			free(buffer);
			return (-1);
		}
		*save_buf = temp;
	}
	free(buffer);
	return (bytes_read);
}
