/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 20:20:23 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/04 21:32:02 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

void	ft_rotation(t_data *data, int offset)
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
