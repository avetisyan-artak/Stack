#ifndef __STACK_CPP__
#define __STACK_CPP__

#include "headers/Stack.hpp"

template <typename T, typename Sequence>
Stack<T, Sequence>::Stack()
    : storage_()
{
}

template <typename T, typename Sequence>
Stack<T, Sequence>::Stack(const Stack<T, Sequence>& rhv)
    : storage_(rhv.storage_)
{
}

template <typename T, typename Sequence>
void
Stack<T, Sequence>::push(const_reference value)
{
    storage_.push_back(value);
}

template <typename T, typename Sequence>
void
Stack<T, Sequence>::pop()
{
    storage_.pop_back();
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::empty() const
{
    return storage_.empty();
}

template <typename T, typename Sequence>
typename Stack<T, Sequence>::size_type
Stack<T, Sequence>::size() const
{
    return storage_.size();
}

template <typename T, typename Sequence>
typename Stack<T, Sequence>::reference
Stack<T, Sequence>::top()
{
    return storage_[storage_.size() - 1];
}

template <typename T, typename Sequence>
typename Stack<T, Sequence>::const_reference
Stack<T, Sequence>::top() const
{
    return storage_[storage_.size() - 1];
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::operator==(const Stack<T, Sequence>& rhv) const
{
    return storage_ == rhv.storage_;
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::operator!=(const Stack<T, Sequence>& rhv) const
{
    return !(*this == rhv);
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::operator<(const Stack<T, Sequence>& rhv) const
{
    return storage_ < rhv.storage_;
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::operator<=(const Stack<T, Sequence>& rhv) const
{
    return !(*this > rhv);
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::operator>(const Stack<T, Sequence>& rhv) const
{
    return (rhv < *this);
}

template <typename T, typename Sequence>
bool
Stack<T, Sequence>::operator>=(const Stack<T, Sequence>& rhv) const
{
    return !(*this < rhv);
}

template <typename T, typename Sequence>
typename Stack<T, Sequence>::Stack&
Stack<T, Sequence>::operator=(const Stack<T, Sequence>& rhv)
{
    storage_ = rhv.storage_;
    return *this;
}

#endif /// __STACK_CPP__

