/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 00:00:00 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 12:24:35 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	init_stack(t_stack *stack, int count)
{
	stack->arr = (int *)malloc(sizeof(int) * count);
	if (!stack->arr)
		return (0);
	stack->size = 0;
	return (1);
}

int	*reverse_stack(int *arr, int size)
{
	int	*reversed;
	int	i;

	reversed = (int *)malloc(sizeof(int) * size);
	if (!reversed)
	{
		free(arr);
		return (NULL);
	}
	i = 0;
	while (i < size)
	{
		reversed[i] = arr[size - 1 - i];
		i++;
	}
	free(arr);
	return (reversed);
}

void	free_stacks(t_stack *a, t_stack *b)
{
	if (a->arr)
		free(a->arr);
	if (b->arr)
		free(b->arr);
}
