/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_arg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stkoh <stkoh@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:45:22 by stkoh             #+#    #+#             */
/*   Updated: 2026/12/05 18:09:58 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Get the length of the token starting at str (up to a space or '\0').
 * 
 * @return  The length of token.
 */
int	token_len(char *str)
{
	int	i;

	i = 0;
	while (str[i] && str[i] != ' ')
		i++;
	return (i);
}

/**
 * @brief Check that the first len chars of str form a valid integer:
 * an optional leading '-' followed by at least one digit.
 */
static int	is_number(char *str, int len)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (i == len)
		return (0);
	while (i < len)
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

/**
 * @brief Count the numbers in one argument string. Tokens starting
 * with "--" are skipped; any other invalid token calls ft_error().
 */
static int	count_in_str(char *str)
{
	int	count;
	int	len;

	count = 0;
	while (*str)
	{
		if (*str == ' ')
			str++;
		else
		{
			len = token_len(str);
			if (ft_strncmp(str, "--", 2) != 0)
			{
				if (!is_number(str, len))
					ft_error();
				count++;
			}
			str += len;
		}
	}
	return (count);
}

/**
 * @brief Get the total number of numbers entered to the program.
 *
 * Checks that all arguments start with -- or are digits and counts
 * the total number of numbers seen. Does not check for duplicates.
 *
 * @param argv  The arguments entered into the program.
 * @return  The total count of numbers from the arguments.
 */
int	get_size_from_arg(char *argv[])
{
	int	count;

	count = 0;
	while (*++argv)
		count += count_in_str(*argv);
	return (count);
}
