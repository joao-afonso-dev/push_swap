/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 10:31:15 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:42:42 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	if (!lst || !*lst || !del)
		return ;
	ft_lstclear(&((*lst)->next), del);
	if ((*lst)->content)
		del((*lst)->content);
	free(*lst);
	*lst = NULL;
}
/* 
int	main(void)
{
	t_list	*head;
	t_list	*current;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*node4;

	head = NULL;
	node1 = ft_lstnew(ft_strdup("node1"));
	node2 = ft_lstnew(ft_strdup("node2"));
	node3 = ft_lstnew(ft_strdup("node3"));
	node4 = ft_lstnew(ft_strdup("node4"));
	ft_lstadd_front(&head, node1);
	ft_lstadd_front(&head, node2);
	ft_lstadd_front(&head, node3);
	ft_lstadd_front(&head, node4);
	current = head;
	printf("=== initial list is ===\n");
	while (current != NULL)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	printf("\n=== printing list after clearing node3 ===\n");
	current = head;
	node4->next = NULL;
	ft_lstclear(&node3, free);
	while (current != NULL)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	ft_lstdelone(node4, free);
	return (0);
} */