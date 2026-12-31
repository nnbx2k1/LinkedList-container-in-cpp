#ifndef NODE_H
#define NODE_H

template <typename T>
class Node
{
    public:
    T data;
    private:
    Node<T>* next;
    Node<T>* prev;
public:
    Node(const T& data, Node<T>* next = nullptr, Node<T>* prev = nullptr);
    Node<T>* getNext() const;
    Node<T>* getPrev() const;
    void setNext(Node<T>* next);
    void setPrev(Node<T>* prev);
};

#endif
