/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 01:33:52 by fazam             #+#    #+#             */
/*   Updated: 2026/10/18 16:18:32 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *s1, const char *s2, size_t n)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (s2[0] == 0)
		return ((char *)s1);
	while (i < n && s1[i] != 0)
	{
		if (s2[0] == s1[i])
		{
			j = 0;
			while (s1[j + i] == s2[j] && (i + j) < n)
			{
				j++;
				if (s2[j] == 0)
					return ((char *)(s1 + i));
			}
		}
		i++;
	}
	return (0);
}
