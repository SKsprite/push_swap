/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:48:57 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 20:32:03 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Checks whether a stack is in ascending order from the top.
 *
 * @param stack_a  The stack to check.
 * @return 1 if sorted (or fewer than 2 elements), 0 otherwise.
 */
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
		curr_rank = rank_at(stack_a, offset);
		next_rank = rank_at(stack_a, offset + 1);
		if (curr_rank > next_rank)
			return (0);
		offset++;
	}
	return (1);
}

/**
 * @brief Sorts exactly three elements in stack a in at most two moves.
 *
 * Moves the largest to the bottom with ra or rra, then swaps the top
 * two with sa if needed.
 *
 * @param data  The data of the entire program.
 */
static void	ft_sort_three(t_data *data)
{
	int	r0;
	int	r1;
	int	r2;

	r0 = rank_at(data->stack_a, 0);
	r1 = rank_at(data->stack_a, 1);
	r2 = rank_at(data->stack_a, 2);
	if (r0 > r1 && r0 > r2)
		ft_ra(data);
	else if (r1 > r0 && r1 > r2)
		ft_rra(data);
	r0 = rank_at(data->stack_a, 0);
	r1 = rank_at(data->stack_a, 1);
	if (r0 > r1)
		ft_sa(data);
}

/**
 * @brief Sorts stack a when it has 5 or fewer elements.
 *
 * For two elements, swaps if needed. Otherwise pushes the smallest
 * elements to stack b until three remain, sorts those three, then
 * pushes everything back.
 *
 * @param data  The data of the entire program.
 */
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

/**
 * @brief Performs one radix sort pass on a single bit of the ranks.
 *
 * Elements whose rank has a 0 at this bit are pushed to stack b, the
 * rest are rotated with ra. All of stack b is then pushed back. Stops
 * early if stack b is empty and stack a is already sorted.
 *
 * @param data  The data of the entire program.
 * @param bit  The bit position to sort on (0 is the least significant).
 */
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
