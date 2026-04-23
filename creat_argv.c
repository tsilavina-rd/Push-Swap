/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   creat_argv.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 09:28:36 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 15:58:21 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*space_join(char const *s1, char const *s2)
{
	int		i;
	int		len;
	char	*txt;

	if (!s1)
		return (ft_strdup((char *)s1));
	else if (!s2)
		return (ft_strdup((char *)s2));
	len = ft_strlen(s1) + ft_strlen(s2);
	txt = (char *)malloc((len + 2) * sizeof(char));
	if (!txt)
		return (NULL);
	i = 0;
	while (i < len + 1)
	{
		if ((size_t)i < ft_strlen(s1))
			txt[i] = s1[i];
		else if ((size_t)i == ft_strlen(s1))
			txt[i] = ' ';
		else if (i <= (len + 1))
			txt[i] = s2[i - (ft_strlen(s1) + 1)];
		i++;
	}
	txt[i] = '\0';
	return (txt);
}

char	**creat_argv(int ar, char **av)
{
	char	**argv;
	char	*join;
	char	*tmp;
	int		i;

	if (ar > 1)
	{
		join = ft_strdup(av[1]);
		i = 2;
		while (i < ar)
		{
			tmp = ft_strdup(join);
			free(join);
			join = space_join(tmp, av[i]);
			free(tmp);
			i++;
		}
		join[ft_strlen(join)] = '\0';
		argv = ft_split(join, ' ');
		free(join);
		return (argv);
	}
	return (NULL);
}
