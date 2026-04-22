/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 09:51:18 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 16:57:03 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*cs;
	size_t	len;
	size_t	i;

	len = ft_strlen(s);
	cs = (char *)malloc(len + 1);
	if (cs == NULL)
		return (NULL);
	i = 0;
	while (i <= len)
	{
		cs[i] = s[i];
		i++;
	}
	return (cs);
}

/* int main(void)
{

	const char	*original = "Olá, mundo!";
	char		*copia;

	copia = ft_strdup(original);
	if (copia == NULL)
	{
		printf("Erro: malloc falhou!\n");
		return (1);
	}

	printf("String original: %s\n", original);
	printf("String duplicada: %s\n", copia);

	// verifica se apontam para endereços diferentes
	// a string original pode estar em um endereco qualquer
	// por ex mem estatica ou no stack ja a str copia esta numa
	// nova regia de memoria alocada (heap)
	if (copia != original)
		printf("As strings estão em endereços diferentes (ok!)\n");
	else
		printf("Erro: apontam para o mesmo endereço!\n");

	free(copia);
	return (0);
} */