/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_utils.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 14:02:27 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 12:24:46 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_smaller(int *arr, int size, int value)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (i < size)
	{
		if (value > arr[i])
			count++;
		i++;
	}
	return (count);
}

int	ft_rank(t_stack *a)
{
	int	*tmp;
	int	i;

	tmp = malloc(sizeof(int) * a->size);
	if (!tmp)
		return (0);
	i = 0;
	while (i < a->size)
	{
		tmp[i] = count_smaller(a->arr, a->size, a->arr[i]);
		i++;
	}
	i = 0;
	while (i < a->size)
	{
		a->arr[i] = tmp[i];
		i++;
	}
	free(tmp);
	return (1);
}

long	ft_atoi(const char *str)
{
	int		sign;
	long	res;

	sign = 1;
	res = 0;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '+' || *str == '-')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		res = ((res * 10) + (*str - '0'));
		str++;
	}
	return (res * sign);
}

void	ft_putstr_fd(char *s, int fd)
{
	int	i;

	i = 0;
	if (!s)
		return ;
	while (s[i])
		write(fd, &s[i++], 1);
}

void	ft_putnbr_fd(int nb, int fd)
{
	char	c;
	long	n;

	n = nb;
	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	if (n > 9)
		ft_putnbr_fd(n / 10, fd);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}
