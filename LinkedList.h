#include "./Node.h"
#ifndef LINKED_H
#define LINKED_H

template <typename T>
class LinkedList
{
   private:
   Node<T>* head;
   Node<T>* tail;
   int count;

   public:
    LinkedList();
    void push_front(const T& value);
    void pop_front();
    void push_back(const T& value);
    void pop_back();
    void print();
    ~LinkedList();

    class iterator
    {
    private:
        Node<T>* current;
        friend class LinkedList<T>;
    public:
        explicit iterator(Node<T>* ptr = nullptr);
        bool operator==(const iterator& other) const;
        bool operator!=(const iterator& other) const;
        T* operator->() const;
        T& operator*() const;
        iterator& operator++();
        iterator& operator--();
    };

    iterator begin();
    iterator end();
    
};

#endif
