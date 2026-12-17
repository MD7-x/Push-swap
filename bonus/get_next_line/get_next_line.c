/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mudouch <mudouch@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 12:27:49 by username          #+#    #+#             */
/*   Updated: 2026/11/14 17:29:35 by mudouch          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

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
	static char	*save_buf;

	if (fd < 0 || BUFFER_SIZE <= 0)
	{
		return (NULL);
	}
	return (ft_logic(fd, &save_buf));
}
