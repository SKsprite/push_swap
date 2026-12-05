/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops_swap.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:04:05 by stkoh             #+#    #+#             */
/*   Updated: 2026/11/29 20:08:34 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Swaps the top two elements of a stack.
 *
 * Does nothing if the stack has fewer than 2 elements.
 *
 * @param stack  The stack to swap.
 */
static void	ft_swap(t_stack *stack)
{
	t_element	tmp;

	if (!stack || stack->size < 2)
		return ;
	tmp = stack->values[stack->head];
	stack->values[stack->head] = stack->values[(stack->head + 1) % stack->cap];
	stack->values[(stack->head + 1) % stack->cap] = tmp;
}

/**
 * @brief sa: swaps the top two elements of stack a.
 *
 * Does nothing if stack a has fewer than 2 elements. Updates the
 * operation counters and prints "sa".
 *
 * @param data  The data of the entire program.
 */
void	ft_sa(t_data *data)
{
	if (!data || !data->stack_a || data->stack_a->size < 2)
		return ;
	ft_swap(data->stack_a);
	data->cfg->total_count += 1;
	data->cfg->sa_count += 1;
	write(1, "sa\n", 3);
}

/**
 * @brief sb: swaps the top two elements of stack b.
 *
 * Does nothing if stack b has fewer than 2 elements. Updates the
 * operation counters and prints "sb".
 *
 * @param data  The data of the entire program.
 */
void	ft_sb(t_data *data)
{
	if (!data || !data->stack_b || data->stack_b->size < 2)
		return ;
	ft_swap(data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->sb_count += 1;
	write(1, "sb\n", 3);
}

/**
 * @brief ss: swaps the top two elements of both stacks.
 *
 * Counted and printed as a single "ss" operation. Does nothing if
 * neither stack has at least 2 elements.
 *
 * @param data  The data of the entire program.
 */
void	ft_ss(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b
		|| (data->stack_a->size < 2 && data->stack_b->size < 2))
		return ;
	ft_swap(data->stack_a);
	ft_swap(data->stack_b);
	data->cfg->total_count += 1;
	data->cfg->ss_count += 1;
	write(1, "ss\n", 3);
}
