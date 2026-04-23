/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 14:10:50 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/12 10:15:36 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_list **lst, char cmd, t_bench *cnt)
{
	t_list	*first;

	if (!lst || !*lst || ft_lstsize(*lst) < 2)
		return ;
	first = (*lst)->content;
	(*lst)->content = ((*lst)->next)->content;
	((*lst)->next)->content = first;
	if (cmd == 'a')
		cnt->sa++;
	if (cmd == 'b')
		cnt->sb++;
	cnt->total_op++;
	ft_putchar_fd('s', 1);
	ft_putchar_fd(cmd, 1);
	ft_putchar_fd('\n', 1);
}

void	ft_rotate(t_list **lst, char cmd, t_bench *cnt)
{
	t_list	*first;
	t_list	*last;

	if (!lst || !*lst || ft_lstsize(*lst) < 2)
		return ;
	first = *lst;
	*lst = (*lst)->next;
	last = ft_lstlast(*lst);
	last->next = first;
	(last->next)->next = NULL;
	if (cmd == 'a')
		cnt->ra++;
	if (cmd == 'b')
		cnt->rb++;
	cnt->total_op++;
	ft_putchar_fd('r', 1);
	ft_putchar_fd(cmd, 1);
	ft_putchar_fd('\n', 1);
}

void	ft_rrotate(t_list **lst, char cmd, t_bench *cnt)
{
	t_list	*prev;
	t_list	*last;

	if (!lst || !*lst | !(*lst)->next)
		return ;
	prev = *lst;
	while (prev->next->next)
		prev = prev->next;
	last = prev->next;
	prev->next = NULL;
	last->next = *lst;
	*lst = last;
	if (cmd == 'a')
		cnt->rra++;
	if (cmd == 'b')
		cnt->rrb++;
	cnt->total_op++;
	ft_putstr_fd("rr", 1);
	ft_putchar_fd(cmd, 1);
	ft_putchar_fd('\n', 1);
}

void	ft_push_a(t_list **lst_a, t_list **lst_b, t_bench *cnt)
{
	t_list	*tmp;

	if (!lst_b || !*lst_b)
		return ;
	tmp = *lst_b;
	*lst_b = (*lst_b)->next;
	tmp->next = *lst_a;
	*lst_a = tmp;
	cnt->pa++;
	cnt->total_op++;
	ft_putendl_fd("pa", 1);
}

void	ft_push_b(t_list **lst_a, t_list **lst_b, t_bench *cnt)
{
	t_list	*tmp;

	if (!lst_a || !*lst_a)
		return ;
	tmp = *lst_a;
	*lst_a = tmp->next;
	tmp->next = *lst_b;
	*lst_b = tmp;
	cnt->pb++;
	cnt->total_op++;
	ft_putendl_fd("pb", 1);
}
