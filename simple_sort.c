/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:10:10 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/15 14:12:54 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_target_b(t_stack *b, int index)
{
	t_node	*curr;
	int		prev_index;
	int		pos;

	if (!b || b->size < 2)
		return (-1);
	curr = b->top;
	prev_index = b->bot->index;
	pos = 0;
	while (curr)
	{
		if (index < prev_index && index > curr->index)
			return (pos);
		prev_index = curr->index;
		curr = curr->next;
		pos++;
	}
	return (find_max_pos(b));
}

void	prep_push(t_stack *a, t_stack *b, t_bench *bench, int *c)
{
	while (c[0] > 0 && c[1] > 0 && c[0]-- && c[1]--)
		rr(a, b, bench);
	while (c[0] < 0 && c[1] < 0 && c[0]++ && c[1]++)
		rrr(a, b, bench);
	while (c[0] > 0 && c[0]--)
		ra(a, bench);
	while (c[0] < 0 && c[0]++)
		rra(a, bench);
	while (c[1] > 0 && c[1]--)
		rb(b, bench);
	while (c[1] < 0 && c[1]++)
		rrb(b, bench);
}

int	pair_cost(int cost_a, int cost_b)
{
	int	ca;
	int	cb;

	ca = cost_a;
	cb = cost_b;
	if (cost_a < 0)
		ca = -ca;
	if (cost_b < 0)
		cb = -cb;
	if ((cost_a < 0 && cost_b < 0) || (cost_a > 0 && cost_b > 0))
	{
		if (ca >= cb)
			return (ca);
		if (ca < cb)
			return (cb);
	}
	return (ca + cb);
}

void	push_cheapest(t_stack *a, t_stack *b, t_bench *bench)
{
	t_node	*curr;
	int		c[2];
	int		best[3];
	int		pos;

	curr = a->top;
	best[2] = a->size + b->size;
	pos = 0;
	while (curr)
	{
		if (pos <= a->size / 2)
			c[0] = pos;
		else
			c[0] = pos - a->size;
		c[1] = find_target_b(b, curr->index);
		if (c[1] > b->size / 2)
			c[1] = c[1] - b->size;
		if (pair_cost(c[0], c[1]) < best[2])
			update_best(best, c[0], c[1]);
		pos++;
		curr = curr->next;
	}
	prep_push(a, b, bench, best);
	pb(a, b, bench);
}

void	sort_simple(t_stack *a, t_stack *b, t_bench *bench)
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
	pb(a, b, bench);
	pb(a, b, bench);
	while (a->size > 0)
		push_cheapest(a, b, bench);
	get_max_top_b(b, bench);
	while (b->size > 0)
		pa(a, b, bench);
}
