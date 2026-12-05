/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_normalize_rank.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:17:21 by stkoh             #+#    #+#             */
/*   Updated: 2026/11/26 16:18:23 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Assigns each element in stack a its rank among all inputs.
 *
 * The rank is the number of inputs smaller than the element, so ranks
 * run from 0 to size - 1. The algorithms sort on ranks instead of the
 * original values.
 *
 * @param data  The data of the entire program.
 */
void	normalize_rank(t_data *data)
{
	int			i;
	int			j;
	int			counter;
	t_element	*index;

	i = 0;
	index = data->stack_a->values;
	while (i < data->stack_a->size)
	{
		j = 0;
		counter = 0;
		while (j < data->stack_a->size)
		{
			if (index[j].value < index[i].value)
				counter++;
			j++;
		}
		index[i].rank = counter;
		i++;
	}
}
