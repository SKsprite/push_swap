/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:56 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 18:11:20 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_adaptive(t_data *data)
{
	if (data->cfg->disorder < 0.2)
		ft_algo_simple(data);
	else if (data->cfg->disorder < 0.5)
		ft_algo_medium(data);
	else
		ft_algo_complex(data);
}

void	ft_sort(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b)
		return ;
	if (data->cfg->disorder == 0.0)
		return ;
	if (is_circle_sorted(data->stack_a))
	{
		ft_rotation_a(data, ft_min_offset(data->stack_a));
		return ;
	}
	if (data->cfg->strategy == SIMPLE)
		ft_algo_simple(data);
	else if (data->cfg->strategy == MEDIUM)
		ft_algo_medium(data);
	else if (data->cfg->strategy == COMPLEX)
		ft_algo_complex(data);
	else
		ft_adaptive(data);
}
