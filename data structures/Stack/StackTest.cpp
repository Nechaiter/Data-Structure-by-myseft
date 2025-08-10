#include "Stack.hpp"
#include <iostream>

int main() {
    Stack<int> stack;
    
    // Test empty stack
    std::cout << "Empty: " << stack.isEmpty() << std::endl;
    std::cout << "Size: " << stack.size() << std::endl;
    
    // Test push operations
    stack.push(10);
    stack.push(20);
    stack.push(30);
    std::cout << "After pushes - Size: " << stack.size() << std::endl;
    
    // Test pop operations
    std::cout << "Popped: " << stack.pop() << std::endl;
    std::cout << "Popped: " << stack.pop() << std::endl;
    std::cout << "Size after pops: " << stack.size() << std::endl;
    
    // Test search
    stack.push(40);
    std::cout << "Search 10: " << stack.search(10) << std::endl;
    std::cout << "Search 99: " << stack.search(99) << std::endl;
    
    // Test constructor with element
    Stack<int> stack2(100);
    std::cout << "Stack2 size: " << stack2.size() << std::endl;
    std::cout << "Stack2 pop: " << stack2.pop() << std::endl;
    
    // Test exception on empty pop
    try {
        Stack<int> emptyStack;
        emptyStack.pop();
    } catch (const std::logic_error& e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    return 0;
}