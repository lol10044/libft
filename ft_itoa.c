/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_itoa.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jialum <jialum@student.42kl.edu.my>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/09 19:04:16 by jialum           #+#    #+#              */
/*   Updated: 2026/12/12 09:08:52 by jialum          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static size_t	count_digits(long n)
{
	size_t	count;

	if (n == 0)
		return (1);
	count = 0;
	while (n > 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

char	*ft_itoa(int n)
{
	char	*res;
	long	num;
	size_t	len;

	num = n;
	if (num < 0)
		num *= -1;
	len = count_digits(num);
	if (n < 0)
		len++;
	res = malloc(len + 1);
	if (!res)
		return (NULL);
	res[len] = '\0';
	while (len > 0)
	{
		res[len - 1] = num % 10 + '0';
		num = num / 10;
		len--;
	}
	if (n < 0)
		res[0] = '-';
	return (res);
}
