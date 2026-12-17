/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/15 17:08:35 by fazam             #+#    #+#             */
/*   Updated: 2026/10/18 16:18:09 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t n)
{
	size_t	i;
	size_t	slen;

	i = 0;
	slen = 0;
	while (src[slen] != 0)
	{
		slen++;
	}
	while (i < (n - 1) && n != 0 && src[i] != 0)
	{
		dest[i] = src[i];
		i++;
	}
	if (n != 0)
		dest[i] = 0;
	return (slen);
}
