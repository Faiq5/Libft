/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fazam <fazam@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 23:41:53 by fazam             #+#    #+#             */
/*   Updated: 2026/10/19 00:33:46 by fazam            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	add_numbers(int i, int len, long nb, char *num);
static	int	int_len(int n);

char	*ft_itoa(int n)
{
	int		i;
	int		len;
	long	nb;
	char	*num;

	nb = n;
	i = 0;
	len = int_len(n);
	num = malloc((len + 1) * sizeof(char));
	if (num == NULL)
		return (NULL);
	num[len] = 0;
	if (n == 0)
		num[len -1] = '0';
	if (n < 0)
	{
		num[0] = '-';
		i++;
		nb *= -1;
	}
	add_numbers(i, len, nb, num);
	return (num);
}

static void	add_numbers(int i, int len, long nb, char *num)
{
	while (i < len)
	{
		len--;
		num[len] = (nb % 10) + '0';
		nb = nb / 10;
	}
}

static	int	int_len(int n)
{
	int		len;
	long	num;

	len = 0;
	num = n;
	if (n == 0 || n == -0)
		len++;
	if (n < 0)
	{
		len++;
		num *= -1;
	}
	while (num > 0)
	{
		num = num / 10;
		len++;
	}
	return (len);
}
