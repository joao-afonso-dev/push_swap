/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:49:41 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/04 16:45:49 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *stack)
{
	t_node	*current;
	int 	min_val;
	int		min_pos;
	int		curr_pos;

	if (!stack || !stack->top)
		return (0);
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

void	get_min_top(t_stack *stack, t_bench *bench)
{
	int pos;
	int steps;

	if (!stack || stack->size <= 1)
		return ;
	pos = find_min_pos(stack);
	if (pos <= stack->size / 2)
	{
		while (pos--)
			ra(stack, bench);
	}
	else
	{
		steps = stack->size - pos;
		while (steps--)
			rra(stack, bench);
	}
}
void	sort_small(t_stack *a, t_stack *b, t_bench *bench)
{
	if (!a || !b || a->size <= 1 || is_sorted(a))
		return ;
	if (a->size == 2)
	{
		sa(a, bench);
		return ;
	}
	while (a->size > 3)
	{
		get_min_top(a, bench);
		pb(a, b, bench);
	}
	sort_3(a, bench);
	while(b->size)
		pa(a, b, bench);
}

void	sort_3(t_stack *stack, t_bench *bench)
{
	int one;
	int two;
	int three;

	if (is_sorted(stack) || !stack || stack->size != 3)
		return ;
	one = stack->top->val;
	two = stack->top->next->val;
	three = stack->bot->val;
	if (one < two && two > three && one < three)
	{
		sa(stack, bench);
		ra(stack, bench);
	}
	if (one > two && two < three && one < three)
		sa(stack, bench);
	if (one < two && two > three && one > three)
		rra(stack, bench);
	if (one > two && two < three && one > three)
		ra(stack, bench);
	if (one > two && two > three && one > three)
	{
		sa(stack, bench);
		rra(stack, bench);
	}
}
