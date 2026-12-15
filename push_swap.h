/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tfranca <tfranca@student.42porto.com>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:33:26 by tfranca           #+#    #+#             */
/*   Updated: 2026/12/15 14:05:54 by tfranca          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"

typedef struct s_node
{
	int				val;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node		*top;
	t_node		*bot;
	int			size;
}				t_stack;

typedef enum e_mode
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
}	t_mode;

typedef struct s_config
{
	t_mode	mode;
	int		bench;
}	t_config;

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	double	disorder;
}	t_bench;

//error handling
void	print_error(void);
void	free_split(char **split);
void	free_stack(t_stack *stack);
void	error_exit(t_stack *stack, char **split);

// parsing
int		is_valid_input(char *s);
long	atol_ovrfl_check(char *s);
int		parse_int_check(char *s, int *output);
t_node	*parse_one(char *n);
t_stack	*parse_args(int ac, char **av, t_config *cfg);
int		consume_flag(int ac, char **av, t_stack *stack, t_config *cfg);
int		parse_flag(char *flag, t_config *cfg);
void	set_default_config(t_config *cfg);

// stack  utils
t_stack	*init_stack(void);
void	add_node(t_stack *stack, t_node *new_node);
int		dup_check(t_stack *stack, int val);
void	index_stack(t_stack *stack);
int		is_sorted(t_stack *stack);

// ops
void	swap(t_stack *stack);
void	sa(t_stack *a, t_bench *bench);
void	sb(t_stack *b, t_bench *bench);
void	ss(t_stack *a, t_stack *b, t_bench *bench);
void	push(t_stack *dest, t_stack *src);
void	pa(t_stack *a, t_stack *b, t_bench *bench);
void	pb(t_stack *a, t_stack *b, t_bench *bench);
void	rotate(t_stack *stack);
void	ra(t_stack *a, t_bench *bench);
void	rb(t_stack *b, t_bench *bench);
void	rr(t_stack *a, t_stack *b, t_bench *bench);
void	reverse_rotate(t_stack *stack);
void	rra(t_stack *a, t_bench *bench);
void	rrb(t_stack *b, t_bench *bench);
void	rrr(t_stack *a, t_stack *b, t_bench *bench);

// sort
int		find_min_pos(t_stack *stack);
int		find_max_pos(t_stack *stack);
void	get_min_top_a(t_stack *a, t_bench *bench);
void	get_max_top_a(t_stack *a, t_bench *bench);
void	get_max_top_b(t_stack *b, t_bench *bench);
void	push_cheapest(t_stack *a, t_stack *b, t_bench *bench);
void	sort_small(t_stack *a, t_stack *b, t_bench *bench);
void	sort_3(t_stack *stack, t_bench *bench);
int		find_index_pos(t_stack *stack, int lookup_index);
void	move_index_top(t_stack *a, int target, t_bench *bench);
double	compute_disorder(t_stack *a, t_bench *bench);
void	sort_simple(t_stack *a, t_stack *b, t_bench *bench);
void	sort_medium(t_stack *a, t_stack *b, t_bench *bench);
void	sort_complex(t_stack *a, t_stack *b, t_bench *bench);
void	sort_adaptive(t_stack *a, t_stack *b, t_bench *bench);
int		define_range(int size);
void	bring_index_top_b(t_stack *b, int target, t_bench *bench);
void	push_to_b(t_stack *a, t_stack *b, t_bench *bench);
int		pair_cost(int cost_a, int cost_b);
void	update_best(int *best, int cost_a, int cost_b);
int		find_target_b(t_stack *b, int val);
void	exec_rotations(t_stack *a, t_stack *b, t_bench *bench, int *c);

// bench
void	count_moves(t_bench *bench, int *move_count);
void	put_bench(char *type, int count, int fd);
void	print_bench(t_bench *bench, t_config *cfg, int fd);

#endif