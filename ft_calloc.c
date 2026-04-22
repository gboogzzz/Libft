/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 09:15:26 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 16:51:19 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*ptr;
	size_t	totalsize;
	size_t	i;

	i = 0;
	if (nmemb == 0 || size == 0)
		return (malloc(1));
	if (nmemb != 0 && size > SIZE_MAX / nmemb)
		return (NULL);
	totalsize = nmemb * size;
	ptr = malloc(totalsize);
	if (ptr == NULL)
		return (NULL);
	while (i < totalsize)
	{
		((unsigned char *)ptr)[i] = 0;
		i++;
	}
	return (ptr);
}
	//l24-25
	// Verifica overflows na memoria.
	// Comparamos a divisao SIZE_MAX / nmemb em vez da multiplicacao
	// size * nmemb para nao correr o risco de o valor dar a volta
	// e ficar mais pequeno, passando assim pela verificacao
	//l26-37
	// Alocamos memoria total no pointer com malloc.
	// Nao damos cast no malloc pq ja retorna um void ptr
	// e a sua conversao e automatica
	//l30-34
	// Inicializamos cada byte a 0.
	// Damos cast de void para unsigned char, pois o cast 
	// e so uma alteracao temporaria nesta operacao para
	// podermos manipular a memoria byte a byte
/* int main(void)
{
	int *array;
	size_t i;
	size_t nmemb;

	nmemb = 5;
	i = 0;

	array = (int *)ft_calloc(nmemb, sizeof(int));
	if (array == NULL)
	{
		printf("erro na alocaco de memoria");
		return (1);
	}
	printf("Valores apos calloc: \n");
	while (nmemb > i)
	{
		printf("array[%zu] = %d\n", i, array[i]);
		i++;
	}
	free (array);
	return (0);
} */