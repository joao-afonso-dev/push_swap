/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 09:57:32 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/26 10:57:15 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}

/* int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*current;

	head = NULL;
	node1 = ft_lstnew("This is a string");
	node2 = ft_lstnew("abc");
	node3 = ft_lstnew("123");
	ft_lstadd_front(&head, node1);
	ft_lstadd_front(&head, node2);
	current = head;
	printf("=== printing list with nodes 1 & 2 ===\n\n");
	while (current != NULL)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	printf("\n=== adding node3 to the list ===\n\n");
	ft_lstadd_front(&head, node3);
	current = head;
		while (current != NULL)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	free(node1);
	free(node2);
	free(node3);
	return (0);
} */