/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:27:47 by aboriske          #+#    #+#             */
/*   Updated: 2026/12/21 15:27:49 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}

/*
int	main()
{
	ft_putchar_fd('x', 1);
	int fd = open("testing/testputchar.txt", O_WRONLY | O_CREAT, 0777);
	ft_putchar_fd('x', fd);
	printf("\nCheck /testing/testputchar.txt file. Should have 'x'.\n");
	close(fd);
	return (0);
}
*/