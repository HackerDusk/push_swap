/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 13:18:48 by srandro           #+#    #+#             */
/*   Updated: 2026/02/21 11:15:37 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_stack *a, t_stats *st)
{
	int	tmp;
	int	i;

	if (a->size < 2)
		return ;
	tmp = a->arr[a->size - 1];
	i = a->size - 1;
	while (i > 0)
	{
		a->arr[i] = a->arr[i - 1];
		i--;
	}
	a->arr[0] = tmp;
	write(1, "ra\n", 3);
	if (st)
	{
		st->ra++;
		st->total++;
	}
}

void	rb(t_stack *b, t_stats *st)
{
	int	tmp;
	int	i;

	if (b->size < 2)
		return ;
	tmp = b->arr[b->size - 1];
	i = b->size - 1;
	while (i > 0)
	{
		b->arr[i] = b->arr[i - 1];
		i--;
	}
	b->arr[0] = tmp;
	write(1, "rb\n", 3);
	if (st)
	{
		st->rb++;
		st->total++;
	}
}

void	rra(t_stack *a, t_stats *st)
{
	int	tmp;
	int	i;

	if (a->size < 2)
		return ;
	tmp = a->arr[0];
	i = 0;
	while (i < a->size - 1)
	{
		a->arr[i] = a->arr[i + 1];
		i++;
	}
	a->arr[i] = tmp;
	write(1, "rra\n", 4);
	if (st)
	{
		st->rra++;
		st->total++;
	}
}

void	rrb(t_stack *b, t_stats *st)
{
	int	tmp;
	int	i;

	if (b->size < 2)
		return ;
	tmp = b->arr[0];
	i = 0;
	while (i < b->size - 1)
	{
		b->arr[i] = b->arr[i + 1];
		i++;
	}
	b->arr[i] = tmp;
	write(1, "rrb\n", 4);
	if (st)
	{
		st->rrb++;
		st->total++;
	}
}
