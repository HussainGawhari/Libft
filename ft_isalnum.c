/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:53:03 by hgawhari          #+#    #+#             */
/*   Updated: 2025/11/17 14:04:49 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'))
		return (1);
	return (0);
}
/*
#include <stdio.h>
#include <ctype.h>
int	main(int argc, char **argv)
{
	if (argc > 0 && argc < 3)
	{
		int i = 0;
		while (argv[1][i])
		{
			int c = (int)argv[1][i++];
			printf("original : %d\n", isalnum(c));
			printf("mon code : %d\n\n", ft_isalnum(c));
		}
	}
}*/
