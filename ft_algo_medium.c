/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:17:21 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/06 12:22:58 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Integer square root, rounded up.
 *
 * @param n  The number to take the square root of.
 * @return The smallest i such that i * i >= n.
 */
static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	return (i);
}

/**
 * @brief Finds the offset of a rank in a stack.
 *
 * @param stack  The stack to search.
 * @param rank   The rank to find.
 * @return The offset of the rank, or -1 if not found.
 */
int	find_rank_offset(t_stack *stack, int rank)
{
	int	offset;

	offset = 0;
	while (offset < stack->size)
	{
		if (rank_at(stack, offset) == rank)
			return (offset);
		offset++;
	}
	return (-1);
}

/**
 * @brief Phase 1 of the medium algorithm: moves all of stack a to stack b.
 *
 * Uses a sliding window of 1.5 * sqrt(n) ranks. i counts the elements
 * pushed so far. A rank <= i is pushed then rotated to the bottom of
 * stack b; a rank <= i + window is pushed and stays on top; any other
 * element is rotated past with ra. Stack b ends up with small ranks near
 * the bottom and large ranks near the top.
 *
 * @param data  The data of the entire program.
 */
static void	med_push_b(t_data *data)
{
	int			window_size;
	int			i;
	int			rank_top;

	i = 0;
	window_size = 1.5 * ft_sqrt(data->stack_a->size);
	while (data->stack_a->size > 0)
	{
		rank_top = rank_at(data->stack_a, 0);
		if (rank_top <= i)
		{
			ft_pb(data);
			ft_rb(data);
			i++;
		}
		else if (rank_top <= i + window_size)
		{
			ft_pb(data);
			i++;
		}
		else
			ft_ra(data);
	}
}

/**
 * @brief Phase 2 of the medium algorithm: moves stack b back to stack a.
 *
 * Each pass pushes one element with pa: the largest rank in stack b, or
 * the second largest (max - 1) when it is fewer rotations away (see
 * pick_target). Rotations use the shorter direction. When max - 1 goes
 * first, swap_next remembers it, and the next pass pushes max on top of
 * it and fixes the pair with sa. Stack a is built in sorted order from
 * the top down.
 *
 * @param data  The data of the entire program.
 */
static void	med_push_a(t_data *data)
{
	int		max;
	int		swap_next;
	int		target;
	t_stack	*stack_b;

	stack_b = data->stack_b;
	swap_next = 0;
	while (stack_b->size > 0)
	{
		max = ft_max_offset(stack_b);
		target = pick_target(stack_b, max);
		ft_rotation_b(data, target);
		ft_pa(data);
		if (swap_next && target == max)
			ft_sa(data);
		swap_next = (target != max);
	}
}

/**
 * @brief Medium sorting algorithm, O(n sqrt n) operations.
 *
 * A sliding window of 1.5 * sqrt(n) ranks moves every element to stack b
 * so that b ends up roughly ordered (med_push_b), then the elements come
 * back to stack a largest first (med_push_a).
 *
 * @param data  The data of the entire program.
 */
void	ft_algo_medium(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size < 2)
		return ;
	med_push_b(data);
	med_push_a(data);
}
