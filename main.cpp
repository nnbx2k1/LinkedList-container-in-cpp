#include "./LinkedList.h"
#include <iostream>

int main(int argc, char const *argv[])
{
    LinkedList<int>* a = new LinkedList<int>();
    a->push_front(5);
    a->push_front(6);
    a->push_back(7);
    a->print();
    std::cout << "chikor" << std::endl;

    for(auto& curr : *a){
        std::cout << curr << std::endl;
    }

    for (auto curr = a->begin(); curr != a->end() ; ++curr ){
      std::cout << *curr << std::endl;
    }
    return 0;
}
