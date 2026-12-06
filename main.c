/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:50:49 by jayam             #+#    #+#             */
/*   Updated: 2026/12/06 14:00:11 by jayam            ###   ########.fr       */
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
	t_data	*data;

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
// [x] Clean up README
// [] Project requirements are met
// 	[x] Able to accept "+" signs in front of digits
// 	[x] When list is sorted, program does not sort again
// 	[] For a small number of elements, adaptive - complex is
//		use lesser operations than forced simple or medium
// 	[] Program meets benchmark margins in all scenarios

// [x] Take files out of folders and put into root directory
// [x] Code compiles with Makefile (and no relinking)
// [x] Norminette
// [] Final check with provided checker
// [] Final valgrind check

// [] Push code to git repo on intra
// [] Redownload from git repo to ensure code has been pushed correctly
// [] Recompile program to ensure it works
