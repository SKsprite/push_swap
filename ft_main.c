/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:50:49 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 18:12:17 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

// [] Push code to git repo
// [] Redownload from git repo to ensure code has been pushed correctly
// [] Recompile program to ensure it works

// TESTING NOTES

// For lesser numbers, e.g. ./push_swap --adaptive --bench 5 4 3 1 2
// where 5 4 3 1 2 has a high disorder, which directs to the complex strategy,
// it is a higher operation count compared to ./push_swap --simple --bench
// 5 4 3 1 2 which uses the simple strategy despite having a high disorder
// but still has a lower operation count.
