/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 12:32:28 by tsilaran          #+#    #+#             */
/*   Updated: 2026/01/30 10:11:27 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*pt;

	if (size != 0 && nmemb > ((size_t)-1) / size)
		return (NULL);
	pt = malloc(nmemb * size);
	if (!pt)
		return (pt);
	ft_memset(pt, 0, nmemb * size);
	return (pt);
}
