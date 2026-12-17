/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 20:03:38 by fazam             #+#    #+#             */
/*   Updated: 2026/10/19 21:08:15 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t n)
{
	size_t	idest;
	size_t	isrc;
	size_t	i;

	idest = 0;
	while (dest[idest] != 0 && idest < n)
	{
		idest++;
	}
	isrc = 0;
	while (src[isrc] != 0)
	{
		isrc++;
	}
	if (idest == n)
		return (n + isrc);
	i = 0;
	while (src[i] != 0 && n != 0 && (idest + i) < (n - 1))
	{
		dest[idest + i] = src[i];
		i++;
	}
	dest[idest + i] = 0;
	return (idest + isrc);
}
