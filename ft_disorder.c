/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 16:12:23 by jayam             #+#    #+#             */
/*   Updated: 2026/11/29 12:11:55 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Gets the value of the element at a position from the top of a stack.
 *
 * @param stack_a  The stack to read from.
 * @param offset  Offset from the top (0 is the top element).
 * @return The original input value at that position.
 */
static int	ft_getval(t_stack *stack_a, int offset)
{
	return (stack_a->values[(stack_a->head + offset) % stack_a->cap].value);
}

/**
 * @brief Calculates disorder which reflects how far the stack is from being
 * sorted
 * 
 * Looks through all possible pairs of numbers within the stack. When a bigger
 * number appears before a smaller one, it is considered a mistake.
 * 
 * @param stack_a  Stack containing the parsed and validated data.
 * @return Returns disorder value calculated by dividing number of mistakes by
 * pairs
 */
double	ft_disorder(t_stack *stack_a)
{
	int		i;
	int		j;
	long	mistakes;

	if (!stack_a || stack_a->size < 2)
		return (0.0);
	i = 0;
	mistakes = 0;
	while (i < stack_a->size - 1)
	{
		j = i + 1;
		while (j < stack_a->size)
		{
			if (ft_getval(stack_a, i) > ft_getval(stack_a, j))
				mistakes++;
			j++;
		}
		i++;
	}
	return ((double)mistakes / ((long)stack_a->size
			* (stack_a->size - 1) / 2.0));
}
