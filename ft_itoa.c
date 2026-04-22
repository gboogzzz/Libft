/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gguia-ma <gguia-ma@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/27 13:46:36 by gguia-ma          #+#    #+#             */
/*   Updated: 2025/10/30 15:17:26 by gguia-ma         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_digits(long nb)
{
	size_t	count;

	count = 0;
	if (nb == 0)
	{
		count = 1;
		return (count);
	}
	if (nb < 0)
		count++;
	while (nb != 0)
	{
		nb = nb / 10;
		count++;
	}
	return (count);
}

static char	*multi_digits(char *str, size_t digits, long n)
{
	long	nbr;

	if (n == 0)
	{
		str[0] = '0';
		return (str);
	}
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	while (n > 0)
	{
		nbr = n % 10;
		str[digits] = nbr + 48;
		n = n / 10;
		digits--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	char	*str;
	size_t	digits;
	long	nbr;

	nbr = n;
	digits = count_digits(nbr);
	str = malloc(digits + 1);
	if (str == NULL)
		return (NULL);
	str[digits] = '\0';
	digits--;
	str = multi_digits(str, digits, nbr);
	return (str);
}

/* int main(void)
{
	char *n = ft_itoa(-456);
	printf("transformacao apos itoa: %s", n);
	free(n);
	return (0);
} */
