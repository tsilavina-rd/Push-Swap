/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranking.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 10:48:47 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/12 12:10:21 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_caclul_key(t_list *lst, long long content)
{
	long long	val;

	val = ft_lstsize(lst) - 1;
	while (lst)
	{
		if (content < *(long long *)lst->content)
			val--;
		lst = lst->next;
	}
	return (val);
}

t_list	*ranking(t_list *lst)
{
	long long	*val;
	t_list		*key;
	t_list		*tmp;

	tmp = lst;
	val = malloc(sizeof(long long));
	if (!val)
		return (NULL);
	*val = ft_caclul_key(tmp, *(long long *)lst->content);
	key = ft_lstnew(val);
	lst = lst->next;
	while (lst)
	{
		val = malloc(sizeof(long long));
		if (!val)
			return (NULL);
		*val = ft_caclul_key(tmp, *(long long *)lst->content);
		ft_lstadd_back(&key, ft_lstnew(val));
		lst = lst->next;
	}
	return (key);
}
