/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:34:05 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 18:09:38 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "libft/libft.h"

typedef enum e_strategies
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategies;

/**
 * @brief The structure of the elements storing a number and their rank value.
 */
typedef struct s_element
{
	/** The actual value of the inputs*/
	int	value;
	/** The normalized number of the inputs*/
	int	rank;
}	t_element;

/**
 * @brief The structure of the implemented stack.
 *
 * Stores data and metadata relating to a dynamic array-based stack.
 */
typedef struct s_stack
{
	/** The actual data and elements in the stack. */
	t_element	*values;
	/** The current index for the element at the top of the stack. 
	 * if head is < 0, size should be 0.
	*/
	int			head;
	/** The current size of the stack (number of elements). */
	int			size;
	/** The total capacity of the stack (maximum size). */
	int			cap;
}	t_stack;

/**
 * @brief The structure storing the configurations and
 * information about the current sorting.
 */
typedef struct s_config
{
	int				bench_mode;
	t_strategies	strategy;
	double			disorder;
	int				total_count;
	int				sa_count;
	int				sb_count;
	int				ss_count;
	int				pa_count;
	int				pb_count;
	int				ra_count;
	int				rb_count;
	int				rr_count;
	int				rra_count;
	int				rrb_count;
	int				rrr_count;
}					t_config;

/**
 * @brief The structure of the data in the current program.
 */
typedef struct s_data
{
	t_stack		*stack_a;
	t_stack		*stack_b;
	t_config	*cfg;
}	t_data;

// utils
int		rank_at(t_stack *stack, int pos);
int		is_circle_sorted(t_stack *stack);
int		ft_max_offset(t_stack *stack);
int		ft_min_offset(t_stack *stack);
int		pick_target(t_stack *stack_b, int max);
int		find_rank_offset(t_stack *stack, int rank);

// Program
t_data	*init_data(int size_of_stack);
int		init_stacks(int size_of_stack, t_data *data);
void	normalize_rank(t_data *data);
double	ft_disorder(t_stack *stack_a);
void	ft_sort(t_data *data);
void	ft_bench(t_config *cfg);

// Parsing
int		get_size_from_arg(char *argv[]);
void	parse_arg(t_data *data, char *argv[]);
int		token_len(char *str);
int		checkoverflow(char *str);
void	ft_flags(char *argv, t_data *data);

// Operations
void	ft_sa(t_data *data);
void	ft_sb(t_data *data);
void	ft_ss(t_data *data);
void	ft_pa(t_data *data);
void	ft_pb(t_data *data);
void	ft_ra(t_data *data);
void	ft_rb(t_data *data);
void	ft_rra(t_data *data);
void	ft_rrb(t_data *data);
void	ft_rrr(t_data *data);
void	ft_rr(t_data *data);

// Sorting
void	ft_sort_small(t_data *data);
void	ft_adaptive(t_data *data);
void	ft_algo_complex(t_data *data);
void	ft_algo_medium(t_data *data);
void	ft_algo_simple(t_data *data);
void	ft_rotation_a(t_data *data, int offset);
void	ft_rotation_b(t_data *data, int offset);

// Error
void	free_data(t_data *data);
void	free_error(t_data *data);
void	free_stack(t_data *data);
void	ft_error(void);

#endif
