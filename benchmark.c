/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tsilaran <tsilaran@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:39:51 by tsilaran          #+#    #+#             */
/*   Updated: 2026/03/16 15:58:41 by tsilaran         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_bench(t_bench *bench)
{
	bench->disorder = 0;
	bench->total_op = 0;
	bench->strategy = 0;
	bench->valid = 0;
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
}

static char	*get_strategy(t_bench *bench)
{
	if (bench->strategy == 1)
		return ("Simple / O(n^2)\n");
	else if (bench->strategy == 2)
		return ("Medium O(n√n)\n");
	else if (bench->strategy == 3)
		return ("Complex O(n log n)\n");
	else if (bench->disorder < 0.2)
		return ("Adaptive / O(n^2)\n");
	else if (bench->disorder >= 0.2 && bench->disorder < 0.5)
		return ("Adaptive / O(n√n)\n");
	else
		return ("Adaptive / O(n log n)\n");
}

static void	ft_bench_utils(t_bench *bench, int fd)
{
	ft_putstr_fd("[bench] sa:  ", fd);
	ft_putnbr_fd(bench->sa, fd);
	ft_putstr_fd("  sb:  ", fd);
	ft_putnbr_fd(bench->sb, fd);
	ft_putstr_fd("  ss:  ", fd);
	ft_putnbr_fd(bench->ss, fd);
	ft_putstr_fd("  pa:  ", fd);
	ft_putnbr_fd(bench->pa, 2);
	ft_putstr_fd("  pb:  ", fd);
	ft_putnbr_fd(bench->pb, fd);
	ft_putstr_fd("\n[bench] ra:  ", fd);
	ft_putnbr_fd(bench->ra, fd);
	ft_putstr_fd("  rb:  ", fd);
	ft_putnbr_fd(bench->rb, fd);
	ft_putstr_fd("  rr:  ", fd);
	ft_putnbr_fd(bench->rr, fd);
	ft_putstr_fd("  rra:  ", fd);
	ft_putnbr_fd(bench->rra, fd);
	ft_putstr_fd("  rrb:  ", fd);
	ft_putnbr_fd(bench->rrb, fd);
	ft_putchar_fd('\n', fd);
}

void	ft_bench_mark(t_bench *bench)
{
	double	bf;
	double	af;
	int		fd;

	fd = 2;
	bf = bench->disorder * 100;
	af = ((bench->disorder * 100) - (int)bf) * 100;
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd((int)bf, fd);
	ft_putchar_fd('.', fd);
	ft_putnbr_fd((int)af, fd);
	if (af < 10)
		ft_putnbr_fd(0, fd);
	ft_putendl_fd("%", fd);
	ft_putstr_fd("[bench] strategy:  ", fd);
	ft_putstr_fd(get_strategy(bench), fd);
	ft_putstr_fd("[bench] total_ops:  ", fd);
	ft_putnbr_fd(bench->total_op, fd);
	ft_putchar_fd('\n', fd);
	ft_bench_utils(bench, fd);
}
