/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 09:15:56 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 18:31:41 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*out(void)
{
	char	*sub;

	sub = malloc(1);
	if (sub == NULL)
		return (NULL);
	sub[0] = '\0';
	return (sub);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	slen;

	if (s == NULL)
		return (NULL);
	slen = ft_strlen(s);
	if (start >= slen)
	{
		sub = out();
		return (sub);
	}
	if (slen - start < len)
		len = slen - start;
	sub = malloc(len + 1);
	if (sub == NULL)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		sub[i] = s[start + i];
		i++;
	}
	sub[i] = '\0';
	return (sub);
}

/* int main(void)
{
	char *s = "Olá, mundo!";
	char *sub1 = ft_substr(s, 0, 3);   // "Olá"
	char *sub2 = ft_substr(s, 4, 5);   // "mundo"
	char *sub3 = ft_substr(s, 20, 5);  // ""

	printf("Sub1: %s\n", sub1);
	printf("Sub2: %s\n", sub2);
	printf("Sub3: %s\n", sub3);

	free(sub1);
	free(sub2);
	free(sub3);
	return 0;
} */