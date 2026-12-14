/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils_two.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 14:04:07 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/14 14:05:01 by tfranca          ###   ########.fr       */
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

void	update_best(int *best, int cost_a, int cost_b)
{
	best[2] = pair_cost(cost_a, cost_b);
	best[0] = cost_a;
	best[1] = cost_b;
}