/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:29:56 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/15 16:01:28 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	define_range(int size)
{
	int	range;

	if (size <= 100)
		range = 15;
	else
		range = 34;
	return (range);
}

void	bring_index_top_b(t_stack *b, int target, t_bench *bench)
{
	int	pos;
	int	steps;

	pos = find_index_pos(b, target);
	if (pos < 0)
		return ;
	steps = b->size - pos;
	if (pos <= b->size / 2)
	{
		while (pos--)
			rb(b, bench);
	}
	else
	{
		while (steps--)
			rrb(b, bench);
	}
}

void	push_to_b(t_stack *a, t_stack *b, t_bench *bench)
{
	int	range;
	int	i;

	if (!a || !b || a->size <= 1 || !bench || is_sorted(a))
		return ;
	range = define_range(a->size);
	i = 0;
	while (a->size > 0)
	{
		if (a->top->index <= i)
		{
			pb(a, b, bench);
			rb(b, bench);
			i++;
		}
		else if (a->top->index <= i + range)
		{
			pb(a, b, bench);
			i++;
		}
		else
			ra(a, bench);
	}
}

void	sort_medium(t_stack *a, t_stack *b, t_bench *bench)
{
	double	disorder;

	if (!a || !a->top || !b || a->size <= 1 || is_sorted(a))
		return ;
	disorder = compute_disorder(a, bench);
	if (a->size <= 5)
	{
		sort_small(a, b, bench);
		return ;
	}
	push_to_b(a, b, bench);
	while (b->size > 0)
	{
		bring_index_top_b(b, (b->size - 1), bench);
		pa(a, b, bench);
	}
}
