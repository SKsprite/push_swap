/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jayam <jayam@student.42singapore.sg>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:10:56 by jayam             #+#    #+#             */
/*   Updated: 2026/11/29 13:56:06 by jayam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

/**
 * @brief Prints the disorder as a percentage with two decimals to stderr.
 *
 * @param cfg  The configuration holding the disorder.
 */
static void	ft_putdisorder(t_config *cfg)
{
	int	num;

	num = cfg->disorder * 10000 + 0.5;
	ft_putnbr_fd(num / 100, 2);
	ft_putstr_fd(".", 2);
	if (num % 100 < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(num % 100, 2);
	ft_putendl_fd("%", 2);
}

/**
 * @brief Gets the display name of the strategy used.
 *
 * For the adaptive strategy, also shows which complexity class the
 * disorder selected.
 *
 * @param cfg  The configuration holding the strategy and disorder.
 * @return A string literal naming the strategy and its complexity.
 */
static char	*ft_putstrat(t_config *cfg)
{
	char	*s;

	if (cfg->strategy == SIMPLE)
		s = "Simple / O(n^2)";
	else if (cfg->strategy == MEDIUM)
		s = "Medium / O(n√n)";
	else if (cfg->strategy == COMPLEX)
		s = "Complex / O(n log n)";
	else
	{
		if (cfg->disorder < 0.2)
			s = "Adaptive / O(n^2)";
		else if (cfg->disorder < 0.5)
			s = "Adaptive / O(n√n)";
		else
			s = "Adaptive / O(n log n)";
	}
	return (s);
}

/**
 * @brief Prints the count of each operation to stderr.
 *
 * @param cfg  The configuration holding the operation counters.
 */
static void	ft_putops(t_config *cfg)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(cfg->sa_count, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(cfg->sb_count, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(cfg->ss_count, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(cfg->pa_count, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(cfg->pb_count, 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(cfg->ra_count, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(cfg->rb_count, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(cfg->rr_count, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(cfg->rra_count, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(cfg->rrb_count, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(cfg->rrr_count, 2);
	ft_putstr_fd("\n", 2);
}

/**
 * @brief Prints the benchmark report to stderr when --bench was given.
 *
 * Reports disorder, strategy, total operation count and each
 * operation's count. Does nothing if bench mode is off.
 *
 * @param cfg  The configuration holding the benchmark data.
 */
void	ft_bench(t_config *cfg)
{
	if (!cfg || !cfg->bench_mode)
		return ;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putdisorder(cfg);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putendl_fd(ft_putstrat(cfg), 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(cfg->total_count, 2);
	ft_putstr_fd("\n", 2);
	ft_putops(cfg);
}
