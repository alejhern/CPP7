/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejhern <alejhern@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 15:31:19 by alejhern          #+#    #+#             */
/*   Updated: 2026/05/18 15:31:21 by alejhern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"
#include <cctype>
#include <cstdlib>
#include <iostream>
#include <string>

// ====== funciones de test ======

template <typename T> void printElement(const T &x)
{
	std::cout << x << " ";
}

template <typename T> void increment(T &x)
{
	x++;
}

void	toUpper(std::string &s)
{
	for (size_t i = 0; i < s.size(); i++)
		s[i] = std::toupper(s[i]);
}

void	addTen(int &x)
{
	x += 10;
}

// ====== helpers ======

void	printHeader(const std::string &title)
{
	std::cout << "\n==== " << title << " ====\n";
}

// ====== TESTS ======

void	test_ints(void)
{
	int	arr[] = {1, 2, 3, 4, 5};

	printHeader("INT TEST");
	std::cout << "Original: ";
	iter(arr, 5, printElement<int>);
	std::cout << std::endl;
	iter(arr, 5, increment<int>);
	std::cout << "After increment: ";
	iter(arr, 5, printElement<int>);
	std::cout << std::endl;
	iter(arr, 5, addTen);
	std::cout << "After +10: ";
	iter(arr, 5, printElement<int>);
	std::cout << std::endl;
}

void	test_strings(void)
{
	printHeader("STRING TEST");
	std::string arr[] = {"hola", "mundo", "cpp", "42"};
	std::cout << "Original: ";
	iter(arr, 4, printElement<std::string>);
	std::cout << std::endl;
	iter(arr, 4, toUpper);
	std::cout << "Uppercase: ";
	iter(arr, 4, printElement<std::string>);
	std::cout << std::endl;
}

void	test_floats(void)
{
	float	arr[] = {1.1f, 2.2f, 3.3f};

	printHeader("FLOAT TEST");
	std::cout << "Original: ";
	iter(arr, 3, printElement<float>);
	std::cout << std::endl;
	iter(arr, 3, increment<float>);
	std::cout << "After increment: ";
	iter(arr, 3, printElement<float>);
	std::cout << std::endl;
}

void	test_doubles(void)
{
	double	arr[] = {10.5, 20.5, 30.5};

	printHeader("DOUBLE TEST");
	std::cout << "Original: ";
	iter(arr, 3, printElement<double>);
	std::cout << std::endl;
	iter(arr, 3, increment<double>);
	std::cout << "After increment: ";
	iter(arr, 3, printElement<double>);
	std::cout << std::endl;
}

// ====== TEST DESDE ARGUMENTOS ======

void	test_from_args(int ac, char **av)
{
	int	size;
	int	*arr;

	printHeader("ARGS TEST (int array)");
	if (ac < 2)
	{
		std::cout << "Usage: ./a.out 1 2 3 4\n";
		return ;
	}
	size = ac - 1;
	arr = new int[size];
	for (int i = 0; i < size; i++)
		if (std::isdigit(av[i + 1][0]) || (av[i + 1][0] == '-'
				&& std::isdigit(av[i + 1][1])))
			arr[i] = std::atoi(av[i + 1]);
		else
		{
			std::cout << "Invalid integer: " << av[i + 1] << "\n";
			delete[] arr;
			return ;
		}
	std::cout << "Original: ";
	iter(arr, size, printElement<int>);
	std::cout << std::endl;
	iter(arr, size, addTen);
	std::cout << "+10: ";
	iter(arr, size, printElement<int>);
	std::cout << std::endl;
	delete[] arr;
}

// ====== MAIN ======

int	main(int ac, char **av)
{
	test_ints();
	test_strings();
	test_floats();
	test_doubles();
	test_from_args(ac, av);
	return (0);
}
