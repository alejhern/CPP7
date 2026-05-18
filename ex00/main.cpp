/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejhern <alejhern@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 15:24:25 by alejhern          #+#    #+#             */
/*   Updated: 2026/05/18 15:24:27 by alejhern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

int	main(void)
{
	int a = 2;
	int b = 3;

	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min(a, b) = " << min(a, b) << std::endl;
	std::cout << "max(a, b) = " << max(a, b) << std::endl;

	swap(a, b);
	std::cout << "After swap: a = " << a << ", b = " << b << std::endl;

	double c = 2.5;
	double d = 3.5;

	std::cout << "\nc = " << c << ", d = " << d << std::endl;
	std::cout << "min(c, d) = " << min(c, d) << std::endl;
	std::cout << "max(c, d) = " << max(c, d) << std::endl;

	swap(c, d);
	std::cout << "After swap: c = " << c << ", d = " << d << std::endl;

	char e = 'A';
	char f = 'B';

	std::cout << "\ne = " << e << ", f = " << f << std::endl;
	std::cout << "min(e, f) = " << min(e, f) << std::endl;
	std::cout << "max(e, f) = " << max(e, f) << std::endl;

	swap(e, f);
	std::cout << "After swap: e = " << e << ", f = " << f << std::endl;

	return (0);
}