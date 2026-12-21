/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:28:25 by aboriske          #+#    #+#             */
/*   Updated: 2026/12/21 15:28:27 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nbr;

	nbr = n;
	if (nbr < 0)
	{
		ft_putchar_fd('-', fd);
		nbr = -nbr;
	}
	if (nbr >= 10)
	{
		ft_putnbr_fd(nbr / 10, fd);
		ft_putchar_fd((nbr % 10) + '0', fd);
	}
	else
		ft_putchar_fd(nbr + '0', fd);
}

/*
int	main()
{
	ft_putstr_fd("910\t\t: ", 1);
	ft_putnbr_fd(910, 1);
	ft_putstr_fd("\n123456789\t: ", 1);
	ft_putnbr_fd(123456789, 1);
	ft_putstr_fd("\n0\t\t: ", 1);
	ft_putnbr_fd(0, 1);
	ft_putstr_fd("\n-8453\t\t: ", 1);
	ft_putnbr_fd(-8453, 1);
	ft_putstr_fd("\n2003\t\t: ", 1);
	ft_putnbr_fd(+2003, 1);
	ft_putstr_fd("\n-2147483648\t: ", 1);
	ft_putnbr_fd(-2147483648, 1);
	ft_putstr_fd("\n", 1);
	int fd2 = open("testing/testputnbr.txt", O_WRONLY | O_CREAT, 0777);
	ft_putnbr_fd(910, fd2);
	printf("\nCheck /testing/testputnbr.txt file. Should have \"910\".\n");
	close(fd2);
	return (0);
}
*/