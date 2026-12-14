/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 15:57:21 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:44:45 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node->content = content;
	(*node).next = NULL;
	return (node);
}

/* int	main(void)
{
	t_list	*node;
	char	*str;

	str = "This is a string";
	node = ft_lstnew(str);
	if (!node)
	{
		printf("malloc failed\n");
		return (1);
	}
	printf("Success! content stored was: '%s'\n", (char *)node->content);
	if (node->next == NULL)
		printf("Success! next == NULL\n");
	else
		printf("Error, next != NULL\n");
	free (node);
	return(0);
} */