#ifndef POINT_H
#define POINT_H

namespace geometry {

    struct Point {
        float x, y;
    };

    // Создать точку
    Point* create_point(float x, float y);

    // Удалить точку
    void delete_point(Point* p);

    // Расстояние между двумя точками
    float distance(const Point* a, const Point* b);

    // Лежит ли точка C на отрезке AB?
    bool is_on_segment(const Point* a, const Point* b, const Point* c);

} // namespace geometry

#endif // POINT_H