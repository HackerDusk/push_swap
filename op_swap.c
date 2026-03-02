/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 14:04:53 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/20 14:05:08 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_stack *stack, t_stats *st)
{
	int	tmp;

	if (stack->size < 2)
		return ;
	tmp = stack->arr[stack->size - 1];
	stack->arr[stack->size - 1] = stack->arr[stack->size - 2];
	stack->arr[stack->size - 2] = tmp;
	write(1, "sa\n", 3);
	if (st)
	{
		st->sa++;
		st->total++;
	}
}

void	sb(t_stack *stack, t_stats *st)
{
	int	tmp;

	if (stack->size < 2)
		return ;
	tmp = stack->arr[stack->size - 1];
	stack->arr[stack->size - 1] = stack->arr[stack->size - 2];
	stack->arr[stack->size - 2] = tmp;
	write(1, "sb\n", 3);
	if (st)
	{
		st->sb++;
		st->total++;
	}
}
