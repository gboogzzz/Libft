/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 13:23:46 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 18:41:47 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*dest1;
	const char	*src1;

	i = 0;
	src1 = (const char *)src;
	dest1 = (char *)dest;
	if (dest1 == NULL || src1 == NULL)
		return (NULL);
	if (dest1 <= src1)
	{
		i = -1;
		while (++i < n)
			dest1[i] = src1[i];
	}
	else
	{
		i = n;
		while (i > 0)
		{
			i--;
			dest1[i] = src1[i];
		}
	}
	return (dest);
}

/* int main(void)
{
	char str[] = "ABCDEFGH";
	
	printf("Original: %s\n", str);
	
	ft_memmove(str + 2, str + 1, 3);
	
	printf("Depois:   %s\n", str);
	
	return (0);
}
 */