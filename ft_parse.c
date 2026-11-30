/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:09 by jayam             #+#    #+#             */
/*   Updated: 2026/11/27 14:07:03 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ex_strncmp(char *argv, char *str)
{
	int	len;

	len = ft_strlen(str);
	return (ft_strncmp(argv, str, len) == 0
		&& (argv[len] == ' ' || argv[len] == '\0'));
}

static void	ft_strat(char *argv, t_config *cfg)
{
	if (ex_strncmp(argv, "--simple"))
		cfg->strategy = SIMPLE;
	else if (ex_strncmp(argv, "--medium"))
		cfg->strategy = MEDIUM;
	else if (ex_strncmp(argv, "--complex"))
		cfg->strategy = COMPLEX;
	else if (ex_strncmp(argv, "--adaptive"))
		cfg->strategy = ADAPTIVE;
	else
		ft_error();
}

void	ft_flags(char *argv, t_data *data)
{
	t_config	*cfg;

	cfg = data->cfg;
	if (ft_strncmp(argv, "--bench", 8) == 0)
		cfg->bench_mode = 1;
	else
		ft_strat(argv, cfg);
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
void	add_to_stack_data(char *str, t_data *data)
{
	int	num;

	if (checkoverflow(str))
		ft_error();
	num = ft_atoi(str);
	ft_printf("%d\n", num);
	(void) data;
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

	(void) data;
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
}
