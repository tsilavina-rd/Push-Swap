/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 11:04:18 by tsilaran          #+#    #+#             */
/*   Updated: 2026/02/03 06:53:07 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft_clear(char **split, int size_tab)
{
	while (size_tab >= 0)
	{
		free(split[size_tab]);
		size_tab--;
	}
	free(split);
}

static char	**ft_check_res(char **split, int size_tab)
{
	int	i;

	i = 0;
	while (i < size_tab)
	{
		if (!split[i])
		{
			ft_clear(split, i);
			return (NULL);
		}
		i++;
	}
	return (split);
}

static int	ft_count_words(char const *s, char c)
{
	int	check;
	int	count;

	check = 0;
	count = 0;
	while (*s)
	{
		if (*s != c && !check)
		{
			check = 1;
			count++;
		}
		else if (*s == c)
			check = 0;
		s++;
	}
	return (count);
}

char	**ft_split(char const *s, char c)
{
	char	**str;
	int		start;
	int		i;
	int		j;

	if (!s)
		return (NULL);
	str = (char **)malloc(sizeof(char *) * (ft_count_words(s, c) + 1));
	if (!str)
		return (NULL);
	j = 0;
	i = 0;
	while (s[i] != '\0')
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (start < i)
			str[j++] = ft_substr(s, start, i - start);
	}
	str[j] = NULL;
	str = ft_check_res(str, j);
	return (str);
}
