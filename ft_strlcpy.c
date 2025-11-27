/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 09:47:09 by snannett          #+#    #+#             */
/*   Updated: 2025/11/17 14:02:18 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t siz)
{
	size_t	i;
	size_t	src_len;

	i = 0;
	src_len = ft_strlen(src);
	if (siz < 1)
		return (src_len);
	while (src[i] && i < (siz - 1))
	{
		dst[i] = src[i];
		i++;
	}
	if (siz != 0)
		dst[i] = 0;
	return (src_len);
}
/*
#include <bsd/string.h>
#include <stdio.h>
#include <stdlib.h>

int	main(int argc, char **argv)
{
	if (argc == 4)
	{
		printf("my code : %zu\n", ft_strlcpy(argv[2], argv[1], atoi(argv[3])));
		printf("%s\n", argv[2]);

		printf("original : %zu\n", strlcpy(argv[2], argv[1], atoi(argv[3])));
		printf("%s\n", argv[2]);
	}
}*/
