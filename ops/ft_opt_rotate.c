/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_opt_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:11:39 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/03 20:11:41 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	opt_rotate(t_data *data, int max_offset)
{
	if (max_offset <= data->stack_b->size / 2)
	{
		while (max_offset-- > 0)
			ft_rb(data);
	}
	else
	{
		max_offset = data->stack_b->size - max_offset;
		while (max_offset-- > 0)
			ft_rrb(data);
	}
}
