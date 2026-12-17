/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 22:54:05 by fazam             #+#    #+#             */
/*   Updated: 2026/10/19 22:19:17 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	p;

	i = 0;
	p = (char)c;
	while (s[i] != 0)
		i++;
	while (s[i] != p && i != 0)
	{
		i--;
	}
	if (s[i] == p)
		return ((char *)(s + i));
	return (NULL);
}
