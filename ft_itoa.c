/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/20 16:28:08 by hgawhari          #+#    #+#             */
/*   Updated: 2025/11/26 12:41:27 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	get_len(int n)
{
	int	len;

	if (n == 0)
		return (1);
	len = 0;
	if (n < 0)
		len++;
	while (n)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char	*buf;
	int		len;
	long	nb;

	nb = n;
	len = get_len(n);
	buf = malloc(len + 1);
	if (!buf)
		return (NULL);
	buf[len] = '\0';
	if (nb < 0)
	{
		buf[0] = '-';
		nb = -nb;
	}
	if (nb == 0)
		buf[0] = '0';
	while (nb > 0)
	{
		buf[--len] = '0' + nb % 10;
		nb /= 10;
	}
	return (buf);
}
