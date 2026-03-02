/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyramana <nyramana@42student.antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 13:57:23 by nyramana          #+#    #+#             */
/*   Updated: 2026/02/25 12:37:46 by nyramana         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(t_stack *a, t_stack *b, t_stats *st)
{
	double	disorder;

	disorder = compute_disorder(a);
	if (disorder < 0.2 || a->size <= 5)
		simple_sort(a, b, st);
	else if ((0.2 <= disorder && disorder < 0.5) || a->size <= 100)
		medium_sort(a, b, st);
	else if (disorder >= 0.5)
		complex_redix_sort(a, b, st);
}
