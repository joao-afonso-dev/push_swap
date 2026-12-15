/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_metric.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 19:49:51 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/15 13:55:16 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a, t_bench *bench)
{
	long int		mistakes;
	long int		total;
	t_node			*current;
	t_node			*runner;

	if (!a || a->size <= 1)
		return (0.0);
	total = (long)a->size * (long)(a->size - 1) / 2;
	mistakes = 0;
	current = a->top;
	while (current)
	{
		runner = current->next;
		while (runner)
		{
			if (current->val > runner->val)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	bench->disorder = (double)mistakes / (double)total;
	return ((double)mistakes / (double)total);
}
