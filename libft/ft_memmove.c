/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 09:53:52 by tsilaran          #+#    #+#             */
/*   Updated: 2026/02/03 11:32:29 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t			i;
	unsigned char	*pt_dst;
	unsigned char	*pt_src;

	i = 0;
	pt_dst = (unsigned char *)dest;
	pt_src = (unsigned char *)src;
	if (pt_dst > (unsigned char *)src)
	{
		while (n > 0)
		{
			pt_dst[n - 1] = pt_src[n - 1];
			n--;
		}
	}
	else
	{
		while (i < n)
		{
			pt_dst[i] = pt_src[i];
			i++;
		}
	}
	return (pt_dst);
}
