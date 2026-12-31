#include "./Node.h"
#include <iostream>


template <typename T>
Node<T>::Node(const T &data, Node<T> *next, Node<T> *prev) : data{data}, next{next}, prev{prev} {};

template <typename T>
Node<T>* Node<T>::getNext() const {
    return this->next;
}

template < typename T>
Node<T>* Node<T>::getPrev() const {
    return this->prev;
}

template <typename T>
void Node<T>::setNext(Node<T>* next){
    this->next = next;
}

template <typename T>
void Node<T>::setPrev(Node<T>* prev){
    this->prev = prev;
}
