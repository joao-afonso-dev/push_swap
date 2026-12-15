/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:39:30 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/15 12:48:28 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *stack)
{
	t_node	*current;
	int		min_val;
	int		min_pos;
	int		curr_pos;

	if (!stack || !stack->top)
		return (-1);
	current = stack->top;
	min_val = current->val;
	min_pos = 0;
	curr_pos = 0;
	while (current)
	{
		if (min_val > current->val)
		{
			min_val = current->val;
			min_pos = curr_pos;
		}
		current = current->next;
		curr_pos++;
	}
	return (min_pos);
}

int	find_max_pos(t_stack *stack)
{
	t_node	*current;
	int		max_val;
	int		max_pos;
	int		curr_pos;

	if (!stack || !stack->top)
		return (-1);
	current = stack->top;
	max_val = current->val;
	max_pos = 0;
	curr_pos = 0;
	while (current)
	{
		if (max_val < current->val)
		{
			max_val = current->val;
			max_pos = curr_pos;
		}
		current = current->next;
		curr_pos++;
	}
	return (max_pos);
}

void	get_min_top_a(t_stack *a, t_bench *bench)
{
	int	pos;
	int	steps;

	if (!a || a->size <= 1)
		return ;
	pos = find_min_pos(a);
	if (pos <= a->size / 2)
	{
		while (pos--)
			ra(a, bench);
	}
	else
	{
		steps = a->size - pos;
		while (steps--)
			rra(a, bench);
	}
}

void	get_max_top_b(t_stack *b, t_bench *bench)
{
	int	pos;
	int	steps;

	if (!b || b->size <= 1)
		return ;
	pos = find_max_pos(b);
	if (pos <= b->size / 2)
	{
		while (pos--)
			rb(b, bench);
	}
	else
	{
		steps = b->size - pos;
		while (steps--)
			rrb(b, bench);
	}
}

void	get_max_top_a(t_stack *a, t_bench *bench)
{
	int	pos;
	int	steps;

	if (!a || a->size <= 1)
		return ;
	pos = find_max_pos(a);
	if (pos <= a->size / 2)
	{
		while (pos--)
			ra(a, bench);
	}
	else
	{
		steps = a->size - pos;
		while (steps--)
			rra(a, bench);
	}
}
