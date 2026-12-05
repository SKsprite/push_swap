/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:48:57 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 20:27:23 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_is_sorted(t_stack *stack_a)
{
	int	offset;
	int	curr_rank;
	int	next_rank;

	if (!stack_a || stack_a->size < 2)
		return (1);
	offset = 0;
	while (offset < stack_a->size - 1)
	{
		curr_rank = stack_a->values[(stack_a->head + offset) % stack_a->
			cap].rank;
		next_rank = stack_a->values[(stack_a->head + offset + 1) % stack_a->
			cap].rank;
		if (curr_rank > next_rank)
			return (0);
		offset++;
	}
	return (1);
}

static void	ft_sort_three(t_data *data)
{
	int	r0;
	int	r1;
	int	r2;

	r0 = data->stack_a->values[(data->stack_a->head + 0) % data
		->stack_a->cap].rank;
	r1 = data->stack_a->values[(data->stack_a->head + 1) % data
		->stack_a->cap].rank;
	r2 = data->stack_a->values[(data->stack_a->head + 2) % data
		->stack_a->cap].rank;
	if (r0 > r1 && r0 > r2)
		ft_ra(data);
	else if (r1 > r0 && r1 > r2)
		ft_rra(data);
	r0 = data->stack_a->values[(data->stack_a->head + 0) % data
		->stack_a->cap].rank;
	r1 = data->stack_a->values[(data->stack_a->head + 1) % data
		->stack_a->cap].rank;
	if (r0 > r1)
		ft_sa(data);
}

static void	ft_sort_small(t_data *data)
{
	if (data->stack_a->size == 2)
	{
		if (!ft_is_sorted(data->stack_a))
			ft_sa(data);
		return ;
	}
	while (data->stack_a->size > 3)
	{
		ft_rotation_a(data, ft_min_offset(data->stack_a));
		ft_pb(data);
	}
	ft_sort_three(data);
	while (data->stack_b->size > 0)
		ft_pa(data);
}

static void	ft_radix_pass(t_data *data, int bit)
{
	int	i;
	int	size;
	int	top_rank;

	i = 0;
	size = data->stack_a->size;
	while (i < size)
	{
		if (data->stack_b->size == 0 && ft_is_sorted(data->stack_a))
			break ;
		top_rank = data->stack_a->values[data->stack_a->head].rank;
		if (((top_rank >> bit) & 1) == 0)
			ft_pb(data);
		else
			ft_ra(data);
		i++;
	}
	while (data->stack_b->size > 0)
		ft_pa(data);
}

/**
 * @brief Radix sort adaptation (LSD)
 * 
 * Sorts data structure based on radix sort algorithm, based on the least
 * significant digit.
 * 
 * @param data The data that was parsed and stored in t_data
 */
void	ft_algo_complex(t_data *data)
{
	int	bit;
	int	max_bits;
	int	max_rank;

	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size < 2)
		return ;
	if (ft_is_sorted(data->stack_a) == 1)
		return ;
	if (data->stack_a->size <= 5)
	{
		ft_sort_small(data);
		return ;
	}
	max_bits = 0;
	max_rank = data->stack_a->size - 1;
	while ((max_rank >> max_bits) != 0)
		max_bits++;
	bit = 0;
	while (bit < max_bits)
	{
		ft_radix_pass(data, bit);
		bit++;
	}
}
