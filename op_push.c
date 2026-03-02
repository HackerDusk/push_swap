/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 14:04:03 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 11:31:42 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_stack *a, t_stack *b, t_stats *st)
{
	if (b->size == 0)
		return ;
	a->arr[a->size] = b->arr[b->size - 1];
	a->size++;
	b->size--;
	write(1, "pa\n", 3);
	if (st)
	{
		st->pa++;
		st->total++;
	}
}

void	pb(t_stack *a, t_stack *b, t_stats *st)
{
	if (a->size == 0)
		return ;
	b->arr[b->size] = a->arr[a->size - 1];
	b->size++;
	a->size--;
	write(1, "pb\n", 3);
	if (st)
	{
		st->pb++;
		st->total++;
	}
}
