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

int	rank_at(t_stack *stack, int pos)
{
	return (stack->values[(stack->head + pos) % stack->cap].rank);
}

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

int	ft_min_offset(t_stack *stack)
{
	int	min;
	int	offset;
	int	min_rank;

	min = INT_MAX;
	offset = 0;
	min_rank = rank_at(stack, 0);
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
