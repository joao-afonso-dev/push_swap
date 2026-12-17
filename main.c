/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:33:45 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/17 12:06:33 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_stack_exit(t_stack *a)
{
	if (a)
		free_stack(a);
	exit(1);
}

void	dispatch_sort(t_stack *a, t_stack *b, t_config *cfg, t_bench *bench)
{
	if (is_sorted(a))
		return ;
	if (cfg->mode == SIMPLE)
		sort_simple(a, b, bench);
	else if (cfg->mode == MEDIUM)
		sort_medium(a, b, bench);
	else if (cfg->mode == COMPLEX)
		sort_complex (a, b, bench);
	else
		sort_adaptive(a, b, bench);
}

int	main(int ac, char **av)
{
	t_stack		*a;
	t_stack		*b;
	t_config	cfg;
	t_bench		bench;

	a = NULL;
	b = NULL;
	ft_bzero(&bench, sizeof(t_bench));
	if (ac < 2)
		return (0);
	a = parse_args(ac, av, &cfg);
	if (!a)
		return (0);
	b = init_stack();
	if (!b)
		free_stack_exit(a);
	index_stack(a);
	dispatch_sort(a, b, &cfg, &bench);
	if (cfg.bench)
		print_bench(&bench, &cfg, 2);
	free_stack(a);
	free_stack(b);
	return (0);
}
