/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: agarin <agarin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:13:33 by agarin            #+#    #+#             */
/*   Updated: 2026/11/23 17:17:34 by agarin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 256
# endif

# include <stdlib.h>
# include <unistd.h>

char	*get_next_line(int fd);

int		ft_strlen(char *str);
char	*ft_strchr(const char *s, int c);
size_t	ft_strcpy(char *dst, const char *src);
size_t	ft_strcat(char *dst, const char *src);
char	*ft_strldup(const char *s, unsigned int len);

#endif