/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:03:43 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/14 20:55:35 by joaooli2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate(t_stack *stack)
{
	if (!stack || stack->size <= 1)
		return ;
	stack->top->prev = stack->bot;
	stack->bot->next = stack->top;
	stack->top = stack->top->prev;
	stack->bot = stack->bot->prev;
	stack->top->prev = NULL;
	stack->bot->next = NULL;
}

void	rra(t_stack *a, t_bench *bench)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
	count_moves(bench, &bench->rra);
}

void	rrb(t_stack *b, t_bench *bench)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
	count_moves(bench, &bench->rrb);
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
	count_moves(bench, &bench->rrr);
}
