/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 11:47:16 by snannett          #+#    #+#             */
/*   Updated: 2025/11/17 14:02:31 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t siz)
{
	size_t	i;
	size_t	j;
	size_t	src_len;
	size_t	dst_len;

	dst_len = 0;
	while (dst[dst_len])
		dst_len++;
	i = dst_len;
	src_len = 0;
	while (src[src_len])
		src_len++;
	j = 0;
	if (siz <= dst_len)
		return (siz + src_len);
	while (i < (siz - 1) && src[j])
		dst[i++] = src[j++];
	dst[i] = '\0';
	return (src_len + dst_len);
}
