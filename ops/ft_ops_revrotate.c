/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops_revrotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:39:25 by jayam             #+#    #+#             */
/*   Updated: 2026/12/01 15:23:10 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Rotates a stack down by one: the bottom element becomes the top.
 *
 * Moves head back one slot (wrapping around) and copies the bottom
 * element into it. Does nothing if the stack has fewer than 2 elements.
 *
 * @param stack  The stack to rotate.
 */
static void	ft_revrotate(t_stack *stack)
{
	if (!stack || stack->size < 2)
		return ;
	stack->head = (stack->head - 1 + stack->cap) % stack->cap;
	stack->values[stack->head] = stack->values[(stack
			->head + stack->size) % stack->cap];
}

/**
 * @brief rra: rotates stack a down by one.
 *
 * Does nothing if stack a has fewer than 2 elements. Updates the
 * operation counters and prints "rra".
 *
 * @param data  The data of the entire program.
 */
void	ft_rra(t_data *data)
{
	if (!data || !data->stack_a || data->stack_a->size < 2)
		return ;
	ft_revrotate(data->stack_a);
	data->cfg->total_count += 1;
	data->cfg->rra_count += 1;
	write(1, "rra\n", 4);
}

/**
 * @brief rrb: rotates stack b down by one.
 *
 * Does nothing if stack b has fewer than 2 elements. Updates the
 * operation counters and prints "rrb".
 *
 * @param data  The data of the entire program.
 */
void	ft_rrb(t_data *data)
{
	if (!data || !data->stack_b || data->stack_b->size < 2)
		return ;
	ft_revrotate(data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->rrb_count += 1;
	write(1, "rrb\n", 4);
}

/**
 * @brief rrr: rotates both stacks down by one.
 *
 * Counted and printed as a single "rrr" operation. Does nothing if
 * neither stack has at least 2 elements.
 *
 * @param data  The data of the entire program.
 */
void	ft_rrr(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b
		|| (data->stack_a->size < 2 && data->stack_b->size < 2))
		return ;
	ft_revrotate(data->stack_a);
	ft_revrotate(data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->rrr_count += 1;
	write(1, "rrr\n", 4);
}
