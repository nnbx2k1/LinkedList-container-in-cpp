#include "./LinkedList.h"
#include <iostream>

template <typename T>
LinkedList<T>::LinkedList() : head{nullptr}, tail{nullptr}, count{0} {};

template <typename T>
void LinkedList<T>::push_front(const T &value)
{
    Node<T> *p = new Node<T>(value, this->head);
    if (this->head)
    {
        this->head->setPrev(p);
    }

    this->head = p;
    this->count++;
    if (!this->tail)
    {
        this->tail = p;
    }
}

template <typename T>
void LinkedList<T>::pop_front()
{
    if (!this->head)
    {
        return;
    }
    Node<T> *p = this->head;
    this->head = this->head->getNext();
    this->head->setPrev(nullptr);
    this->count--;
    delete p;
};

template <typename T>
void LinkedList<T>::push_back(const T &value)
{
    Node<T> *p = new Node<T>(value, nullptr, this->tail);
    if (this->tail)
    {
        this->tail->setNext(p);
    }
    this->tail = p;
    this->count++;
    if (!this->head)
    {
        this->head = p;
    }
};

template <typename T>
void LinkedList<T>::pop_back()
{
    if (!this->tail)
    {
        return;
    }
    Node<T> *p = this->tail;
    this->tail = this->tail->getPrev();
    this->tail->setNext(nullptr);
    this->count--;
    delete p;
};

template <typename T>
void LinkedList<T>::print()
{
    Node<T> *curr = this->head;
    while (curr)
    {
        std::cout << curr->data << std::endl;
        curr = curr->getNext();
    }
}

template <typename T>
LinkedList<T>::iterator::iterator(Node<T> *ptr) : current{ptr} {
                                                  };

template <typename T>
bool LinkedList<T>::iterator::operator==(const iterator &other) const
{
    return this->current == other.current;
};

template <typename T>
T &LinkedList<T>::iterator::operator*() const
{
    return this->current->data;
};

template <typename T>
bool LinkedList<T>::iterator::operator!=(const iterator &other) const
{
    return this->current != other.current;
};

template <typename T>
T *LinkedList<T>::iterator::operator->() const
{
    return &this->current->data;
}

template <typename T>
typename LinkedList<T>::iterator &LinkedList<T>::iterator::operator++()
{
    this->current = this->current->getNext();
    return *this;
}

template <typename T>
typename LinkedList<T>::iterator &LinkedList<T>::iterator::operator--()
{
    this->current = this->current->getPrev();
    return *this;
}

template <typename T>
typename LinkedList<T>::iterator LinkedList<T>::begin(){
    return iterator(this->head);
}

template <typename T>
typename LinkedList<T>::iterator LinkedList<T>::end(){
    return iterator(tail->getNext());
}