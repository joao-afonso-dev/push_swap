/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 11:10:10 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/11 15:50:52 by tfranca          ###   ########.fr       */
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
/*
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
		cost = size - pos + 1;
	return (cost);
}

void	push_cheapest(t_stack *a, t_stack *b, t_bench *bench)
{
	int min_pos;
	int max_pos;

	min_pos = find_min_pos(a);
	max_pos = find_max_pos(a);
	if (calc_cost(min_pos, a->size) <= calc_cost(max_pos, a->size) + 1)
	{
		get_min_top_a(a, bench);
		pb(a, b, bench);
	}
	else
	{
		get_max_top_a(a, bench);
		pb(a, b, bench);
		if (find_min_pos(a) <= a->size / 2 && find_max_pos(a) <= a->size / 2)
			rr(a, b, bench);
		else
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
 */

int	find_target_b(t_stack *b, int val)
{
	t_node	*cur;
	int		pos;
	int		prev_val;

	cur = b->top;
	prev_val = b->bot->val;
	pos = 0;
	while (cur)
	{
		if (prev_val > val && val > cur->val)
			return (pos);
		prev_val = cur->val;
		cur = cur->next;
		pos++;
	}
	return (find_max_pos(b));
}

void	exec_rotations(t_stack *a, t_stack *b, t_bench *bench, int *c)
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

static int	pair_cost(int ca, int cb)
{
	int	da;
	int	db;

	da = ca;
	if (da < 0)
		da = -da;
	db = cb;
	if (db < 0)
		db = -db;
	if ((ca >= 0 && cb >= 0) || (ca < 0 && cb < 0))
	{
		if (da >= db)
			return (da);
		return (db);
	}
	return (da + db);
}

void	push_cheapest(t_stack *a, t_stack *b, t_bench *bench)
{
	t_node	*cur;
	int		pos;
	int		c[2];
	int		best[3];

	cur = a->top;
	pos = 0;
	best[2] = a->size + b->size + 1;
	while (cur)
	{
		c[0] = pos - (pos > a->size / 2) * a->size;
		c[1] = find_target_b(b, cur->val);
		c[1] -= (c[1] > b->size / 2) * b->size;
		if (pair_cost(c[0], c[1]) < best[2])
		{
			best[0] = c[0];
			best[1] = c[1];
			best[2] = pair_cost(c[0], c[1]);
		}
		cur = cur->next;
		pos++;
	}
	exec_rotations(a, b, bench, best);
	pb(a, b, bench);
}

void	sort_simple(t_stack *a, t_stack *b, t_bench *bench)
{
	if (!a || !a->top || !b || a->size <= 1 || is_sorted(a))
		return ;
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
