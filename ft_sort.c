/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:56 by jayam             #+#    #+#             */
/*   Updated: 2026/12/01 17:39:04 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	if (data->cfg->disorder < 0.2)
		ft_simple(data);
	else if (data->cfg->disorder < 0.5)
		ft_medium(data);
	else
		ft_complex(data);
}
