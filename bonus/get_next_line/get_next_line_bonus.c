/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_next_line_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 13:39:04 by username         #+#    #+#              */
/*   Updated: 2026/11/14 17:29:52 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

char	*ft_strdups(const char *s, size_t start)
{
	char	*dst;
	size_t	i;

	if (s == NULL || start > ft_strlen(s))
		return (NULL);
	dst = malloc(ft_strlen(s + start) + 1);
	if (dst == NULL)
		return (NULL);
	i = 0;
	while (s[start + i] != '\0')
	{
		dst[i] = s[start + i];
		i++;
	}
	dst[i] = '\0';
	return (dst);
}

static void	ft_copy_n(char *dest, char *src, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		dest[i] = src[i];
		i++;
	}
}

char	*ft_strjoin(char *old_save, char *s, unsigned int start, size_t len)
{
	char	*dest;
	size_t	save_len;

	if (s == NULL)
		return (NULL);
	save_len = 0;
	if (old_save != NULL)
		save_len = ft_strlen(old_save);
	dest = malloc(save_len + len + 1);
	if (dest == NULL)
		return (NULL);
	ft_copy_n(dest, old_save, save_len);
	ft_copy_n(dest + save_len, s + start, len);
	dest[save_len + len] = '\0';
	free(old_save);
	return (dest);
}

char	*get_next_line(int fd)
{
	static char	*save_buf[1048576];

	if (fd < 0 || fd >= 1048576 || BUFFER_SIZE <= 0)
		return (NULL);
	return (ft_logic(fd, &save_buf[fd]));
}
