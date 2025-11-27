/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hgawhari <hgawhari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/23 22:12:23 by hgawhari          #+#    #+#             */
/*   Updated: 2025/11/24 16:16:18 by hgawhari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	node->next = NULL;
	return (node);
}

// int	main(void)
// {
// 	t_list	*node;
// 	char	*text;

// 	text = "Hello 42!";
// 	node = ft_lstnew(text);
// 	if (!node)
// 	{
// 		printf("Allocation failed!\n");
// 		return (1);
// 	}
// 	printf("Content : %s\n", (char *)node->content);
// 	if (node->next == NULL)
// 		printf("Next     : NULL (OK)\n");
// 	else
// 		printf("Next     : Not NULL (Error)\n");
// 	return (0);
// }
