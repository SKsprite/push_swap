/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_utils2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:20:23 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/06 12:23:17 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Gets the number of rotations needed to bring the element at an
 * offset to the top of a stack, using the shorter direction.
 *
 * Same choice as ft_rotation_a / ft_rotation_b: offset rotations (ra/rb)
 * up to half the stack, size - offset reverse rotations (rra/rrb) after.
 *
 * @param stack  The stack to read from.
 * @param offset  Offset from the top (0 is the top element).
 * @return The number of rotations needed.
 */
static int	rot_cost(t_stack *stack, int offset)
{
	if (offset <= stack->size / 2)
		return (offset);
	return (stack->size - offset);
}

/**
 * @brief Chooses which element of stack b to push to stack a next.
 *
 * Returns the offset of the second largest rank (max - 1) when it is
 * strictly fewer rotations away than the largest, otherwise the offset
 * of the largest. Used by phase 2 of the medium algorithm.
 *
 * @param stack_b  Stack b.
 * @param max  The offset of the largest rank in stack b.
 * @return The offset of the element to bring to the top.
 */
int	pick_target(t_stack *stack_b, int max)
{
	int	maxminus1;

	maxminus1 = find_rank_offset(stack_b, rank_at(stack_b, max) - 1);
	if (stack_b->size > 1 && maxminus1 != -1
		&& rot_cost(stack_b, maxminus1) < rot_cost(stack_b, max))
		return (maxminus1);
	return (max);
}
