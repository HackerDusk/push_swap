/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 13:58:32 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 13:17:53 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_max(t_stack *a)
{
	int	max;
	int	i;

	max = a->arr[0];
	i = 1;
	while (i < a->size)
	{
		if (a->arr[i] > max)
			max = a->arr[i];
		i++;
	}
	return (max);
}

int	max_bits(t_stack *a)
{
	int	max_bits;
	int	max_nums;

	max_nums = find_max(a);
	max_bits = 0;
	while ((max_nums >> max_bits) != 0)
		max_bits++;
	return (max_bits);
}

void	complex_redix_sort(t_stack *a, t_stack *b, t_stats *stats)
{
	int	max_bit;
	int	bit;
	int	i;
	int	size;

	max_bit = max_bits(a);
	bit = 0;
	while (bit < max_bit)
	{
		i = 0;
		size = a->size;
		while (i < size)
		{
			if (((a->arr[a->size - 1] >> bit) & 1) != 0)
				ra(a, stats);
			else
				pb(a, b, stats);
			i++;
		}
		while (b->size > 0)
			pa(a, b, stats);
		bit++;
	}
}
