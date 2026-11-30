/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops_push.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:30:04 by jayam             #+#    #+#             */
/*   Updated: 2026/11/29 20:43:02 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Todo: fix ft_push
static void	ft_push(t_stack *src, t_stack *dst)
{
	dst->head = (dst->head - 1 + dst->cap) % dst->cap;
	src->head = (src->head + 1) % src->cap;
	dst->size += 1;
	src->size -= 1;
}

void	ft_pa(t_data *data)
{
	t_stack	*src;
	t_stack	*dst;

	if (!data || data->stack_b->size == 0)
		return ;
	src = data->stack_a;
	dst = data->stack_b;
	ft_push(src, dst);
	data->cfg->total_count += 1;
	data->cfg->pa_count += 1;
	write(1, "pa\n", 3);
}

void	ft_pb(t_data *data)
{
	t_stack	*src;
	t_stack	*dst;

	if (!data || data->stack_a->size == 0)
		return ;
	src = data->stack_b;
	dst = data->stack_a;
	ft_push(src, dst);
	data->cfg->total_count += 1;
	data->cfg->pb_count += 1;
	write(1, "pb\n", 3);
}
