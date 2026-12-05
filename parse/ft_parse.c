/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:09 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 18:02:15 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Checks whether a token matches a flag exactly.
 *
 * The token must start with str and be followed by a space or the end
 * of the string, so "--medium2" does not match "--medium".
 *
 * @param argv  The token to check.
 * @param str  The flag to compare against.
 * @return 1 if the token is exactly the flag, 0 otherwise.
 */
static int	ex_strncmp(char *argv, char *str)
{
	int	len;

	len = ft_strlen(str);
	return (ft_strncmp(argv, str, len) == 0
		&& (argv[len] == ' ' || argv[len] == '\0'));
}

/**
 * @brief Sets the strategy from a strategy flag.
 *
 * Exits with "Error" if the token is not a known flag.
 *
 * @param argv  The flag token.
 * @param data  The data of the entire program.
 */
static void	ft_strat(char *argv, t_data *data)
{
	if (ex_strncmp(argv, "--simple"))
		data->cfg->strategy = SIMPLE;
	else if (ex_strncmp(argv, "--medium"))
		data->cfg->strategy = MEDIUM;
	else if (ex_strncmp(argv, "--complex"))
		data->cfg->strategy = COMPLEX;
	else if (ex_strncmp(argv, "--adaptive"))
		data->cfg->strategy = ADAPTIVE;
	else
		free_error(data);
}

/**
 * @brief Handles a token starting with "--".
 *
 * Turns on bench mode for --bench, otherwise treats it as a strategy
 * flag.
 *
 * @param argv  The flag token.
 * @param data  The data of the entire program.
 */
void	ft_flags(char *argv, t_data *data)
{
	if (ex_strncmp(argv, "--bench"))
		data->cfg->bench_mode = 1;
	else
		ft_strat(argv, data);
}

/**
 * @brief Add number to stack A
 *
 * Puts numbers into the stack
 * 
 *
 * @param str  The number to add to stack in ascii
 * @param data  The data of the entire program.
 */
static void	add_to_stack_data(char *str, t_data *data)
{
	int			num;
	int			i;
	t_stack		*stack;
	t_element	*values;

	if (checkoverflow(str))
		free_error(data);
	num = ft_atoi(str);
	stack = data->stack_a;
	values = stack->values;
	i = 0;
	while (i < stack->size)
	{
		if (values[i].value == num)
			free_error(data);
		i++;
	}
	values[i].value = num;
	stack->size += 1;
}

/**
 * @brief Parses arugment data into data structure
 *
 * Puts numbers into the stack, assign flags and checks for duplicates
 * 
 *
 * @param data  The data of the entire program.
 */
void	parse_arg(t_data *data, char *argv[])
{
	char	*str;
	int		len;

	while (*++argv)
	{
		str = *argv;
		while (*str)
		{
			if (*str == ' ')
				str++;
			else
			{
				len = token_len(str);
				if (ft_strncmp(str, "--", 2) == 0)
					ft_flags(str, data);
				else
					add_to_stack_data(str, data);
				str += len;
			}
		}
	}
	data->stack_a->head = 0;
}
