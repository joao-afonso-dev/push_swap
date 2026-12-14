/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 12:27:09 by tfranca           #+#    #+#             */
/*   Updated: 2026/11/05 19:29:27 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (!lst || !f)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/* 
void	ft_ascii_add_one(void *ptr)
{
	char	*str;

	str = (char *)ptr;
	while (*str)
	{
		(*str)++;
		str++;
	}
}

int	main(void)
{
	t_list	*head;
	t_list	*node1;
	t_list	*node2;
	t_list	*node3;
	t_list	*node4;
	t_list	*current;

	head = NULL;
	node1 = ft_lstnew(ft_strdup("abc"));
	node2 = ft_lstnew(ft_strdup("123"));
	node3 = ft_lstnew(ft_strdup("def"));
	node4 = ft_lstnew(ft_strdup("456"));
	ft_lstadd_back(&head, node1);
	ft_lstadd_back(&head, node2);
	ft_lstadd_back(&head, node3);
	ft_lstadd_back(&head, node4);
	current = head;
	printf("=== initial list is ===\n");
	while (current)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	current = head;
	ft_lstiter(head, ft_ascii_add_one);
	printf("\n=== after applying function ===\n");
	while (current)
	{
		printf("%s\n", (char *)current->content);
		current = current->next;
	}
	ft_lstclear(&head, free);
}
 */