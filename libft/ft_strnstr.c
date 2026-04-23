/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 10:14:41 by tsilaran          #+#    #+#             */
/*   Updated: 2026/01/27 13:49:36 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	len_lit;

	i = 0;
	len_lit = ft_strlen(little);
	if (ft_strncmp(little, "", 1) == 0)
		return ((char *)big);
	while (big[i] != '\0' && (len_lit + i) - 1 < len)
	{
		if (big[i] == little[0])
		{
			if (ft_strncmp(&big[i], little, len_lit) == 0)
				return ((char *)&big[i]);
		}
		i++;
	}
	return (NULL);
}
