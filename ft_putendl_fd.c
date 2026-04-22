/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 11:08:32 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 15:59:00 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	size_t	i;

	i = 0;
	if (s == NULL)
		return ;
	while (s[i])
	{
		write(fd, &s[i], 1);
		i++;
	}
	write(fd, "\n", 1);
}

/* int main(void)
{
	char *str = "ola42";
	int fd = open("output.txt", O_WRONLY | O_CREAT, 0644);
	if (fd != -1)
	{
		ft_putendl_fd(str, fd);
		close(fd);
	}
	else
		write (2, "Erro ao abrir ficheiro!\n", 24);
	return (0);
} */