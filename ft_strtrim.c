/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 17:36:19 by fazam             #+#    #+#             */
/*   Updated: 2026/10/18 21:22:17 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_in_set(char c, char const *set)
{
	size_t	i;

	i = 0;
	while (set[i] != 0)
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, const char *set)
{
	size_t	start;
	size_t	end;
	size_t	i;
	char	*trim_s;

	start = 0;
	if (!s1 || !set)
		return (NULL);
	while (s1[start] != 0 && ft_in_set(s1[start], set))
		start++;
	end = ft_strlen(s1);
	while (start < end && ft_in_set(s1[end - 1], set))
		end--;
	trim_s = malloc((end - start + 1) * sizeof(char));
	if (trim_s == NULL)
		return (NULL);
	i = 0;
	while ((start + i) < end)
	{
		trim_s[i] = s1[start + i];
		i++;
	}
	trim_s[i] = 0;
	return (trim_s);
}
