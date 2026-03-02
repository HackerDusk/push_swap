/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 12:57:46 by srandro           #+#    #+#             */
/*   Updated: 2026/02/25 14:17:49 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int	*arr;
	int	size;
}		t_stack;

typedef enum e_flags
{
	ALGO_SIMPLE,
	ALGO_MEDIUM,
	ALGO_COMPLEX,
	ALGO_ADAPTIVE
}		t_flags;

typedef struct s_config
{
	t_flags	algo;
	int		bench;
}		t_config;

typedef struct s_stats
{
	int	sa;
	int	sb;
	int	ss;
	int	pa;
	int	pb;
	int	ra;
	int	rb;
	int	rr;
	int	rra;
	int	rrb;
	int	rrr;
	int	total;
}		t_stats;

// Utils
int		ft_strlen(const char *str);
int		ft_strcmp(char *s1, char *s2);
char	*ft_strchr(const char *s, int c);
char	*ft_strjoin(char *s1, char *s2);
char	*ft_strdup(const char *s1);
char	**ft_split(char const *s, char c);
void	*ft_memset(void *b, int c, size_t len);
void	free_table(char **table);
long	ft_atoi(const char *str);
void	ft_putstr_fd(char *s, int fd);
void	ft_putnbr_fd(int nb, int fd);

// Error handlers
int		is_int(long n);
int		is_number(const char *str);
int		has_duplicate(t_stack *a);
int		is_sorted(t_stack *a);
int		is_flags(const char *str);
int		check_table(char **table, t_config *cfg, int i, int *count);

// Initializer
int		init_stack(t_stack *stack, int count);
int		*reverse_stack(int *arr, int size);
void	free_stacks(t_stack *a, t_stack *b);
int		init_stacks(t_stack *a, t_stack *b, char **av, t_config *cfg);
void	make_flags(const char *str, t_config *cfg);

// Operations
void	pa(t_stack *a, t_stack *b, t_stats *st);
void	pb(t_stack *a, t_stack *b, t_stats *st);
void	sa(t_stack *a, t_stats *st);
void	sb(t_stack *b, t_stats *st);
void	ra(t_stack *a, t_stats *st);
void	rb(t_stack *b, t_stats *st);
void	rra(t_stack *a, t_stats *st);
void	rrb(t_stack *b, t_stats *st);
int		ft_rank(t_stack *a);
void	sort_three(t_stack *a, t_stats *st);

// Algorithms
void	simple_sort(t_stack *a, t_stack *b, t_stats *st);
void	medium_sort(t_stack *a, t_stack *b, t_stats *st);
void	complex_redix_sort(t_stack *a, t_stack *b, t_stats *st);
void	adaptive_sort(t_stack *a, t_stack *b, t_stats *st);

// Benchmark
double	compute_disorder(t_stack *a);
void	print_bench(t_stats *st, double disorder, t_flags strategy);

#endif
