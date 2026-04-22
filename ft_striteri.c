/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 08:39:02 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 16:58:01 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (s == NULL || f == NULL)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}

/* void plusone(unsigned int i, char *c)
{
	(void)i;
	if (*c >= '0' && *c <= '9')
		*c = *c + 1;
} */
/* int main(void)
{
	char str[]= "1234";
	printf("antes de ft_striteri: %s\n", str);
	ft_striteri(str, plusone);
	printf("apos ft_striteri: %s", str);
	return (0);
} */