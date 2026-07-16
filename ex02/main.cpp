/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejhern <alejhern@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 15:56:17 by alejhern          #+#    #+#             */
/*   Updated: 2026/05/18 15:56:20 by alejhern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "Array.hpp"
#include <iostream>

struct		s_test
{
	int		a;
	char	b;
};

#define RESET "\033[0m"
#define YELLOW "\033[33m"
#define RED "\033[31m"
#define GREEN "\033[32m"

template <typename T> void printArray(const Array<T> &arr,
	const std::string &name)
{
	std::cout << name << " (size=" << arr.size() << "): ";
	for (unsigned int i = 0; i < arr.size(); i++)
		std::cout << arr[i] << " ";
	std::cout << std::endl;
}

int	main(void)
{
	std::cout << YELLOW << "\n=== EMPTY ARRAY ===" << RESET << std::endl;
	{
		Array<int> empty;
		std::cout << "size: " << empty.size() << std::endl;

		try
		{
			std::cout << empty[0] << std::endl;
		}
		catch (std::exception &e)
		{
			std::cout << "Access empty array: " << e.what() << std::endl;
		}
	}

	std::cout << YELLOW << "\n=== BASIC INT ARRAY ===" << RESET << std::endl;
	{
		Array<int> a(5);
		for (unsigned int i = 0; i < a.size(); i++)
			a[i] = i * 10;

		printArray(a, "a");

		std::cout << "Testing bounds:" << std::endl;
		try
		{
			std::cout << a[10] << std::endl;
		}
		catch (std::exception &e)
		{
			std::cout << "Out of bounds: " << e.what() << std::endl;
		}
	}

	std::cout << YELLOW << "\n=== DOUBLE ARRAY ===" << RESET << std::endl;
	{
		Array<double> a(8);
		for (unsigned int i = 0; i < a.size(); i++)
			a[i] = i / 3.0;

		printArray(a, "double");
	}

	std::cout << YELLOW << "\n=== COPY CONSTRUCTOR (DEEP COPY TEST) ===" << RESET << std::endl;
	{
		Array<int> a(5);
		for (unsigned int i = 0; i < a.size(); i++)
			a[i] = i;

		Array<int> copy(a);

		std::cout << "Original before change:\n";
		printArray(a, "a");

		std::cout << "Copy before change:\n";
		printArray(copy, "copy");

		a[0] = 999;

		std::cout << "After modifying original:\n";
		printArray(a, "a");
		printArray(copy, "copy");
	}

	std::cout << YELLOW << "\n=== ASSIGNMENT OPERATOR (DEEP COPY TEST) ===" << RESET << std::endl;
	{
		Array<int> a(3);
		Array<int> b(10);

		for (unsigned int i = 0; i < a.size(); i++)
			a[i] = i + 1;

		for (unsigned int i = 0; i < b.size(); i++)
			b[i] = 100;

		b = a;

		std::cout << "After assignment b = a:\n";
		printArray(a, "a");
		printArray(b, "b");

		a[0] = 777;

		std::cout << "After modifying a:\n";
		printArray(a, "a");
		printArray(b, "b");
	}

	std::cout << YELLOW << "\n=== SELF ASSIGNMENT ===" << RESET << std::endl;
	{
		Array<int> a(4);

		for (unsigned int i = 0; i < a.size(); i++)
			a[i] = i;

		Array<int>& self = a;
		a = self;

		printArray(a, "a (self assigned)");
	}

	std::cout << YELLOW << "\n=== CONST CORRECTNESS ===" << RESET << std::endl;
	{
		Array<int> a(5);
		for (unsigned int i = 0; i < a.size(); i++)
			a[i] = i + 1;

		const Array<int> c(a);

		printArray(c, "const array");
	}

	std::cout << YELLOW << "\n=== LARGE ARRAY ===" << RESET << std::endl;
	{
		Array<int> big(100);

		for (unsigned int i = 0; i < big.size(); i++)
			big[i] = i * i;

		std::cout << "big[50] = " << big[50] << std::endl;
		std::cout << "big[99] = " << big[99] << std::endl;
	}

	std::cout << YELLOW << "\n=== STRUCT TEST ===" << RESET << std::endl;
	{
		Array<s_test> arr(5);

		for (unsigned int i = 0; i < arr.size(); i++)
		{
			arr[i].a = i;
			arr[i].b = 'A' + i;
		}

		for (unsigned int i = 0; i < arr.size(); i++)
		{
			std::cout << "[" << arr[i].a << "," << arr[i].b << "] ";
		}
		std::cout << std::endl;
	}

	std::cout << GREEN << "\n=== ALL TESTS DONE ===" << RESET << std::endl;

	return (0);
}
