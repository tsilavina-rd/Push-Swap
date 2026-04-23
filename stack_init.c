/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_init.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 09:41:11 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 16:10:32 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	stack_init(int size, char **data, t_list **lst)
{
	long long	*val;
	int			i;

	if (size < 1)
		return (free_data(data, size), 0);
	val = malloc(sizeof(long long));
	if (!val)
		return (0);
	*val = ft_atoll(data[0]);
	*lst = ft_lstnew(val);
	i = 1;
	while (i < size)
	{
		val = malloc(sizeof(long long));
		if (!val)
			return (0);
		*val = ft_atoll(data[i]);
		ft_lstadd_back(lst, ft_lstnew(val));
		i++;
	}
	if (!is_int_valid(*lst))
		return (free_data(data, size), 0);
	free_data(data, size);
	return (1);
}

static char	**creat_num(int ar, char **av, int size)
{
	int		i;
	size_t	j;
	char	**num;

	if (!av || !av)
		return (NULL);
	num = malloc(sizeof(char *) * (size + 2));
	if (!av)
		return (NULL);
	i = 0;
	j = 0;
	while (i < ar)
	{
		if (ft_atoll(av[i]) != 0 || ft_strncmp(av[i], "0", 1) == 0)
		{
			num[j] = ft_strdup(av[i]);
			j++;
		}
		i++;
	}
	return (num);
}

static int	is_number(char	*data)
{
	int	i;

	if (!data)
		return (0);
	i = 0;
	if (data[i] == '-' || data[i] == '+')
	{
		if (!data[i + 1])
			return (0);
		i++;
	}
	while (data[i])
	{
		if (!ft_isdigit(data[i]))
			return (0);
		i++;
	}
	return (1);
}

t_list	*creat_list(int size, char **data, t_bench *bench)
{
	int		i;
	size_t	count;
	t_list	*rank;
	t_list	*lst_a;

	i = 0;
	count = 0;
	rank = NULL;
	lst_a = NULL;
	while (i < size)
	{
		if (is_number(data[i]))
			count++;
		else if (is_cmd_valid(data[i]) == -1)
			return (NULL);
		else if (is_cmd_valid(data[i]) != 0)
			bench->strategy = is_cmd_valid(data[i]);
		else if (is_cmd_valid(data[i]) == 0)
			bench->valid = 1;
		i++;
	}
	stack_init(count, creat_num(size, data, count), &lst_a);
		rank = ranking(lst_a);
	ft_lstclear(&lst_a, free);
	return (rank);
}
