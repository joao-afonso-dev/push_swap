/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:15:53 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/04 12:07:07 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_input(char *s)
{
	int	i;

	i = 0;
	if (!s || !*s)
		return (0);
	if (s[i] == '+' || s[i] == '-')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

long	atol_ovrfl_check(char *s)
{
	long res;
	int	sign;

	res = 0;
	sign = 1;
	if (*s == '+' || *s == '-')
	{
		if (*s == '-')
			sign = -sign;
		s++;
	}
	while (*s)
	{
		if (res > (LONG_MAX - (*s - '0')) / 10)
				return ((long)INT_MAX + 1);
		if (*s >= '0' && *s <= '9')
			res = res * 10 + (*s - '0');
		s++;
	}
	if (res * sign < INT_MIN || res * sign > INT_MAX)
		return ((long)INT_MAX + 1);
	return (res * sign);
}

int	parse_int_check(char *s, int *output)
{
	long val;

	if (!is_valid_input(s))
		return (0);
	val = atol_ovrfl_check(s);
	if (val > INT_MAX)
		return (0);
	*output = (int)val;
	return (1);
}

int	parse_flag(char *flag, t_config *cfg)
{
	if (!flag || !cfg)
		return (0);
	if (ft_strncmp(flag, "--simple", 9) == 0)
		cfg->mode = SIMPLE;
	else if (ft_strncmp(flag, "--medium", 9) == 0)
		cfg->mode = MEDIUM;
	else if (ft_strncmp(flag, "--complex", 10) == 0)
		cfg->mode = COMPLEX;
	else if (ft_strncmp(flag, "--adaptive", 11) == 0)
		cfg->mode = ADAPTIVE;
	else if (ft_strncmp(flag, "--bench", 8) == 0)
		cfg->bench = 1;
	else 
		return (0);
	return (1);
}

int	consume_flag(int ac, char **av, t_stack *stack, t_config* cfg)
{
	int	i;

	i = 1;
	while (i < ac && av[i] && av[i][0] == '-' && av[i][1] == '-')
	{
		if (!parse_flag(av[i], cfg))
			error_exit(stack, NULL);
		i++;
	}
	return (i);
}