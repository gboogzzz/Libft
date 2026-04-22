/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/23 08:59:47 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/27 10:22:47 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	char	a;
	char	*str;

	str = (char *)s;
	a = (char)c;
	i = 0;
	while (str[i])
	{
		if (str[i] == a)
		{
			return (&str[i]);
		}
		i++;
	}
	if (str[i] == a)
		return (&str[i]);
	return (NULL);
}
/* int main(void)
{
	char *s;
	char *str;
	
	s = "ola tudo bem";
	str = ft_strchr(s, 'o');
	if (str)
		printf("%c", *str);
	else 
		printf("Caractere nao encontrado");
	return (0);
} */