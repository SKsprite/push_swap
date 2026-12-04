/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:50:49 by jayam             #+#    #+#             */
/*   Updated: 2026/12/04 20:53:11 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// Outline
// 1. Flag parsing[]
// 2. Count[], allocate[], and initialize stacks[]
// 3. Validate data[], populate stack[] and assign ranks[]
// 4. Initial disorder calculation[]
// 5. Strategy selection <- and execution
// - Default strategy is adaptive
// - How can an array indexed by enum be used to track operation counters?
// 6. Benchmark report[] and cleanup[] 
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

// TO-DO
// Refactor code (shared functions between simple and medium); combine max
// offset into ft_algo_utils
// Rename ft_parse_args vs ft_parse? ft_parse_args to ft_validate
// Rewrite ft_disorder to store in function instead?
// Clean up README on items within brackets

// CHECKLIST
// [] Remove outline in main
// [] Check valgrind
// [] Check program with provided checkers
// [] Test program for edge cases

// [] Norminette
// [] Project requirements are met
// [] Code compiles
// [] Program meets benchmark margins in all scenarios

// [] Push code to git repo
// [] Redownload from git repo to ensure code has been pushed correctly
// [] Recompile program to ensure it works