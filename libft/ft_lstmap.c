/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 08:50:37 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/04 20:55:20 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*n_head;
	t_list	*new_node;
	void	*new_content;

	if (!(lst) || !f || !del)
		return (NULL);
	n_head = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		new_node = ft_lstnew(new_content);
		if (!new_node)
		{
			if (new_content)
				del(new_content);
			ft_lstclear(&n_head, del);
			return (NULL);
		}
		ft_lstadd_back(&n_head, new_node);
		lst = lst->next;
	}
	return (n_head);
}
/* 
void	*ft_ascii_add_one(void *ptr)
{
	char *str;

	str = (char *)ptr;
	while (*str)
	{
		(*str)++;
		str++;
	}
	return(ptr);
}

int	main(void)
{
	t_list	*head;
	t_list	*current;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;

	head = NULL;
	node1 = ft_lstnew(ft_strdup("node1"));
	node2 = ft_lstnew(ft_strdup("node2"));
	node3 = ft_lstnew(ft_strdup("node3"));
	ft_lstadd_back(&head, node1);
	ft_lstadd_back(&head, node2);
	ft_lstadd_back(&head, node3);
	current = head;
	printf("=== initial list ===\n");
	while (current)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	current = ft_lstmap(head, ft_ascii_add_one, free);
	printf("\n=== after applying ft_ascii_add_one ===\n");
	while (current)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	return (0);
} */
