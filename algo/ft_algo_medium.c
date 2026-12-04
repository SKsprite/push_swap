/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:17:21 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/04 21:25:21 by jayam            ###   ########.fr       */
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

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

static int	check_in_chunk(t_data *data, int current_chunk, int chunk_size)
{
	int			head;
	t_element	*value_a;

	value_a = data->stack_a->values;
	head = data->stack_a->head;
	return (value_a[head].rank >= current_chunk * chunk_size
		&& value_a[head].rank < (current_chunk + 1) * chunk_size);
}

static void	med_push_b(t_data *data)
{
	int			chunk_size;
	int			number_of_chunks;
	int			current_chunk;
	int			elements_to_inspect;

	chunk_size = ft_sqrt(data->stack_a->size);
	number_of_chunks = data->stack_a->size / chunk_size
		+ (data->stack_a->size % chunk_size != 0);
	current_chunk = -1;
	while (++current_chunk < number_of_chunks)
	{
		elements_to_inspect = data->stack_a->size + 1;
		while (--elements_to_inspect > 0)
		{
			if (check_in_chunk(data, current_chunk, chunk_size))
			{
				ft_pb(data);
				if (data->stack_b->values[data->stack_b->head].rank
					< current_chunk * chunk_size + chunk_size / 2)
					ft_rb(data);
			}
			else
				ft_ra(data);
		}
	}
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
