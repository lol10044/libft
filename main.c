/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: jialum <jialum@student.42kl.edu.my>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/06 20:45:22 by jialum           #+#    #+#              */
/*   Updated: 2026/12/06 20:45:22 by jialum          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include "libft.h"

static void	test(const char *s, unsigned int start, size_t len)
{
	char	*r;

	r = ft_substr(s, start, len);
	printf("(\"%s\", %u, %zu) -> [%s]\n", s, start, len, r);
	free(r);
}

int	main(void)
{
	test("hello", 1, 3);
	// [ell]
	test("hello", 3, 100);
	// [lo]
	test("hello", 10, 3);
	// []
	test("hello", 1, 0);
	// []
	test("", 0, 5);
	// []
	return (0);
}
