/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:56 by jayam             #+#    #+#             */
/*   Updated: 2026/12/03 10:50:02 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_medium(t_data *data)
{
	(void) data;
}

void	ft_adaptive(t_data *data)
{
	if (data->cfg->disorder < 0.2)
		ft_algo_simple(data);
	else if (data->cfg->disorder < 0.5)
		ft_medium(data);
	else
		ft_algo_complex(data);
}

void	ft_sort(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b)
		return ;
	if (data->cfg->strategy == SIMPLE)
		ft_algo_simple(data);
	else if (data->cfg->strategy == MEDIUM)
		ft_medium(data);
	else if (data->cfg->strategy == COMPLEX)
		ft_algo_complex(data);
	else
		ft_adaptive(data);
}