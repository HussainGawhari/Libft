/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 17:14:17 by snannett          #+#    #+#             */
/*   Updated: 2025/11/18 15:06:48 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *sentence, const char *word, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (word[i] == '\0')
		return ((char *)sentence);
	while (i < n && sentence[i])
	{
		j = 0;
		while (sentence[i + j] == word[j] && (i + j < n))
		{
			if (word[j + 1] == '\0')
				return ((char *)&sentence[i]);
			j++;
		}
		i++;
	}
	return (NULL);
}
