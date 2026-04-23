/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 14:50:27 by tsilaran          #+#    #+#             */
/*   Updated: 2026/01/29 07:04:47 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	char	c;
	long	n_n;

	n_n = (long)n;
	if (n_n < 0)
	{
		n_n *= -1;
		write(fd, "-", 1);
	}
	c = (n_n % 10) + '0';
	if (n_n >= 10)
		ft_putnbr_fd((n_n / 10), fd);
	write(fd, &c, 1);
}
