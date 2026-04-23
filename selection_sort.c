/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   selection_sort.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/19 11:48:18 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/12 12:30:54 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_list *lst)
{
	int			i;
	int			min;
	long long	val;

	if (!lst || ft_lstsize(lst) == 1)
		return (0);
	min = 0;
	i = 0;
	val = *(long long *)lst->content;
	while (lst->next)
	{
		if (val > *(long long *)(lst->next)->content)
		{
			val = *(long long *)(lst->next)->content;
			min = i + 1;
		}
		lst = lst->next;
		i++;
	}
	return (min);
}

static void	select_op(t_list **lst_a, t_list **lst_b, int min, t_bench *cnt)
{
	if (min == 0)
		ft_push_b(lst_a, lst_b, cnt);
	else if (min == 1)
	{
		ft_swap(lst_a, 'a', cnt);
		ft_push_b(lst_a, lst_b, cnt);
	}
	else if (min > ft_lstsize(*lst_a) / 2)
		ft_rrotate(lst_a, 'a', cnt);
	else if (min <= ft_lstsize(*lst_a) / 2)
		ft_rotate(lst_a, 'a', cnt);
}

void	selection_sort(t_list **lst_a, t_list **lst_b, t_bench *cnt)
{
	int		min;

	if (!lst_a || !*lst_a)
		return ;
	while (ft_lstsize(*lst_a) > 3)
	{
		min = find_min(*lst_a);
		select_op(lst_a, lst_b, min, cnt);
	}
	sort_min_five(lst_a, lst_b, cnt);
	while (ft_lstsize(*lst_b) != 0)
		ft_push_a(lst_a, lst_b, cnt);
}
