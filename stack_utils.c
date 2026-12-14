/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:25:38 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/14 21:09:07 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*init_stack(void)
{
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->top = NULL;
	stack->bot = NULL;
	stack->size = 0;
	return (stack);
}

void	add_node(t_stack *stack, t_node *new_node)
{
	if (!stack || !new_node)
		return ;
	new_node->next = NULL;
	if (!stack->top)
	{
		new_node->prev = NULL;
		stack->top = new_node;
		stack->bot = new_node;
	}
	else
	{
		new_node->prev = stack->bot;
		stack->bot->next = new_node;
		stack->bot = new_node;
	}
	stack->size++;
}

int	dup_check(t_stack *stack, int val)
{
	t_node	*curr;

	if (!stack)
		return (0);
	curr = stack->top;
	while (curr)
	{
		if (curr->val == val)
			return (1);
		curr = curr->next;
	}
	return (0);
}

void	index_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*comp;
	int		rank;

	if (!stack || !stack->top)
		return ;
	current = stack->top;
	while (current)
	{
		rank = 0;
		comp = stack->top;
		while (comp)
		{
			if (comp->val < current->val)
				rank++;
			comp = comp->next;
		}
		current->index = rank;
		current = current->next;
	}
}

int	is_sorted(t_stack *stack)
{
	t_node	*current;

	if (!stack || stack->size <= 1)
		return (1);
	current = stack->top;
	while (current->next)
	{
		if (current->val > current->next->val)
			return (0);
		current = current->next;
	}
	return (1);
}
