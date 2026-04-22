/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 11:37:55 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 17:13:23 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	a;
	char	*str;

	str = (char *)s;
	a = (char)c;
	i = ft_strlen(str);
	while (i >= 0)
	{
		if (str[i] == a)
		{
			return (&str[i]);
		}
		i--;
	}
	return (NULL);
}

/* int main(void)
{
	char *s;
	char *str;
	
	s = "ola tudo bem";
	str = ft_strrchr(s, 'o');
	if (str)
		printf("%c", *str);
	else 
		printf("Caractere nao encontrado");
	return (0);
} */