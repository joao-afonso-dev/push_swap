/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:48:22 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/14 21:07:19 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_stack *stack)
{
	if (!stack || stack->size <= 1)
		return ;
	stack->top->prev = stack->bot;
	stack->bot->next = stack->top;
	stack->top = stack->top->next;
	stack->bot = stack->top->prev;
	stack->top->prev = NULL;
	stack->bot->next = NULL;
}

void	ra(t_stack *a, t_bench *bench)
{
	rotate(a);
	write(1, "ra\n", 3);
	count_moves(bench, &bench->ra);
}

void	rb(t_stack *b, t_bench *bench)
{
	rotate(b);
	write(1, "rb\n", 3);
	count_moves(bench, &bench->rb);
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	rotate(a);
	rotate(b);
	write (1, "rr\n", 3);
	count_moves(bench, &bench->rr);
}
