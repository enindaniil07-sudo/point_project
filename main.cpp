#include "point.h"
#include <iostream>

using namespace geometry;

int main() {
    Point* p1 = create_point(0, 0);
    Point* p2 = create_point(4, 0);
    Point* p3 = create_point(2, 0);

    if (!p1 || !p2 || !p3) {
        std::cerr << "Ошибка выделения памяти!\n";
        return 1;
    }

    std::cout << "Расстояние p1-p2: " << distance(p1, p2) << "\n";
    std::cout << "p3 на отрезке p1-p2? " << (is_on_segment(p1, p2, p3) ? "Да" : "Нет") << "\n";

    // Освобождаем ВСЮ память
    delete_point(p1);
    delete_point(p2);
    delete_point(p3);

    return 0;
}