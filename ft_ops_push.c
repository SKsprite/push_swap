/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops_push.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:30:04 by jayam             #+#    #+#             */
/*   Updated: 2026/11/30 14:45:19 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Todo: fix ft_push
static void	ft_push(t_stack *src, t_stack *dst)
{
	dst->head = (dst->head - 1 + dst->cap) % dst->cap;
	dst->values[dst->head] = src->values[src->head];
	src->head = (src->head + 1) % src->cap;
	dst->size += 1;
	src->size -= 1;
}

void	ft_pa(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_b->size == 0)
		return ;
	ft_push(data->stack_b, data->stack_a);
	data->cfg->total_count += 1;
	data->cfg->pa_count += 1;
	write(1, "pa\n", 3);
}

void	ft_pb(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size == 0)
		return ;
	ft_push(data->stack_a, data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->pb_count += 1;
	write(1, "pb\n", 3);
}
