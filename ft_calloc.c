/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 20:29:08 by fazam             #+#    #+#             */
/*   Updated: 2026/10/19 21:04:54 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	size_t		mem_size;
	void		*p;
	size_t		total;

	total = nmemb * size;
	if (nmemb != 0 && total / nmemb != size)
		return (0);
	mem_size = nmemb * size;
	p = malloc(mem_size);
	if (p == 0)
		return (NULL);
	ft_memset(p, 0, mem_size);
	return (p);
}
