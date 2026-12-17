/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 21:24:24 by fazam             #+#    #+#             */
/*   Updated: 2026/10/29 15:03:19 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	size_t	count_words(char const *s, char c);
static char		**put_string(char **strings, const char *s, char c);
static char		*ft_strndup(char const *src_string, size_t st, size_t e);
static int		free_mem(char **strings, int i);

char	**ft_split(char const *s, char c)
{
	char	**f_array;

	if (!s)
		return (0);
	f_array = malloc((count_words(s, c) + 1) * sizeof(*f_array));
	if (f_array == NULL)
		return (NULL);
	if (put_string(f_array, s, c) == NULL)
	{
		free(f_array);
		return (NULL);
	}
	return (f_array);
}

static	size_t	count_words(char const *s, char c)
{
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] != c && i == 0)
			j++;
		else if (i != 0 && s[i] != c && s[i - 1] == c)
			j++;
		i++;
	}
	return (j);
}

static char	**put_string(char **strings, const char *s, char c)
{
	size_t	i;
	size_t	word_count;
	size_t	start;
	size_t	end;

	i = 0;
	word_count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		end = i;
		strings[word_count] = ft_strndup(s, start, end);
		if (free_mem(strings, word_count) == 0)
			return (NULL);
		word_count++;
	}
	strings[word_count] = 0;
	return (strings);
}

static char	*ft_strndup(char const *src_string, size_t st, size_t e)
{
	size_t		i;
	char		*n_string;

	i = 0;
	n_string = (char *)malloc((e - st + 1) * sizeof(char));
	if (n_string == NULL)
		return (NULL);
	while (st < e)
	{
		n_string[i] = src_string[st];
		i++;
		st++;
	}
	n_string[i] = 0;
	return (n_string);
}

static int	free_mem(char **strings, int i)
{
	if (strings[i] == NULL)
	{
		while (i > 0)
		{
			i--;
			free(strings[i]);
		}
		return (0);
	}
	return (1);
}
