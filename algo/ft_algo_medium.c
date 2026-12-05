/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:17:21 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/05 12:06:09 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
 * Repeatedly brings the largest rank in stack b to the top using the
 * shorter direction, then pushes it with pa, so stack a is built in
 * sorted order from the top down.
 *
 * @param data  The data of the entire program.
 */
static void	med_push_a(t_data *data)
{
	while (data->stack_b->size > 0)
	{
		ft_rotation_b(data, ft_max_offset(data->stack_b));
		ft_pa(data);
	}
}

/**
 * @brief Medium sorting algorithm
 * 
 * Sorts data structure based on a medium sorting algorithm.
 * 
 * @param data The data that was parsed and stored in t_data
 */
void	ft_algo_medium(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b || data->stack_a->size < 2)
		return ;
	med_push_b(data);
	med_push_a(data);
}
