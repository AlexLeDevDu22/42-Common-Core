/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agarin <agarin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:54:39 by agarin            #+#    #+#             */
/*   Updated: 2026/11/23 17:44:01 by agarin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static char	*add_to_rest(char *actual_rest, char *content, int bytes_read)
{
	char			*new_rest;
	unsigned int	size;

	content[bytes_read] = '\0';
	size = ft_strlen(actual_rest) + bytes_read;
	new_rest = malloc(size + 1);
	if (!new_rest)
		return (NULL);
	ft_strcpy(new_rest, actual_rest);
	free(actual_rest);
	ft_strcat(new_rest, content);
	new_rest[size] = 0;
	return (new_rest);
}

static char	*split_rest(char **rest)
{
	char	*line;
	char	*tmp_rest;
	char	*nl;

	nl = ft_strchr(*rest, '\n');
	if (nl)
	{
		line = ft_strldup(*rest, nl - *rest + 1);
		if (nl[1])
			tmp_rest = ft_strldup(nl + 1, *rest + ft_strlen(*rest) - nl - 1);
		else
			tmp_rest = NULL;
		free(*rest);
		*rest = tmp_rest;
	}
	else
	{
		line = ft_strldup(*rest, -1);
		free(*rest);
		*rest = NULL;
	}
	return (line);
}

static char	*return_content(char *content, char **rest, int bytes_read)
{
	free(content);
	if (bytes_read < 0)
		return (NULL);
	if (!(**rest))
	{
		free(*rest);
		*rest = NULL;
		return (NULL);
	}
	return (split_rest(rest));
}

char	*get_next_line(int fd)
{
	static char	*rest = NULL;
	char		*content;
	int			bytes_read;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!rest)
	{
		rest = malloc(1);
		if (!rest)
			return (NULL);
		rest[0] = 0;
	}
	content = malloc(BUFFER_SIZE + 1);
	if (!content)
		return (NULL);
	bytes_read = 1;
	while (!ft_strchr(rest, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, content, BUFFER_SIZE);
		if (bytes_read > 0)
			rest = add_to_rest(rest, content, bytes_read);
	}
	return (return_content(content, &rest, bytes_read));
}

// #include <fcntl.h>
// int main()
// {
// 	int fd  = open("test.txt", O_RDONLY);
// 	char *line1 = get_next_line(fd);
// 	printf(">>>  %s", line1);
// 	char *line2 = get_next_line(fd);
// 	printf(">>>  %s", line2);
// 	if (line1)
// 		free(line1);
// 	if (line2)
// 		free(line2);
// 	return (0);
// }