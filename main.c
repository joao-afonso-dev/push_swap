/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:33:45 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/10 11:14:42 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_stack *stack, char name)
{
	t_node	*curr;

	if (!stack)
		return ;
	ft_printf("Stack %c (size: %d):\n", name, stack->size);
	curr = stack->top;
	while (curr)
	{
		ft_printf("  val: %d | index: %d\n", curr->val, curr->index);
		curr = curr->next;
	}
}

void	dispatch_sort(t_stack *a, t_stack *b, t_config *cfg, t_bench *bench)
{
	if (is_sorted(a))
		return;
	if (a->size <= 5)
		sort_small(a, b, bench); // mudar isto para nao dar merda meter o small dentro de cada um dos algoritmos
	else if (cfg->mode == SIMPLE)
		sort_simple(a, b, bench);
 	else if (cfg->mode == MEDIUM) // chunk sort
		sort_medium(a, b, bench); // need to test this
/*	else if (cfg->mode == COMPLEX)
		sort_complex (a, b, bench); // need to code this
	else
		sort_adaptive(a, b, bench); // need to code this */
}

int main(int ac, char **av)
{
	t_stack 	*a;
	t_stack 	*b;
	t_config	cfg;
	t_bench		bench;

	a = NULL;
	b = NULL;
	ft_bzero(&bench, sizeof(t_bench));
	if (ac < 2)
		return (0);
	a = parse_args(ac, av, &cfg);
	if (!a)
		return(0);
	b = init_stack();
	if (!b)
	{
		free_stack(a);
		return (1);
	}
	index_stack(a);
	dispatch_sort(a, b, &cfg, &bench);
	if (cfg.bench)
		print_bench(&bench, 2);
	free_stack(a);
	free_stack(b);
	return (0);
}
