/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:37:18 by hgawhari          #+#    #+#             */
/*   Updated: 2025/11/26 12:49:11 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	calc_len(size_t strlen, unsigned int start, size_t len)
{
	if (start >= strlen)
		return (0);
	if (len > strlen - start)
		return (strlen - start);
	return (len);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*substr;
	size_t	i;
	size_t	strlen;
	size_t	sublen;

	i = 0;
	if (!s)
		return (NULL);
	strlen = ft_strlen(s);
	if (!s)
		return (NULL);
	sublen = calc_len(strlen, start, len);
	substr = malloc(sublen + 1);
	if (!substr)
		return (NULL);
	while (i < sublen)
	{
		substr[i] = s[i + start];
		i++;
	}
	substr[sublen] = '\0';
	return (substr);
}

// int	main(void)
// {
// 	char	*sub;

// 	sub = " everything good";
// 	printf("%s", ft_substr(sub, 0, 10));
// 	return (0);
// }
