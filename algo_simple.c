/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 12:57:30 by srandro           #+#    #+#             */
/*   Updated: 2026/02/21 11:13:47 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_pos(t_stack *s)
{
	int	i;
	int	min_idx;

	min_idx = 0;
	i = 1;
	while (i < s->size)
	{
		if (s->arr[i] < s->arr[min_idx])
			min_idx = i;
		i++;
	}
	return (min_idx);
}

void	move_min_to_b(t_stack *a, t_stack *b, t_stats *st)
{
	int	min_pos;

	min_pos = find_min_pos(a);
	while (min_pos != a->size - 1)
	{
		if (min_pos >= a->size / 2)
			ra(a, st);
		else
			rra(a, st);
		min_pos = find_min_pos(a);
	}
	pb(a, b, st);
}

void	sort_three(t_stack *a, t_stats *st)
{
	int	top;
	int	mid;
	int	bot;

	if (is_sorted(a))
		return ;
	bot = a->arr[0];
	mid = a->arr[1];
	top = a->arr[2];
	if (top > mid && top > bot)
		ra(a, st);
	else if (mid > top && mid > bot)
		rra(a, st);
	top = a->arr[2];
	mid = a->arr[1];
	if (top > mid)
		sa(a, st);
}

void	simple_sort(t_stack *a, t_stack *b, t_stats *st)
{
	if (a->size == 2 && !is_sorted(a))
		sa(a, st);
	while (a->size > 3)
		move_min_to_b(a, b, st);
	if (!is_sorted(a))
		sort_three(a, st);
	while (b->size > 0)
		pa(a, b, st);
}
