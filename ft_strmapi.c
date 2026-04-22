/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 16:43:28 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 17:10:04 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char	*str;
	size_t	len;
	size_t	i;

	if (s == NULL || f == NULL)
		return (NULL);
	i = 0;
	len = ft_strlen(s);
	str = malloc(len + 1);
	if (str == NULL)
		return (NULL);
	while (s[i])
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}
/* static char uplow(unsigned int i, char c)
{
	(void)i;
	
	if (c >= 'A' && c <= 'Z')
		return (c + 32);
	else if (c >= 'a' && c <= 'z')
		return (c - 32);
	return (c);
} */

/* int main(void)
{
	char *str = "olA42";
	char *res;
	
	res = ft_strmapi(str, uplow);
	printf("Apos strmapi: %s", res);
	free(res);
	return (0);
} */