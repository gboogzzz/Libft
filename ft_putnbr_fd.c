/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:23:31 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 16:00:25 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	long	nbr;
	char	c;

	nbr = n;
	if (nbr < 0)
	{
		write(fd, "-", 1);
		nbr *= -1;
	}
	if (nbr >= 10)
	{
		ft_putnbr_fd((nbr / 10), fd);
	}
	c = (nbr % 10) + 48;
	write(fd, &c, 1);
}

/* int main(void)
{
	int n = 42;
	int fd = open("output.txt", O_WRONLY | O_CREAT, 0644);
	if (fd != -1)
	{
		ft_putnbr_fd(n, fd);
		close(fd);
	}
	else
		write (2, "Erro ao abrir ficheiro!\n", 24);
	return (0);
} */