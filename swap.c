/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:15:07 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/14 20:47:50 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || stack->size < 2)
		return ;
	first = stack->top;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	else
		stack->bot = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	stack->top = second;
}

void	sa(t_stack *a, t_bench *bench)
{
	swap(a);
	write(1, "sa\n", 3);
	count_moves(bench, &bench->sa);
}

void	sb(t_stack *b, t_bench *bench)
{
	swap(b);
	write(1, "sb\n", 3);
	count_moves(bench, &bench->sb);
}

void	ss(t_stack *a, t_stack *b, t_bench *bench)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
	count_moves(bench, &bench->ss);
}
