/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_sort.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 16:28:32 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/15 16:02:31 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_bit(int index, int bit)
{
	return ((index >> bit) & 1);
}

static int	get_max_bits(int size)
{
	int	max;
	int	bits;

	bits = 0;
	max = size - 1;
	while (max != 0)
	{
		max >>= 1;
		bits++;
	}
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, t_bench *bench, int bit)
{
	int	count;

	count = a->size;
	while (count--)
	{
		if (get_bit(a->top->index, bit))
			ra(a, bench);
		else
			pb(a, b, bench);
	}
	while (b->size)
		pa(a, b, bench);
}

void	sort_complex(t_stack *a, t_stack *b, t_bench *bench)
{
	int		bits;
	int		i;
	double	disorder;

	if (!a || !a->top || !b || a->size <= 1 || is_sorted(a))
		return ;
	disorder = compute_disorder(a, bench);
	if (a->size <= 5)
	{
		sort_small(a, b, bench);
		return ;
	}
	bits = get_max_bits(a->size);
	i = 0;
	while (i < bits)
	{
		radix_pass(a, b, bench, i);
		i++;
	}
}
