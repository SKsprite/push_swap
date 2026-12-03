/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_main.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:50:49 by jayam             #+#    #+#             */
/*   Updated: 2026/12/01 15:25:16 by jayam            ###   ########.fr       */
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
	// int			i;
	t_data		*data;

	// i = 1;
	if (argc == 1)
		return (0);
	data = init_data(get_size_from_arg(argv));
	data->cfg->strategy = ADAPTIVE;
	parse_arg(data, argv);
	if (data->cfg->bench_mode)
		ft_bench(data->cfg);
	free_data(data);
	return (0);
}


// QUESTIONS
// Why arrays over linked lists implementation?
// Why was rank stored after normalisation? Technically not needed for sorting
// Why are two arrays vs one array used?