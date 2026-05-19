#include "Object.h"

int Object::count = 0; // Ініціалізація лічильника нулем

Object::Object() {
    count++; // Збільшуємо при створенні нового об'єкта
}

Object::Object(const Object& other) {
    count++; // Збільшуємо при копіюванні
}

Object::~Object() {
    count--; // Зменшуємо при знищенні об'єкта
}

int Object::GetCount() {
    return count;
}