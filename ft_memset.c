/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:38:25 by fazam             #+#    #+#             */
/*   Updated: 2026/10/19 21:06:31 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *ptr, int v, size_t n)
{
	unsigned char	*p;
	size_t			i;
	unsigned char	val;

	p = (unsigned char *)ptr;
	val = (unsigned char)v;
	i = 0;
	while (i < n)
	{
		p[i] = val;
		i++;
	}
	return (ptr);
}
