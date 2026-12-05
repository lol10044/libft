/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_memchr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jialum <jialum@student.42kl.edu.my>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/02 18:39:32 by jialum           #+#    #+#              */
/*   Updated: 2026/12/02 19:05:08 by jialum          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *ptr, int ch, size_t n)
{
	const unsigned char	*p;

	p = (const unsigned char *) ptr;
	while (n)
	{
		if (*p == (unsigned char) ch)
			return ((void *) p);
		p++;
		n--;
	}
	return (NULL);
}
