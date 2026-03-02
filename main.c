/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 14:03:23 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/21 11:15:22 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	execute_strategy(t_stack *a, t_stack *b, t_stats *st, t_flags flags)
{
	if (flags == ALGO_SIMPLE)
		simple_sort(a, b, st);
	else if (flags == ALGO_MEDIUM)
		medium_sort(a, b, st);
	else if (flags == ALGO_COMPLEX)
		complex_redix_sort(a, b, st);
	else
		adaptive_sort(a, b, st);
}

static void	set_memory(t_stack *a, t_stack *b, t_stats *st, t_config *config)
{
	ft_memset(a, 0, sizeof(t_stack));
	ft_memset(b, 0, sizeof(t_stack));
	ft_memset(st, 0, sizeof(t_stats));
	config->algo = ALGO_ADAPTIVE;
	config->bench = 0;
}

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	t_stats		st;
	t_config	config;
	double		disorder;

	if (ac < 2)
		return (0);
	set_memory(&a, &b, &st, &config);
	if (!init_stacks(&a, &b, av, &config) || has_duplicate(&a))
	{
		ft_putstr_fd("Error\n", 2);
		free_stacks(&a, &b);
		return (1);
	}
	disorder = compute_disorder(&a);
	if (!is_sorted(&a) && ft_rank(&a))
		execute_strategy(&a, &b, &st, config.algo);
	if (config.bench == 1)
		print_bench(&st, disorder, config.algo);
	free_stacks(&a, &b);
	return (0);
}
