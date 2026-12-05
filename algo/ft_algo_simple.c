/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_simple.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:26:19 by jayam             #+#    #+#             */
/*   Updated: 2026/12/04 21:26:27 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Finds where a rank should be inserted into stack b.
 *
 * Stack b is kept in descending circular order. Returns the offset of
 * the gap between a larger and a smaller neighbour. If key is a new
 * largest or smallest rank, it belongs above the current largest.
 *
 * @param stack_b  The sorted stack to insert into.
 * @param key  The rank to insert.
 * @return The offset to rotate to the top of stack b before pushing key.
 */
static int	ft_insert_offset(t_stack *stack_b, int key)
{
	int	offset;
	int	curr_rank;
	int	next_rank;

	offset = 0;
	while (offset < stack_b->size)
	{
		curr_rank = rank_at(stack_b, offset);
		next_rank = rank_at(stack_b, (offset + 1) % stack_b->size);
		if (curr_rank > key && key > next_rank)
			return ((offset + 1) % stack_b->size);
		offset++;
	}
	return (ft_max_offset(stack_b));
}

/**
 * @brief Insertion sort adaption
 * 
 * Sorts the data structure based on insertion sort algorithm. stack_a holds
 * the unsorted elements while stack_b can be treated as the sorted
 * sublist.
 * 
 * @param data  The data that was parsed and stored in t_data
 */
void	ft_algo_simple(t_data *data)
{
	int	key;

	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size < 2)
		return ;
	key = 0;
	ft_pb(data);
	while (data->stack_a->size > 0)
	{
		key = data->stack_a->values[data->stack_a->head].rank;
		ft_rotation_b(data, ft_insert_offset(data->stack_b, key));
		ft_pb(data);
	}
	ft_rotation_b(data, ft_max_offset(data->stack_b));
	while (data->stack_b->size > 0)
		ft_pa(data);
}
