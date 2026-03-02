/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validation.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 00:00:00 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 12:24:51 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_flags(const char *str)
{
	if (!ft_strcmp((char *)str, "--simple") || !ft_strcmp((char *)str,
			"--medium"))
		return (1);
	if (!ft_strcmp((char *)str, "--complex") || !ft_strcmp((char *)str,
			"--adaptive"))
		return (1);
	if (!ft_strcmp((char *)str, "--bench"))
		return (1);
	return (0);
}

int	is_number(const char *str)
{
	int	i;

	if (ft_strlen((char *)str) > 13)
		return (0);
	i = 0;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if ('0' <= str[i] && str[i] <= '9')
			i++;
		else
			return (0);
	}
	return (1);
}

int	is_int(long n)
{
	if (n < -2147483648L || n > 2147483647L)
		return (0);
	return (1);
}

int	has_duplicate(t_stack *a)
{
	int	i;
	int	j;

	i = 0;
	while (i < a->size)
	{
		j = i + 1;
		while (j < a->size)
		{
			if (a->arr[i] == a->arr[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	is_sorted(t_stack *a)
{
	int	i;

	if (a->size < 2)
		return (1);
	i = a->size - 1;
	while (i > 0)
	{
		if (a->arr[i] > a->arr[i - 1])
			return (0);
		i--;
	}
	return (1);
}
