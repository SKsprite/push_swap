/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_simple.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 17:26:19 by jayam             #+#    #+#             */
/*   Updated: 2026/12/03 13:45:17 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_max_offset(t_stack *stack_b)
{
	int	max;
	int	offset;
	int	max_rank;

	max = 0;
	offset = 0;
	max_rank = stack_b->values[stack_b->head].rank;
	while (offset < stack_b->size)
	{
		if (stack_b->values[(stack_b->head + offset) % stack_b->cap].rank
			> max_rank)
		{
			max_rank = stack_b->values[(stack_b->head + offset)
				% stack_b->cap].rank;
			max = offset;
		}
		offset++;
	}
	return (max);
}

static int	ft_insert_offset(t_stack *stack_b, int key)
{
	int	offset;
	int	curr_rank;
	int	next_rank;

	offset = 0;
	while (offset < stack_b->size)
	{
		curr_rank = stack_b->values[(stack_b->head + offset)
			% stack_b->cap].rank;
		next_rank = stack_b->values[(stack_b->head + ((offset + 1)
					% stack_b->size)) % stack_b->cap].rank;
		if (curr_rank > key && key > next_rank)
			return ((offset + 1) % stack_b->size);
		offset++;
	}
	return (ft_max_offset(stack_b));
}

static void	ft_rotation(t_data *data, int offset)
{
	if (offset <= data->stack_b->size / 2)
	{
		while (offset > 0)
		{
			ft_rb(data);
			offset--;
		}
	}
	else
	{
		offset = data->stack_b->size - offset;
		while (offset > 0)
		{
			ft_rrb(data);
			offset--;
		}
	}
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
		ft_rotation(data, ft_insert_offset(data->stack_b, key));
		ft_pb(data);
	}
	ft_rotation(data, ft_max_offset(data->stack_b));
	while (data->stack_b->size > 0)
		ft_pa(data);
}
