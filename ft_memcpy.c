/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 12:51:02 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 18:55:34 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*dest1;
	const char	*src1;

	if (!dest && !src)
		return (NULL);
	i = 0;
	dest1 = (char *)dest;
	src1 = (const char *)src;
	while (i < n)
	{
		dest1[i] = src1[i];
		i++;
	}
	return (dest);
}

/* int main(void)
{
	char src[] = "Hello World";
	char dest[20];
	
	ft_memcpy(dest, src, 12);  // copia 12 bytes (incluindo '\0')
	
	printf("Origem: %s\n", src);
	printf("Destino: %s\n", dest);
	
	return (0);
} */