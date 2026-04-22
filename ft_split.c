/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 10:27:37 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 16:39:49 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			count++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (count);
}

static char	*get_word(char const *s, size_t start, size_t len)
{
	char	*str;
	size_t	i;

	i = 0;
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

static void	free_all(char **arr, size_t arrlen)
{
	size_t	i;

	i = 0;
	while (i < arrlen)
	{
		free(arr[i]);
		i++;
	}
	free (arr);
}

static int	fill_words(const char *s, char c, char **a)
{
	size_t	i;
	size_t	j;
	size_t	st;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		st = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > st)
		{
			a[j] = get_word(s, st, i - st);
			if (!a[j])
				return (free_all(a, j), 0);
		}
		j += (i > st);
	}
	a[j] = NULL;
	return (1);
}

char	**ft_split(char const *s, char c)
{
	char	**a;

	if (!s)
		return (NULL);
	a = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!a)
		return (NULL);
	if (!fill_words(s, c, a))
		return (NULL);
	return (a);
}

/* int	main(void)
{
	char	**res;
	int		i;

	res = ft_split("  Hello  World  42  ", ' ');
	if (!res)
		return (1);
	i = 0;
	while (res[i])
	{
		printf("[%s]\n", res[i]);
		i++;
	}
	i = 0;
	while (res[i])
	{
		free(res[i]);
		i++;
	}
	free(res);
	return (0);
}
 */