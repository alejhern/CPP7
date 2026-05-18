/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alejhern <alejhern@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/18 15:43:50 by alejhern          #+#    #+#             */
/*   Updated: 2026/05/18 15:43:55 by alejhern         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"

// ===== Constructors =====

template <typename T>
Array<T>::Array() : _data(NULL), _size(0)
{
}

template <typename T>
Array<T>::Array(unsigned int n) : _data(new T[n]()), _size(n)
{
}

// Deep copy constructor
template <typename T>
Array<T>::Array(const Array &other) : _data(new T[other._size]), _size(other._size)
{
    for (unsigned int i = 0; i < _size; i++)
        _data[i] = other._data[i];
}

// ===== Destructor =====

template <typename T>
Array<T>::~Array()
{
    delete[] _data;
}

// ===== Assignment operator (SAFE) =====

template <typename T>
Array<T> &Array<T>::operator=(const Array &other)
{
    if (this != &other)
    {
        T *newData = new T[other._size];

        for (unsigned int i = 0; i < other._size; i++)
            newData[i] = other._data[i];

        delete[] _data;

        _data = newData;
        _size = other._size;
    }
    return (*this);
}

// ===== Access operators =====

template <typename T>
T &Array<T>::operator[](unsigned int index)
{
    if (index >= _size)
        throw OutOfRangeException();
    return _data[index];
}

template <typename T>
const T &Array<T>::operator[](unsigned int index) const
{
    if (index >= _size)
        throw OutOfRangeException();
    return _data[index];
}

// ===== Size =====

template <typename T>
unsigned int Array<T>::size() const
{
    return _size;
}

// ===== Exception =====

template <typename T>
const char *Array<T>::OutOfRangeException::what() const throw()
{
    return "Index out of range";
}