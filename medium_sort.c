/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:29:56 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/09 16:28:02 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	define_range(int size)
{
	int range;

	if (size <= 100)
		range = 15;
	else
		range = 34;
	return (range);
}

void	bring_index_top_b(t_stack *b, int target, t_bench *bench)
{
	int	pos;
	int steps;

	pos = find_index_pos(b, target);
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