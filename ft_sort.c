/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 15:54:56 by jayam             #+#    #+#             */
/*   Updated: 2026/12/05 18:11:20 by stkoh            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/**
 * @brief Picks a sorting strategy from the measured disorder.
 *
 * Uses simple below 0.2, medium from 0.2 up to 0.5, and complex at 0.5
 * and above.
 *
 * @param data  The data of the entire program.
 */
void	ft_adaptive(t_data *data)
{
	if (data->cfg->disorder < 0.2)
		ft_algo_simple(data);
	else if (data->cfg->disorder < 0.5)
		ft_algo_medium(data);
	else
		ft_algo_complex(data);
}

/**
 * @brief Sorts stack a using the strategy chosen by the flags.
 *
 * Returns straight away if stack a is already sorted (disorder 0). If
 * it is sorted but rotated, only rotates it into place. Three or fewer
 * elements are sorted directly with ft_sort_small. Otherwise runs the
 * selected strategy, or the adaptive one by default.
 *
 * @param data  The data of the entire program.
 */
void	ft_sort(t_data *data)
{
	if (!data || !data->stack_a || !data->stack_b)
		return ;
	if (data->cfg->disorder == 0.0)
		return ;
	if (is_circle_sorted(data->stack_a))
		return (ft_rotation_a(data, ft_min_offset(data->stack_a)));
	if (data->stack_a->size <= 3)
		return (ft_sort_small(data));
	if (data->cfg->strategy == SIMPLE)
		ft_algo_simple(data);
	else if (data->cfg->strategy == MEDIUM)
		ft_algo_medium(data);
	else if (data->cfg->strategy == COMPLEX)
		ft_algo_complex(data);
	else
		ft_adaptive(data);
}
