/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_lhexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 12:40:19 by mapatenk          #+#    #+#             */
/*   Updated: 2024/11/14 15:06:28 by mapatenk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_lhexa(unsigned int n)
{
	char	digit;
	int		count;

	count = 0;
	if (n >= 16)
		count += print_lhexa(n / 16);
	if ((n % 16) < 10)
		digit = (n % 16) + '0';
	else
		digit = (n % 16) - 10 + 'a';
	write(1, &digit, 1);
	count += 1;
	return (count);
}
