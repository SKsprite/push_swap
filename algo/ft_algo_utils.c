/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:20:23 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/05 20:05:01 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Gets the rank of the element at a position from the top of a stack.
 *
 * @param stack  The stack to read from.
 * @param pos  Offset from the top (0 is the top element).
 * @return The rank of the element at that position.
 */
int	rank_at(t_stack *stack, int pos)
{
	return (stack->values[(stack->head + pos) % stack->cap].rank);
}

/**
 * @brief Finds how far the largest rank is from the top of a stack.
 *
 * @param stack  The stack to search.
 * @return The offset of the largest rank (0 if it is on top).
 */
int	ft_max_offset(t_stack *stack)
{
	int	max;
	int	offset;
	int	max_rank;

	max = 0;
	offset = 0;
	max_rank = rank_at(stack, 0);
	while (offset < stack->size)
	{
		if (rank_at(stack, offset) > max_rank)
		{
			max_rank = rank_at(stack, offset);
			max = offset;
		}
		offset++;
	}
	return (max);
}

/**
 * @brief Finds how far the smallest rank is from the top of a stack.
 *
 * @param stack  The stack to search.
 * @return The offset of the smallest rank, or INT_MAX if it is on top.
 */
int	ft_min_offset(t_stack *stack)
{
	int	min;
	int	offset;
	int	min_rank;

	offset = 0;
	min_rank = rank_at(stack, 0);
	min = 0;
	while (offset < stack->size)
	{
		if (rank_at(stack, offset) < min_rank)
		{
			min_rank = rank_at(stack, offset);
			min = offset;
		}
		offset++;
	}
	return (min);
}

/**
 * @brief Brings the element at an offset to the top of stack a.
 *
 * Uses ra if the element is in the top half of the stack, otherwise rra,
 * so the shorter direction is always taken.
 *
 * @param data  The data of the entire program.
 * @param offset  Position of the element from the top of stack a.
 */
void	ft_rotation_a(t_data *data, int offset)
{
	if (offset <= data->stack_a->size / 2)
	{
		while (offset-- > 0)
			ft_ra(data);
	}
	else
	{
		offset = data->stack_a->size - offset;
		while (offset-- > 0)
			ft_rra(data);
	}
}

/**
 * @brief Brings the element at an offset to the top of stack b.
 *
 * Uses rb if the element is in the top half of the stack, otherwise rrb,
 * so the shorter direction is always taken.
 *
 * @param data  The data of the entire program.
 * @param offset  Position of the element from the top of stack b.
 */
void	ft_rotation_b(t_data *data, int offset)
{
	if (offset <= data->stack_b->size / 2)
	{
		while (offset-- > 0)
			ft_rb(data);
	}
	else
	{
		offset = data->stack_b->size - offset;
		while (offset-- > 0)
			ft_rrb(data);
	}
}
