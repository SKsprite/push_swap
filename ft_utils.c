/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 16:08:26 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/05 18:03:45 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Converts a string to a long, stopping early once it is too large.
 *
 * Skips leading whitespace and one optional sign. If the value grows
 * past the size of INT_MIN, returns it straight away (unsigned) so
 * very long numbers cannot overflow the long.
 *
 * @param str  The string to convert.
 * @return The converted value, or a value outside int range if it overflows.
 */
static long	ft_strtol(char *str)
{
	long	nbr;
	int		i;
	int		sign;

	i = 0;
	nbr = 0;
	sign = 1;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == ' ')
	{
		i++;
	}
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		nbr = nbr * 10 + (str[i] - '0');
		i++;
		if (nbr > ((long) INT_MIN * -1))
			return (nbr);
	}
	return (sign * nbr);
}

/**
 * @brief Checks whether a number string is outside the range of an int.
 *
 * @param str  The number as a string.
 * @return 1 if it is smaller than INT_MIN or larger than INT_MAX, 0 otherwise.
 */
int	checkoverflow(char *str)
{
	long	num;

	num = ft_strtol(str);
	return (num < (long) INT_MIN || num > (long) INT_MAX);
}
