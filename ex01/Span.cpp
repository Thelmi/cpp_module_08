#include "Span.hpp"

Span::Span(unsigned int n) : _capacity(n)
{
    _data.reserve(n);
}

Span::Span(const Span &other)
{
    *this = other;
}

Span &Span::operator=(const Span &other)
{
    if (this != &other)
    {
        _capacity = other._capacity;
        _data = other._data;
    }
    return *this;
}

Span::~Span() {}

void Span::addNumber(int value)
{
    if (_data.size() >= _capacity)
        throw FullSpanException();
    _data.push_back(value);
}

const char* Span::FullSpanException::what() const throw()
{
    return "Error: Span is already full";
}

const char* Span::NotEnoughElementsException::what() const throw()
{
    return "Error: Not enough elements to find a span";
}
