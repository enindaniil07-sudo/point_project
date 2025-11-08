#include "point.h"
#include <cmath>
#include <iostream>

namespace geometry {

    Point* create_point(float x, float y) {
        return new Point{ x, y };
    }

    void delete_point(Point* p) {
        if (p) {
            delete p;
        }
    }

    float distance(const Point* a, const Point* b) {
        if (!a || !b) {
            std::cerr << "Ошибка: nullptr в distance\n";
            return 0.0f;
        }
        float dx = a->x - b->x;
        float dy = a->y - b->y;
        return std::sqrt(dx * dx + dy * dy);
    }

    bool is_on_segment(const Point* a, const Point* b, const Point* c) {
        if (!a || !b || !c) {
            std::cerr << "Ошибка: nullptr в is_on_segment\n";
            return false;
        }

        // Проверка коллинеарности и нахождения между
        float cross = (c->y - a->y) * (b->x - a->x) - (c->x - a->x) * (b->y - a->y);
        if (std::abs(cross) > 1e-6) return false;

        float dot = (c->x - a->x) * (b->x - a->x) + (c->y - a->y) * (b->y - a->y);
        if (dot < 0) return false;

        float sq_len = (b->x - a->x) * (b->x - a->x) + (b->y - a->y) * (b->y - a->y);
        return dot <= sq_len;
    }

} // namespace geometry