/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 11:48:33 by tsilaran          #+#    #+#             */
/*   Updated: 2026/02/04 18:09:19 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count_len_nb(int nb)
{
	int	len_nb;

	len_nb = 0;
	if (nb <= 0)
		len_nb = 1;
	while (nb != 0)
	{
		len_nb++;
		nb /= 10;
	}
	return (len_nb);
}

char	*ft_itoa(int n)
{
	char	*str;
	long	l_n;
	int		tmp;
	int		len_nb;

	tmp = n;
	l_n = (long)n;
	len_nb = ft_count_len_nb(n);
	if (n < 0)
		l_n *= -1;
	str = malloc(sizeof(char) * (len_nb + 1));
	if (!str)
		return (NULL);
	str[len_nb] = '\0';
	if (l_n == 0)
		str[0] = '0';
	while (len_nb--)
	{
		str[len_nb] = (l_n % 10) + '0';
		l_n = l_n / 10;
	}
	if (tmp < 0)
		str[0] = '-';
	return (str);
}
