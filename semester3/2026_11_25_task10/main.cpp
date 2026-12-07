#include <iostream>
#include "heap.cpp"
#include "vec2.cpp"
#include "specialization.cpp"


int main() {
    Heap<double, int> heap = Heap<double, int>(0);
    int N = 50;
    for (int i = 1; i < N + 1; i++) {
        heap.push(1.0f * static_cast<double>(i), 2 * i);
    }
    for (int i = 0; i < N + 2; i++) {
        std::cout << heap.pop_minimum() << "\n";
    }
    std::cout << heap << "\n";
    Heap<Vec2, Vec2> heap_vec = Heap<Vec2, Vec2>(0);
    for (int i = 1; i < N + 1; i++) {
        heap_vec.push(Vec2(1.0f / static_cast<double>(i), 2.0f / static_cast<double>(i)));
    }
    for (int i = 0; i < N + 2; i++) {
        std::cout << heap_vec.pop_minimum() << "\n";
    }
    return 0;
}
