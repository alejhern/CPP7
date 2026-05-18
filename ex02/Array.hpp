/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejhern <alejhern@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 15:44:44 by alejhern          #+#    #+#             */
/*   Updated: 2026/05/18 15:44:47 by alejhern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <exception>
# include <iostream>

template <typename T> class Array
{
  private:
	T *_data;
	unsigned int _size;

  public:
	// ===== Constructors =====
	Array();
	Array(unsigned int n);
	Array(const Array &other);

	// ===== Destructor =====
	~Array();

	// ===== Operator = =====
	Array &operator=(const Array &other);

	// ===== Access operator =====
	T &operator[](unsigned int index);
	const T &operator[](unsigned int index) const;

	// ===== Member =====
	unsigned int size() const;

	// ===== Exception =====
	class OutOfRangeException : public std::exception
	{
		public:
		virtual const char *what() const throw();
	};
};

# include "Array.tpp"

#endif