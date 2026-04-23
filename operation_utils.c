/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 13:39:40 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 15:58:54 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	disorder_metric(t_list *a)
{
	double	mistakes;
	double	pairs;
	t_list	*tmp;

	mistakes = 0;
	pairs = 0;
	while (a->next)
	{
		tmp = a;
		while (tmp->next)
		{
			pairs++;
			if (*(long long *)tmp->content > *(long long *)(tmp->next)->content)
				mistakes++;
			tmp = tmp->next;
		}
		a = a->next;
	}
	if (pairs == 0)
		return (0);
	return (mistakes / pairs);
}
