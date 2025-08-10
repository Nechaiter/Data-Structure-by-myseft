

#ifndef Stack_H
#define Stack_H


#include <stdexcept>
#include <iostream>
#include <list>

using namespace std;

// Se hace uso de templates para no tener restriccion de typos de datos al implementar las listas
template<typename T>
class Stack{
    public:
        Stack(){

        }
        Stack(T firstElement){
            push(firstElement);
        }

        // Si se usa una lista enlazada simple, agregar el valor al principio, o donde se haga en O(1) 
        void push(T element){
            return list.push_back(element);
        };

        int size(){
            return list.size();
        }

        bool isEmpty(){
            return list.empty();
        };
        T pop(){
            if(list.empty()){
                throw logic_error("Empty Stack");
            }
            T element = list.back();
            list.pop_back();
            return element;
        };

        int search(T element){
            
            if(list.empty()){
                return -1;
            }
            int i=0;
            for (auto reverse_iterator = list.rbegin(); reverse_iterator != list.rend(); ++reverse_iterator, i++){
                if (*reverse_iterator == element){
                    return i;;
                };
            }
            return -1;
        };
        
    private:
        list<T> list;    
};

#endif

