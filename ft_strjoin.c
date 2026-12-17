/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 16:20:09 by fazam             #+#    #+#             */
/*   Updated: 2026/10/18 17:19:42 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	s1_len;
	char	*new_s;

	s1_len = ft_strlen(s1);
	new_s = malloc(s1_len + ft_strlen(s2) + 1);
	if (new_s == 0 || !s1 || !s2)
		return (NULL);
	i = 0;
	while (s1[i] != 0)
	{
		new_s[i] = s1[i];
		i++;
	}
	i = 0;
	while (s2[i] != 0)
	{
		new_s[i + s1_len] = s2[i];
		i++;
	}
	new_s[i + s1_len] = 0;
	return (new_s);
}
