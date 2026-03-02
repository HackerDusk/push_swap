/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   string_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/23 00:00:00 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/24 12:21:21 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strlen(const char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}

char	*ft_strchr(const char *s, int c)
{
	while (*s)
	{
		if (*s == (char)c)
			return ((char *)s);
		s++;
	}
	if ((char)c == '\0')
		return ((char *)s);
	return (NULL);
}

char	*ft_strjoin(char *s1, char *s2)
{
	size_t	i;
	size_t	j;
	char	*tmp;

	if (!s1)
	{
		s1 = (char *)malloc(1 * sizeof(char));
		s1[0] = '\0';
	}
	if (!s1 || !s2)
		return (NULL);
	tmp = malloc(sizeof(char) * ((ft_strlen(s1) + ft_strlen(s2)) + 1));
	if (tmp == NULL)
		return (NULL);
	i = -1;
	j = 0;
	if (s1)
		while (s1[++i] != '\0')
			tmp[i] = s1[i];
	while (s2[j] != '\0')
		tmp[i++] = s2[j++];
	tmp[ft_strlen(s1) + ft_strlen(s2)] = '\0';
	free(s1);
	return (tmp);
}

int	check_table(char **table, t_config *cfg, int i, int *count)
{
	long	n;

	if (is_flags(table[i]))
		make_flags(table[i], cfg);
	else if (is_number(table[i]))
	{
		n = ft_atoi(table[i]);
		if (!is_int(n))
		{
			free_table(table);
			return (0);
		}
		(*count)++;
	}
	else
	{
		free_table(table);
		return (0);
	}
	return (1);
}
