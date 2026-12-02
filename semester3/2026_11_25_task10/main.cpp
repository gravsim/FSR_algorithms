#include <iostream>
#include "heap.cpp"
#include "vec2.cpp"
#include "specialization.cpp"


int main() {
    Heap<int, double> heap = Heap<int, double>(0);
    heap.push(0, 1.0f);
    heap.push(-1, -4.0f);
    heap.push(1, 100.0f);
    heap.push(4, -100.0f);
    
    std::cout << heap << "\n";
    std::cout << heap.pop_minimum() << "\n";
    std::cout << heap << "\n";
    std::cout << heap.pop_minimum() << "\n";
    std::cout << heap << "\n";
    std::cout << heap.pop_minimum() << "\n";
    std::cout << heap << "\n";
    std::cout << heap.pop_minimum() << "\n";
    std::cout << heap << "\n";
    std::cout << heap.pop_minimum() << "\n";
    std::cout << heap << "\n";
    std::cout << heap.pop_minimum() << "\n";

    Heap<Vec2, Vec2> heap_vec = Heap<Vec2, Vec2>(0);
    heap_vec.push(Vec2(1, 1));
    heap_vec.push(Vec2(-1, -1));
    heap_vec.push(Vec2(2, 5));
    heap_vec.push(Vec2(2, 2));

    std::cout << heap_vec << "\n";
    std::cout << heap_vec.pop_minimum() << "\n";
    std::cout << heap_vec << "\n";
    std::cout << heap_vec.pop_minimum() << "\n";
    std::cout << heap_vec << "\n";
    std::cout << heap_vec.pop_minimum() << "\n";
    std::cout << heap_vec << "\n";
    std::cout << heap_vec.pop_minimum() << "\n";
    std::cout << heap_vec << "\n";
    std::cout << heap_vec.pop_minimum() << "\n";
    std::cout << heap_vec << "\n";
    std::cout << heap_vec.pop_minimum() << "\n";
    return 0;
}
