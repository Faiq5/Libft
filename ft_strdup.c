/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 22:03:22 by fazam             #+#    #+#             */
/*   Updated: 2026/10/18 16:17:46 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	int		o;
	char	*d;

	o = 0;
	while (src[o])
	{
		o++;
	}
	d = malloc((o + 1) * sizeof(char));
	if (d == NULL)
		return (NULL);
	o = 0;
	while (src[o])
	{
		d[o] = src[o];
		o++;
	}
	d[o] = '\0';
	return (d);
}
