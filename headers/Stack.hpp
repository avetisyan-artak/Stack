#ifndef __STACK_HPP__
#define __STACK_HPP__

#include <deque>
#include <cstddef>

template <typename T, typename Sequence = std::deque<T> >
class Stack
{
    typedef T         value_type;
    typedef size_t    size_type;
    typedef const T&  const_reference;
    typedef T&        reference;

public:
    Stack();
    Stack(const Stack<T, Sequence>& rhv);

    Stack& operator=(const Stack<T, Sequence>& rhv);

    void push(const_reference value);
    void pop();

    size_type size()        const;
    const_reference  top()  const;
    reference top();

    bool empty()                                   const;
    bool operator==(const Stack<T, Sequence>& rhv) const;
    bool operator!=(const Stack<T, Sequence>& rhv) const;
    bool operator<(const Stack<T, Sequence>& rhv)  const;
    bool operator<=(const Stack<T, Sequence>& rhv) const;
    bool operator>(const Stack<T, Sequence>& rhv)  const;
    bool operator>=(const Stack<T, Sequence>& rhv) const;

private:
    Sequence storage_;
};

#include "../templates/Stack.cpp"
#endif /// __STACK_HPP__

