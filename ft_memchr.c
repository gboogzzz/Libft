/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 12:28:05 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 15:15:07 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	const unsigned char	*str;
	size_t				i;
	unsigned char		a;

	str = (const unsigned char *)s;
	i = 0;
	a = (unsigned char)c;
	while (i < n)
	{
		if (str[i] == a)
			return ((void *)&str[i]);
		i++;
	}
	return (NULL);
}

/* int main(void)
{
	char *s;
	char *str;
	
	s = "ola tudo bem";
	str = ft_memchr(s, 'o', 3);
	if (str)
		printf("%c", *str);
	else 
		printf("Caractere nao encontrado");
	return (0);
} */