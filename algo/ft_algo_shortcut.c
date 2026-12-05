/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_shortcut.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 19:28:48 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/05 19:30:11 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Checks whether a stack is sorted up to a rotation.
 *
 * Each rank must be followed by the next rank, wrapping from the
 * largest back to 0. For example, ranks 2 3 4 0 1 count as sorted.
 *
 * @param stack  The stack to check.
 * @return 1 if the stack only needs rotating to be sorted, 0 otherwise.
 */
int	is_circle_sorted(t_stack *stack)
{
	int	i;
	int	curr;
	int	next;

	i = 0;
	while (i < stack->size - 1)
	{
		curr = i;
		next = (i + 1) % stack->size;
		if (rank_at(stack, next) != (rank_at(stack, curr) + 1) % stack->size)
			return (0);
		i++;
	}
	return (1);
}
