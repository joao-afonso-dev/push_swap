/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:44:36 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 13:42:52 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (!lst || !del)
		return ;
	if (lst ->content)
		del(lst->content);
	free(lst);
}
/* 
int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*current;

	head = NULL;
	node1 = ft_lstnew(ft_strdup("node1"));
	node2 = ft_lstnew(ft_strdup("node2"));
	node3 = ft_lstnew(ft_strdup("node3"));
	ft_lstadd_back(&head, node1);
	ft_lstadd_back(&head, node2);
	ft_lstadd_front(&head, node3);
	current = head;
	printf("=== initial list is ===\n\n");
	while (current != NULL)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	current = head;
	printf("\n=== list after freeing node 2 ===\n");
	ft_lstdelone(node2, free);
	node1->next = NULL;
	while (current != NULL)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	free(node1);
	free(node3);
	return (0);
}
 */