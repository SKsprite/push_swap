/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_med_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:20:23 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/03 20:20:26 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

void	med_push_b(t_data *data)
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
