#include <gtest/gtest.h>
#include "Real.h"

// Тестування ініціалізації та лічильника Object
TEST(ObjectTest, CounterIncrementsAndDecrements) {
    int startCount = Object::GetCount();
    {
        Real temp1;
        Real temp2(10.0);
        EXPECT_EQ(Object::GetCount(), startCount + 2);
    } // Тут об'єкти виходять з області видимості
    EXPECT_EQ(Object::GetCount(), startCount);
}

// Тестування базової арифметики Number (Завдання 2.5)
TEST(NumberArithmetic, MultiplicationAndSubtraction) {
    Number n1(10.0);
    Number n2(5.0);
    
    Number mul = n1 * n2;
    Number sub = n1 - n2;
    
    EXPECT_DOUBLE_EQ(mul.GetValue(), 50.0);
    EXPECT_DOUBLE_EQ(sub.GetValue(), 5.0);
}

// Тестування операцій порівняння (6 операцій)
TEST(NumberComparison, AllSixOperations) {
    Number a(10.0);
    Number b(5.0);
    Number c(10.0);
    
    EXPECT_TRUE(a == c);
    EXPECT_TRUE(a != b);
    EXPECT_TRUE(a > b);
    EXPECT_TRUE(b < a);
    EXPECT_TRUE(a >= c);
    EXPECT_TRUE(b <= a);
}

// Тестування інкрементів
TEST(NumberIncrement, PrefixAndPostfix) {
    Number n(5.0);
    
    EXPECT_DOUBLE_EQ((++n).GetValue(), 6.0);    // Префікс повертає змінене
    EXPECT_DOUBLE_EQ((n++).GetValue(), 6.0);    // Постфікс повертає старе
    EXPECT_DOUBLE_EQ(n.GetValue(), 7.0);        // Кінцеве значення
}

// Тестування специфічних методів класу Real
TEST(RealMethods, RootAndPower) {
    Real r(9.0);
    
    // Корінь квадратний з 9
    EXPECT_DOUBLE_EQ(r.Root(2), 3.0);
    
    // Перевірка Pi в степені (приклад для 0 степеня)
    Real r0(0.0);
    EXPECT_DOUBLE_EQ(r0.PowerOfPi(), 1.0); // pi^0 = 1
}