/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 11:49:41 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/15 12:46:06 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
		get_min_top_a(a, bench);
		pb(a, b, bench);
	}
	sort_3(a, bench);
	while (b->size)
		pa(a, b, bench);
}

void	sort_3(t_stack *stack, t_bench *bench)
{
	int	one;
	int	two;
	int	three;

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
