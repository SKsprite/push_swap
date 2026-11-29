/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_operations.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:04:05 by stkoh             #+#    #+#             */
/*   Updated: 2026/11/29 16:19:52 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sa(t_data *data)
{
	t_stack		*stack;
	t_element	*tmp;

	stack = data->stack_a;
	if (stack->size < 2)
		return ;
	// Initial top assign to tmp
	// Second assign to top
	// Top assign to second
	data->cfg->total_count += 1;
	data->cfg->sa_count += 1;
	write(1, "sa\n", 3);
}

void	ft_sb(t_data *data)
{
	// Swap first two elements at top of stack b
}

void	ft_ss(t_data *data)
{
	ft_sa(data);
	ft_sb(data);
	data->cfg->ss_count += 1;
}

void	ft_pa(t_data *data)
{
	if (data->stack_b == 0)
		return ;
	// Take first element of stack b and put on top of stack a
	data->cfg->pa_count += 1;
}

void	ft_pb(t_data *data)
{
	// Take first element at top of stack a and put on top of b
}
