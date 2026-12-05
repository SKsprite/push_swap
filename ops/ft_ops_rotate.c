/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:31:29 by jayam             #+#    #+#             */
/*   Updated: 2026/12/01 14:34:05 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Rotates a stack up by one: the top element becomes the bottom.
 *
 * Copies the top element into the free slot after the bottom, then
 * advances head. Does nothing if the stack has fewer than 2 elements.
 *
 * @param stack  The stack to rotate.
 */
static void	ft_rotate(t_stack *stack)
{
	if (!stack || stack->size < 2)
		return ;
	stack->values[(stack->head + stack->size) % stack->cap] = stack
		->values[stack->head];
	stack->head = (stack->head + 1) % stack->cap;
}

/**
 * @brief ra: rotates stack a up by one.
 *
 * Does nothing if stack a has fewer than 2 elements. Updates the
 * operation counters and prints "ra".
 *
 * @param data  The data of the entire program.
 */
void	ft_ra(t_data *data)
{
	if (!data || !data->stack_a || data->stack_a->size < 2)
		return ;
	ft_rotate(data->stack_a);
	data->cfg->total_count += 1;
	data->cfg->ra_count += 1;
	write(1, "ra\n", 3);
}

/**
 * @brief rb: rotates stack b up by one.
 *
 * Does nothing if stack b has fewer than 2 elements. Updates the
 * operation counters and prints "rb".
 *
 * @param data  The data of the entire program.
 */
void	ft_rb(t_data *data)
{
	if (!data || !data->stack_b || data->stack_b->size < 2)
		return ;
	ft_rotate(data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->rb_count += 1;
	write(1, "rb\n", 3);
}

/**
 * @brief rr: rotates both stacks up by one.
 *
 * Counted and printed as a single "rr" operation. Does nothing if
 * neither stack has at least 2 elements.
 *
 * @param data  The data of the entire program.
 */
void	ft_rr(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b
		|| (data->stack_a->size < 2 && data->stack_b->size < 2))
		return ;
	ft_rotate(data->stack_a);
	ft_rotate(data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->rr_count += 1;
	write(1, "rr\n", 3);
}
