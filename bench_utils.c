/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:32:37 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/04 16:27:32 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	count_moves(t_bench *bench, int *move_count)
{
	if (!bench)
		return ;
	if (move_count)
		(*move_count)++;
	bench->total++;
}

void	put_bench(char *type, int count, int fd)
{
	ft_putstr_fd(type, fd);
	ft_putnbr_fd(count, fd);
	ft_putchar_fd('\n', fd);
}

void	print_bench(t_bench *bench, int fd)
{
	if (!bench)
		return ;
	put_bench("total: ", bench->total, fd);
	put_bench("pa: ", bench->pa, fd);
	put_bench("pb: ", bench->pb, fd);
	put_bench("sa: ", bench->sa, fd);
	put_bench("sb: ", bench->sb, fd);
	put_bench("ss: ", bench->ss, fd);
	put_bench("ra: ", bench->ra, fd);
	put_bench("rb: ", bench->rb, fd);
	put_bench("rr: ", bench->rr, fd);
	put_bench("rra: ", bench->rra, fd);
	put_bench("rrb: ", bench->rrb, fd);
	put_bench("rrr: ", bench->rrr, fd);
}
