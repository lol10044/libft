/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jialum <jialum@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 18:04:52 by jialum            #+#    #+#             */
/*  ; Updated: 2026/11/25 19:30:48 by jialum           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <libft.h>

int ft_strncmp(const char *s1, const char *s2, size_t n)
{
    size_t  i;

    i = 0;
    while (i < n && *s1 && *s1 == *s2)
    {
        i++;
        *s1++;
        *s2++;
    }
    if (i < n)
        return ((unsigned char) *s1 - (unsigned char) *s2);
    return(0);
}