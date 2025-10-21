/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakritah <aakritah@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 20:27:22 by aakritah          #+#    #+#             */
/*   Updated: 2025/10/12 15:51:30 by aakritah         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int	main(void)
{    
	Fixed a;
	Fixed const b(Fixed(5.05f) * Fixed(2));
    
    ft_log(a);
    ft_log(++a);
    ft_log(a);
    ft_log(a++);
    ft_log(a);
    ft_log(b);
    ft_log(Fixed::max(a, b));
    
	return (0);
}
