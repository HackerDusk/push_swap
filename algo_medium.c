/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 17:14:08 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/21 11:13:41 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i <= n)
		i++;
	return (i - 1);
}

int	find_max_pos(t_stack *stack)
{
	int	i;
	int	max_idx;

	i = 1;
	max_idx = 0;
	while (i < stack->size)
	{
		if (stack->arr[i] > stack->arr[max_idx])
			max_idx = i;
		i++;
	}
	return (max_idx);
}

static void	move_max_to_a(t_stack *a, t_stack *b, t_stats *st)
{
	int	max_idx;

	max_idx = find_max_pos(b);
	while (max_idx != b->size - 1)
	{
		if (max_idx >= b->size / 2)
			rb(b, st);
		else
			rrb(b, st);
		max_idx = find_max_pos(b);
	}
	pa(a, b, st);
}

void	medium_sort(t_stack *a, t_stack *b, t_stats *st)
{
	int	chunck;
	int	i;

	chunck = ft_sqrt(a->size);
	i = 0;
	while (a->size > 0)
	{
		if (a->arr[a->size - 1] <= i)
		{
			pb(a, b, st);
			i++;
		}
		else if (a->arr[a->size - 1] <= i + chunck)
		{
			pb(a, b, st);
			rb(b, st);
			i++;
		}
		else
			ra(a, st);
	}
	while (b->size > 0)
		move_max_to_a(a, b, st);
}
