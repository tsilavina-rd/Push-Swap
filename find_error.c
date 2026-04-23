/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_error.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 08:59:23 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 15:58:47 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_cmd_valid(char *data)
{
	int	len;

	len = ft_strlen(data);
	if (ft_strncmp(data, "--bench", len) == 0 && len == 7)
		return (0);
	else if (ft_strncmp(data, "--simple", len) == 0 && len == 8)
		return (1);
	else if (ft_strncmp(data, "--medium", len) == 0 && len == 8)
		return (2);
	else if (ft_strncmp(data, "--complex", len) == 0 && len == 9)
		return (3);
	else if (ft_strncmp(data, "--adaptive", len) == 0 && len == 10)
		return (4);
	ft_putstr_fd("Error\n", 2);
	return (-1);
}

int	is_ordered(t_list *lst)
{
	t_list	*tmp;
	int		count;

	count = 0;
	tmp = lst;
	while (lst->next)
	{
		if (*(long long *)lst->content < *(long long *)(lst->next)->content)
			count++;
		lst = lst->next;
	}
	if (count == (ft_lstsize(tmp) - 1))
		return (1);
	return (0);
}

int	is_int_valid(t_list *lst)
{
	long long	val;

	val = 0;
	while (lst)
	{
		val = *(long long *)lst->content;
		if (val < INT_MIN || val > INT_MAX)
		{
			ft_putstr_fd("Error\n", 2);
			return (0);
		}
		lst = lst->next;
	}
	return (1);
}

int	check_duplicate(t_list *lst)
{
	t_list	*tmp;

	while (lst->next)
	{
		tmp = lst->next;
		while (tmp)
		{
			if (*(long long *)lst->content == *(long long *)tmp->content)
			{
				ft_putstr_fd("Error\n", 2);
				return (1);
			}
			tmp = tmp->next;
		}
		lst = lst->next;
	}
	return (0);
}
