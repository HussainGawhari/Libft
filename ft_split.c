/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 18:58:45 by hgawhari          #+#    #+#             */
/*   Updated: 2025/11/26 12:34:59 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	word_count(char const *s, char c)
{
	int	i;
	int	count;
	int	in_word;

	i = 0;
	count = 0;
	in_word = 0;
	while (s[i])
	{
		if (s[i] && s[i] != c && in_word == 0)
		{
			in_word = 1;
			count++;
		}
		else if (s[i] && s[i] == c)
			in_word = 0;
		i++;
	}
	return (count);
}

static char	*get_word(char const *s, char c)
{
	int		len;
	char	*word;
	int		i;

	i = 0;
	len = 0;
	while (s[len] && s[len] != c)
		len++;
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	while (i < len)
	{
		word[i] = s[i];
		i++;
	}
	word[len] = '\0';
	return (word);
}

static void	ft_free(char **ar, int len)
{
	while (len > 0)
		free(ar[--len]);
	free(ar);
}

static char	**ft_fills(char const *s, char c, char **array)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!s)
		return (NULL);
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			array[j] = get_word(&s[i], c);
			if (!array[j])
				return (ft_free(array, j), NULL);
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	array[j] = NULL;
	return (array);
}

char	**ft_split(char const *s, char c)
{
	size_t	len;
	char	**array;

	if (!s)
		return (NULL);
	len = word_count(s, c);
	array = malloc(sizeof(char *) * (len + 1));
	if (!array)
		return (NULL);
	array = ft_fills(s, c, array);
	return (array);
}

// int	main(void)
// {
// 	char const	*s;
// 	char		c;
// 	char		**r;
// 	int			i;
// 	int			j;

// 	s = "----Hello -this -is -steven----";
// 	c = '-';
// 	j = 0;
// 	r = ft_split(s, c);
// 	i = 0;
// 	while (r[i])
// 	{
// 		j = 0;
// 		while (r[i][j])
// 		{
// 			printf("%c", r[i][j]);
// 			j++;
// 		}
// 		printf("\n");
// 		i++;
// 	}
// 	return (0);
// }
