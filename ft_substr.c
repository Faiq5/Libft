/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 23:28:57 by fazam             #+#    #+#             */
/*   Updated: 2026/10/19 11:04:58 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t		i;
	size_t		s_len;
	char		*ss;

	s_len = ft_strlen(s);
	if (s_len <= start)
		len = 0;
	else if (len > (s_len - start))
		len = (s_len - start);
	ss = malloc((len + 1) * sizeof(char));
	if (ss == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		ss[i] = s[i + start];
		i++;
	}
	ss[i] = 0;
	return (ss);
}
