#ifndef SPAN_HPP
#define SPAN_HPP

#include <vector>
#include <stdexcept>
#include <algorithm>
#include <limits>

class Span
{
private:
    unsigned int        _capacity;
    std::vector<int>    _data;

public:

    Span(unsigned int n);
    Span(const Span &other);
    Span &operator=(const Span &other);
    ~Span();

    void            addNumber(int value);
    long            shortestSpan(void) const;
    long            longestSpan(void) const;

    template <typename InputIt>
    void            addRange(InputIt first, InputIt last);

    unsigned int    size(void) const;
    unsigned int    capacity(void) const;

    class FullSpanException : public std::exception {
    public:
        virtual const char* what() const throw();
    };

    class NotEnoughElementsException : public std::exception {
    public:
        virtual const char* what() const throw();
    };
};

#endif