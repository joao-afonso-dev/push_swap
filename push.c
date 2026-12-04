/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:51:09 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/04 16:34:23 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void push(t_stack *dest, t_stack *src)
{
	t_node	*node;

	if (!src || !dest || src->size == 0)
		return ;
	node = src->top;
	src->top = node->next;
	if (src->top)
		src->top->prev = NULL;
	else
		src->bot = NULL;
	src->size--;
	node->prev = NULL;
	node->next = dest->top;
	if (dest->top)
		dest->top->prev = node;
	else
		dest->bot = node;
	dest->top = node;
	dest->size++;
}

void	pa(t_stack *a, t_stack *b, t_bench *bench)
{
	push(a, b);
	write(1, "pa\n", 3);
	count_moves(bench, &bench->pa);
}

void	pb(t_stack *a, t_stack *b, t_bench *bench)
{
	push(b, a);
	write(1, "pb\n", 3);
	count_moves(bench, &bench->pb);
}
