/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 10:34:28 by tsilaran          #+#    #+#             */
/*   Updated: 2026/02/04 17:59:27 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_check_word(char const s1, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (s1 == set[i])
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*str;
	int		start;
	int		end;

	if (!s1 || !set)
	{
		str = ft_strdup("");
		return (str);
	}
	start = 0;
	end = ft_strlen(s1);
	while (s1[start] != '\0' && ft_check_word(s1[start], set) == 1)
		start++;
	while (end >= 0 && ft_check_word(s1[end - 1], set) == 1)
		end--;
	str = ft_substr(s1, start, (end - start));
	return (str);
}
