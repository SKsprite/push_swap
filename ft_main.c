/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:50:49 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 19:41:39 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Entry point: parses the input, sorts it and prints the operations.
 *
 * Prints nothing if there are no arguments. Exits with "Error" on
 * invalid input. Prints the benchmark report if --bench was given.
 *
 * @param argc  Number of command-line arguments.
 * @param argv  The command-line arguments (flags and integers).
 * @return 0 on success.
 */
int	main(int argc, char *argv[])
{
	t_data		*data;

	if (argc == 1)
		return (0);
	data = init_data(get_size_from_arg(argv));
	data->cfg->strategy = ADAPTIVE;
	parse_arg(data, argv);
	normalize_rank(data);
	data->cfg->disorder = ft_disorder(data->stack_a);
	ft_sort(data);
	if (data->cfg->bench_mode)
		ft_bench(data->cfg);
	free_data(data);
	return (0);
}

// CHECKLIST
// [] Clean up README
// [x] Remove outline in main

// [x] Check valgrind
// [x] Check program with provided checkers
// [x] Test program for edge cases

// [x] Norminette
// [] Project requirements are met
// [x] Code compiles
// [x] Program meets benchmark margins in all scenarios

// [] Take files out of folders and put into root directory
// [] Push code to git repo
// [] Redownload from git repo to ensure code has been pushed correctly
// [] Recompile program to ensure it works
