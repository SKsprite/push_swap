/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops_push.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 17:30:04 by jayam             #+#    #+#             */
/*   Updated: 2026/12/01 13:34:59 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Moves the top element of src onto the top of dst.
 *
 * Moves dst's head back one slot (wrapping around) and copies src's top
 * element there, then advances src's head and updates both sizes.
 *
 * @param src  The stack to take the top element from.
 * @param dst  The stack to put the element on.
 */
static void	ft_push(t_stack *src, t_stack *dst)
{
	dst->head = (dst->head - 1 + dst->cap) % dst->cap;
	dst->values[dst->head] = src->values[src->head];
	src->head = (src->head + 1) % src->cap;
	dst->size += 1;
	src->size -= 1;
}

/**
 * @brief pa: pushes the top of stack b onto stack a.
 *
 * Does nothing if stack b is empty. Updates the operation counters and
 * prints "pa".
 *
 * @param data  The data of the entire program.
 */
void	ft_pa(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_b->size == 0)
		return ;
	ft_push(data->stack_b, data->stack_a);
	data->cfg->total_count += 1;
	data->cfg->pa_count += 1;
	write(1, "pa\n", 3);
}

/**
 * @brief pb: pushes the top of stack a onto stack b.
 *
 * Does nothing if stack a is empty. Updates the operation counters and
 * prints "pb".
 *
 * @param data  The data of the entire program.
 */
void	ft_pb(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size == 0)
		return ;
	ft_push(data->stack_a, data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->pb_count += 1;
	write(1, "pb\n", 3);
}
