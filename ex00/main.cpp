#include "easyfind.hpp"
#include <vector>
#include <list>
#include <iostream>

static void test_vector()
{
    std::vector<int> v;
    for (int i = 0; i < 5; ++i)
        v.push_back(i * 10);

    try {
        std::vector<int>::iterator it = easyfind(v, 20);
        std::cout << "vector: found " << *it << "\n";
    } catch (std::exception &e) {
        std::cout << "vector: " << e.what() << "\n";
    }

    try {
        std::vector<int>::iterator it = easyfind(v, 99);
        std::cout << "vector: found " << *it << "\n";
    } catch (std::exception &e) {
        std::cout << "vector: " << e.what() << "\n";
    }
}

static void test_list()
{
    std::list<int> lst;
    lst.push_back(3);
    lst.push_back(6);
    lst.push_back(9);

    try {
        std::list<int>::iterator it = easyfind(lst, 6);
        std::cout << "list: found " << *it << "\n";
    } catch (std::exception &e) {
        std::cout << "list: " << e.what() << "\n";
    }
}

static void test_const_vector()
{
    const std::vector<int> cv(3, 7);

    try {
        std::vector<int>::const_iterator it = easyfind(cv, 7);
        std::cout << "const vector: found " << *it << "\n";
    } catch (std::exception &e) {
        std::cout << "const vector: " << e.what() << "\n";
    }

    try {
        std::vector<int>::const_iterator it = easyfind(cv, 5);
        std::cout << "const vector: found " << *it << "\n";
    } catch (std::exception &e) {
        std::cout << "const vector: " << e.what() << "\n";
    }
}

int main()
{
    test_vector();
    test_list();
    test_const_vector();
    return 0;
}
