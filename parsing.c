/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 13:52:31 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/04 12:03:50 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	set_default_config(t_config *cfg)
{
	if (!cfg)
		return ;
	cfg->mode = ADAPTIVE;
	cfg->bench = 0;
}

t_node	*parse_one(char *n)
{
	t_node	*node;
	int		val;

	if (!parse_int_check(n, &val))
		return (NULL);
	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->val = val;
	node->index = -1;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}



static void	parse_split_list(t_stack *stack, char **split)
{
	t_node	*node;
	int		j;

	j = 0;
	while (split[j])
	{
		node = parse_one(split[j]);
		if (!node || dup_check(stack, node->val))
		{
			free(node);
			error_exit(stack, split);
		}
		add_node(stack, node);
		j++;
	}
}

t_stack	*parse_args(int ac, char **av, t_config *cfg)
{
	t_stack	*stack;
	char	**split;
	int		i;

	if (ac < 2)
		return (NULL);
	stack = init_stack();
	if (!stack)
		exit(1);
	set_default_config(cfg);
	i = consume_flag(ac, av, stack, cfg);
	if (i >= ac)
		error_exit(stack, NULL);
	while (i < ac)
	{
		if (!av[i] || !*av[i])
			error_exit(stack, NULL);
		split = ft_split(av[i], ' ');
		if (!split || !*split)
			error_exit(stack, split);
		parse_split_list(stack, split);
		free_split(split);
		i++;
	}
	return (stack);
}
