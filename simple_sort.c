/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:10:10 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/11 12:10:45 by tfranca          ###   ########.fr       */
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

int	calc_cost(int pos, int size)
{
	int cost;

	if (pos <= size / 2)
		cost = pos + 1;
	else
		cost = size - pos;
	return (cost);
}

void	push_cheapest(t_stack *a, t_stack *b, t_bench *bench)
{
	int min_pos;
	int max_pos;

	min_pos = find_min_pos(a);
	max_pos = find_max_pos(a);
	if (calc_cost(min_pos, a->size) <= calc_cost(max_pos, a->size))
	{
		get_min_top_a(a, bench);
		pb(a, b, bench);
	}
	else
	{
		get_max_top_a(a, bench);
		pb(a, b, bench);
		rb(b, bench);
	}
}


void	sort_simple(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size <= 5)
		sort_small(a, b, bench); 
	if (!a || !a->top || a->size <= 1 || !b || is_sorted(a))
		return ;
	if (a->size == 2)
	{
		sa(a, bench);
		return ;
	}
	while (a->size > 0)
		push_cheapest(a, b, bench);
	while (b->size > 0)
	{
		get_max_top_b(b, bench);
		pa(a, b, bench);
	}
}