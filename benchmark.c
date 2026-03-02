/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 12:57:12 by srandro           #+#    #+#             */
/*   Updated: 2026/02/21 11:13:55 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_compute_disorder(double disorder, int fd)
{
	int	percent;
	int	decimal;

	percent = (int)(disorder * 100);
	decimal = (int)((disorder * 100 - percent) * 100);
	ft_putnbr_fd(percent, fd);
	write(fd, ".", 1);
	if (decimal < 10)
		write(fd, "0", 1);
	ft_putnbr_fd(decimal, fd);
	ft_putstr_fd("%\n", fd);
}

static char	*get_bench_strategy_name(double disorder, t_flags strategy)
{
	if (strategy == ALGO_ADAPTIVE)
	{
		if (disorder == 0)
			return ("None");
		if (disorder < 0.2)
			return ("Adaptive / O(n²)");
		else if (disorder < 0.5)
			return ("Adaptive / O(n√n)");
		else
			return ("Adaptive / O(nlog n)");
	}
	if (strategy == ALGO_SIMPLE && disorder > 0)
		return ("Simple / O(n²)");
	else if (strategy == ALGO_MEDIUM && disorder > 0)
		return ("Medium / O(n√n)");
	else if (strategy == ALGO_COMPLEX && disorder > 0)
		return ("Complex / O(nlog n)");
	return ("None");
}

static void	print_op(char *name, int op, int fd)
{
	ft_putstr_fd(name, fd);
	ft_putstr_fd(":\t", fd);
	ft_putnbr_fd(op, fd);
	ft_putstr_fd(" \t", fd);
}

static void	print_stats(t_stats *st, int fd)
{
	ft_putstr_fd("[bench] ", fd);
	print_op("sa", st->sa, fd);
	print_op("sb", st->sb, fd);
	print_op("ss", st->ss, fd);
	print_op("pa", st->pa, fd);
	print_op("pb", st->pb, fd);
	write(fd, "\n", 1);
	ft_putstr_fd("[bench] ", fd);
	print_op("ra", st->ra, fd);
	print_op("rb", st->rb, fd);
	print_op("rr", st->rr, fd);
	print_op("rra", st->rra, fd);
	print_op("rrb", st->rrb, fd);
	print_op("rrr", st->rrr, fd);
	write(fd, "\n", 1);
}

void	print_bench(t_stats *st, double disorder, t_flags strategy)
{
	ft_putstr_fd("\n[bench] disorder:  ", 2);
	print_compute_disorder(disorder, 2);
	ft_putstr_fd("[bench] strategy:  ", 2);
	ft_putstr_fd(get_bench_strategy_name(disorder, strategy), 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(st->total, 2);
	write(2, "\n", 1);
	print_stats(st, 2);
}
