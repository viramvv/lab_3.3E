#pragma once

// Базовий клас для моніторингу кількості об'єктів у системі
class Object {
private:
    static int count; // Статичне поле, спільне для всіх об'єктів
public:
    Object();
    Object(const Object&);
    virtual ~Object();

    static int GetCount();
};