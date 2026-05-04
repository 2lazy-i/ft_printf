/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_uhexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/14 13:30:54 by mapatenk          #+#    #+#             */
/*   Updated: 2024/11/14 13:31:28 by mapatenk         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_uhexa(unsigned int n)
{
	char	digit;
	int		count;

	count = 0;
	if (n >= 16)
		count += print_uhexa(n / 16);
	if ((n % 16) < 10)
		digit = (n % 16) + '0';
	else
		digit = (n % 16) - 10 + 'A';
	write(1, &digit, 1);
	count += 1;
	return (count);
}
