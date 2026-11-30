/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_strrchr.c                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jialum <jialum@student.42kl.edu.my>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/26 18:52:05 by jialum           #+#    #+#              */
/*   Updated: 2026/11/29 23:35:15 by jialum          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strrchr(const char *s, int c)
{
	const char	*start;

	start = s;
	while (*s)
		s++;
	while (s != start)
	{
		if (*s == (char) c)
			return ((char *) s);
		s--;
	}
	if (*s == (char) c)
		return ((char *) s);
	return (NULL);
}
