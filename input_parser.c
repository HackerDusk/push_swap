/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_parser.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 00:00:00 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 13:51:34 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	make_flags(const char *str, t_config *cfg)
{
	if (cfg->algo == ALGO_ADAPTIVE)
	{
		if (!ft_strcmp((char *)str, "--simple"))
			cfg->algo = ALGO_SIMPLE;
		if (!ft_strcmp((char *)str, "--medium"))
			cfg->algo = ALGO_MEDIUM;
		if (!ft_strcmp((char *)str, "--complex"))
			cfg->algo = ALGO_COMPLEX;
		if (!ft_strcmp((char *)str, "--adaptive"))
			cfg->algo = ALGO_ADAPTIVE;
	}
	if (!ft_strcmp((char *)str, "--bench"))
		cfg->bench = 1;
}

static char	*combine_argv(char **av, char *string)
{
	int	i;

	i = 1;
	while (av[i])
	{
		string = ft_strjoin(string, " ");
		if (!string)
			return (NULL);
		string = ft_strjoin(string, av[i]);
		if (!string)
			return (NULL);
		i++;
	}
	return (string);
}

static char	**check_argv(char *string, int *count, t_config *cfg)
{
	char	**table;
	int		i;

	table = ft_split(string, ' ');
	if (!table)
		return (NULL);
	i = 0;
	while (table[i])
	{
		if (!check_table(table, cfg, i, count))
			return (NULL);
		i++;
	}
	return (table);
}

static int	fill_stack(t_stack *a, char **av)
{
	int		i;
	int		*tmp;
	long	n;

	i = 0;
	while (av[i])
	{
		if (is_number(av[i]))
		{
			n = ft_atoi(av[i]);
			a->arr[a->size++] = (int)n;
		}
		i++;
	}
	if (a->size == 0)
		return (0);
	tmp = reverse_stack(a->arr, a->size);
	if (tmp)
		a->arr = tmp;
	return (1);
}

int	init_stacks(t_stack *a, t_stack *b, char **av, t_config *cfg)
{
	char	*str_av;
	char	**table_av;
	int		size;

	size = 0;
	str_av = NULL;
	str_av = combine_argv(av, str_av);
	if (!str_av)
		return (0);
	table_av = check_argv(str_av, &size, cfg);
	free(str_av);
	if (!table_av || size == 0)
		return (0);
	if (!init_stack(a, size) || !init_stack(b, size) || !fill_stack(a,
			table_av))
	{
		free_stacks(a, b);
		free_table(table_av);
		return (0);
	}
	free_table(table_av);
	return (1);
}
