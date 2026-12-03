/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:17:21 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/03 19:28:22 by coder            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/***

	N = size of A

	number_of_chunks = sqrt(N)
	chunk_size = N / number_of_chunks

	calculate first chunk boundaries

	while chunks remain:
		elements_to_inspect = size of A

		while elements_to_inspect > 0:
			inspect top of A

			if element belongs to current chunk:
				push to B

				if element belongs to lower half:
					rotate B
			else:
				rotate A

			decrease elements_to_inspect

		advance chunk boundaries

	while B is not empty:
		find largest element in B
		calculate its position

		choose shortest rotation direction
		rotate B

		push largest element to A
***/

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

static void	med_push_a(t_data *data)
{
	int	max_offset;

	while (data->stack_b->size > 0)
	{
		max_offset = ft_max_offset(data->stack_b);
		opt_rotate(data, max_offset);
		ft_pa(data);
	}
}

/**
 * @brief Medium sorting algorithm
 * 
 * Sorts data structure based on a medium sorting algorithm.
 * 
 * @param data The data that was parsed and stored in t_data
 */
void	ft_algo_medium(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size < 2)
		return ;
	med_push_b(data);
	med_push_a(data);
}
