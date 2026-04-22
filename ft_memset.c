/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 15:57:07 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/22 15:56:50 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;
	char	*s1;

	i = 0;
	s1 = (char *)s;
	while (i < n)
	{
		s1[i] = c;
		i++;
	}
	return (s);
}

/* int main(void)
{
	char str[20] = "Hello World";
	
	printf("Antes: %s\n", str);
	ft_memset(str, '*', 5);
	printf("Depois: %s\n", str);
	
	return (0);
} */