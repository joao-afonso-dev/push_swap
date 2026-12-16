/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptative_sort.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 20:43:29 by joaooli2          #+#    #+#             */
/*   Updated: 2026/12/16 15:05:27 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench)
{
	if (!a || a->size <= 1 || is_sorted(a))
		return ;
	compute_disorder(a, bench);
	if (bench->disorder < 0.2)
		sort_simple(a, b, bench);
	else if (bench->disorder < 0.5)
		sort_medium(a, b, bench);
	else
		sort_complex(a, b, bench);
}
