/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strnstr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jialum <jialum@student.42kl.edu.my>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 16:34:40 by jialum           #+#    #+#              */
/*   Updated: 2026/11/29 23:35:12 by jialum          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *small, size_t len)
{
	const char	*b;
	const char	*s;
	size_t		r;

	if (*small == '\0')
		return ((char *) big);
	while (*big && len > 0)
	{
		b = big;
		s = small;
		r = len;
		while (r > 0 && *b && *s && *b == *s)
		{
			b++;
			s++;
			r--;
		}
		if (*s == '\0')
			return ((char *) big);
		big++;
		len--;
	}
	return (NULL);
}
