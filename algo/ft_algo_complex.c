/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_complex.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:48:57 by jayam             #+#    #+#             */
/*   Updated: 2026/12/03 13:42:15 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	ft_radix_pass(t_data *data, int bit)
{
	int	i;
	int	size;
	int	top_rank;

	i = 0;
	size = data->stack_a->size;
	while (i < size)
	{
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
