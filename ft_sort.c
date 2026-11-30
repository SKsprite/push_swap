/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:56 by jayam             #+#    #+#             */
/*   Updated: 2026/11/30 18:55:53 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Insertion sort adaption
 * 
 * Sorts the data structure based on insertion sort algorithm.
 * 
 * @param data  The data that was parsed and stored in t_data
 */
void	ft_simple(t_data *data)
{
	int	i;
	int	j;
	int	k;

	i = 1;
	j = i - 1;
	k = data->stack_a[i].values;
	while (j >= 0 && data->stack_a[j].values > k)
	{
		data->stack_a[j + 1] = data->stack_a[j];
		j = j - 1;
	}
	data->stack_a[j + 1].values = k;
}

void	ft_medium(t_data *data)
{
	(void) data;
}

void	ft_complex(t_data *data)
{
	(void) data;
}

void	ft_adaptive(t_data *data)
{
	t_config	*cfg;

	cfg = data->cfg;
	if (cfg->disorder < 0.2)
		ft_simple(data);
	else if (cfg->disorder < 0.5)
		ft_medium(data);
	else
		ft_complex(data);
}
