/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:21:08 by snannett          #+#    #+#             */
/*   Updated: 2025/11/18 15:26:45 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return ((char *)s + i);
		i++;
	}
	if (s == 0 || (char)c == 0)
		return ((char *)s + i);
	return (0);
}

/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	//char txt = "Je suis la";
	//char letter = 's';
	printf("Mon code : %s\n", ft_strchr("je suis la", 'z'));
	printf("Original : %s\n", strchr("je suis la", 'z'));
}*/
