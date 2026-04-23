/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 14:07:00 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 16:08:05 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_data(char **tab, int index)
{
	int	i;

	i = 0;
	while (i < index)
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

static int	find_endl(char **txt)
{
	int	i;

	if (!txt || !*txt)
		return (0);
	i = 1;
	while (txt[i])
	{
		if (txt[i][0] == '\0')
			return (0);
		i++;
	}
	return (1);
}

int	main(int ar, char **av)
{
	char	**data;
	size_t	len;

	if (ar < 2)
		return (0);
	len = 0;
	if (find_endl(av) == 0)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	data = creat_argv(ar, av);
	while (data[len])
		len++;
	sort_controller(len, data);
	free_data(data, len);
	return (0);
}
