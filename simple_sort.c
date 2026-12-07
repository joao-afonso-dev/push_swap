/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:10:10 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/07 14:13:32 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_index_pos(t_stack *stack, int target)
{
	t_node	*current;
	int		pos;

	if (!stack || !stack->top)
		return (-1);
	current = stack->top;
	pos = 0;
	while (current)
	{
		if (current->index == target)
			return (pos);
		pos++;
		current = current->next;
	}
	return (-1);
}

void	move_index_top(t_stack *a, int target, t_bench *bench)
{
	int	pos;
	int	steps;

	if (!a || !a->top || a->size <= 1)
		return ;
	pos = find_index_pos(a, target);
	if (pos < 0)
		return ;
	steps = a->size - pos;
	if (pos <= a->size / 2)
	{
		while (pos--)
			ra(a, bench);
	}
	else
	{
		while (steps--)
			rra(a, bench);
	}
}

void	sort_simple(t_stack *a, t_stack *b, t_bench *bench)
{
	int	i;

	if (!a || !a->top || a->size <= 1 || !b || is_sorted(a))
		return ;
	if (a->size == 2)
	{
		sa(a, bench);
		return ;
	}
	i = 0;
	while (a->size > 3 && !is_sorted(a))
	{
		move_index_top(a, i, bench);
		pb(a, b, bench);
		i++;
	}
	if (a->size == 3 && !is_sorted(a))
		sort_3(a, bench);
	while (b->size > 0)
		pa(a, b, bench);
}