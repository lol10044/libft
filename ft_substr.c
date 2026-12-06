/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_substr.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jialum <jialum@student.42kl.edu.my>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/05 10:47:06 by jialum           #+#    #+#              */
/*   Updated: 2026/12/06 20:44:57 by jialum          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	s_len;
	size_t	rel_len;

	s_len = ft_strlen(s);
	if (start >= s_len)
		rel_len = 0;
	else if (len < (s_len - start))
		rel_len = len;
	else
		rel_len = s_len - start;
	sub = malloc(rel_len * sizeof(char) + 1);
	if (!sub)
		return (NULL);
	ft_memcpy(sub, s + start, rel_len);
	sub[rel_len] = '\0';
	return (sub);
}
