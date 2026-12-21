/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aboriske <aboriske@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 15:28:04 by aboriske          #+#    #+#             */
/*   Updated: 2026/12/21 15:28:05 by aboriske         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}

/*
int	main()
{
	ft_putendl_fd("Hello World!", 1);
	int fd1 = open("testing/testputendl.txt", O_WRONLY | O_CREAT, 0777);
	ft_putendl_fd("Hello World!", fd1);
	printf("\nCheck /testing/testputendl.txt file.");
	printf(" Should have \"Hello World!\".\n");
	close(fd1);
	return (0);
}
*/