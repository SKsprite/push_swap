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

int	ft_min_offset(t_stack *stack_a)
{
	int	i;
	int	curr_rank;
	int	min;
	int	min_rank;

	i = 1;
	min = 0;
	min_rank = stack_a->values[stack_a->head].rank;
	while (i < stack_a->size)
	{
		curr_rank = stack_a->values[(stack_a->head + i) % stack_a
			->cap].rank;
		if (curr_rank < min_rank)
		{
			min_rank = curr_rank;
			min = i;
		}
		i++;
	}
	return (min);
}

int	ft_max_offset(t_stack *stack_b)
{
	int	max;
	int	offset;
	int	max_rank;

	max = 0;
	offset = 0;
	max_rank = stack_b->values[stack_b->head].rank;
	while (offset < stack_b->size)
	{
		if (stack_b->values[(stack_b->head + offset) % stack_b->cap].rank
			> max_rank)
		{
			max_rank = stack_b->values[(stack_b->head + offset)
				% stack_b->cap].rank;
			max = offset;
		}
		offset++;
	}
	return (max);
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
