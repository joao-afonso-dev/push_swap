/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:32:37 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/14 16:02:02 by tfranca          ###   ########.fr       */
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

void	put_config(char *bench, int strat, int fd)
{
	ft_putstr_fd(bench, fd);
	if (strat == 0)
		ft_putstr_fd("Adaptive", fd);
	else if (strat == 1)
		ft_putstr_fd("Simple O(n^2)", fd);
	else if (strat == 2)
		ft_putstr_fd("Medium O(√n)", fd);
	else if (strat == 3)
		ft_putstr_fd("Complex O(log(n))", fd);
	ft_putchar_fd('\n', fd);
}

void	print_bench(t_bench *bench, t_config *cfg, int fd)
{
	if (!bench)
		return ;
	if (cfg->bench)
		put_config("[bench] stategy: ", cfg->mode, fd);
	put_bench("[bench] total ops: ", bench->total, fd);
	put_bench("[bench] pa: ", bench->pa, fd);
	put_bench("[bench] pb: ", bench->pb, fd);
	put_bench("[bench] sa: ", bench->sa, fd);
	put_bench("[bench] sb: ", bench->sb, fd);
	put_bench("[bench] ss: ", bench->ss, fd);
	put_bench("[bench] ra: ", bench->ra, fd);
	put_bench("[bench] rb: ", bench->rb, fd);
	put_bench("[bench] rr: ", bench->rr, fd);
	put_bench("[bench] rra: ", bench->rra, fd);
	put_bench("[bench] rrb: ", bench->rrb, fd);
	put_bench("[bench] rrr: ", bench->rrr, fd);
}
