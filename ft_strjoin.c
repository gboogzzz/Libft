/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 09:15:43 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 17:07:15 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	char	*s;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	i = ft_strlen(s1);
	j = ft_strlen(s2);
	s = malloc(i + j + 1);
	if (s == NULL)
		return (NULL);
	j = 0;
	i = 0;
	while (s1[i])
	{
		s[i] = s1[i];
		i++;
	}
	while (s2[j])
	{
		s[i + j] = s2[j];
		j++;
	}
	s[i + j] = '\0';
	return (s);
}

/* int main(void)
{
	char *s1 = "ola";
	char *s2 = "42";
	char *s;

	s = ft_strjoin(s1, s2);
	printf("String 1: %s\n", s1);
	printf("String 2: %s\n", s2);
	printf("Apos strjoin: %s\n", s);

	free(s);
	return (0);
} */