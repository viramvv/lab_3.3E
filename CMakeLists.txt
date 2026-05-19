cmake_minimum_required(VERSION 3.14)
project(InheritanceLab)

# Стандарт C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Список вихідних файлів логіки (без main.cpp)
set(COMMON_SOURCES
        Object.cpp
        Number.cpp
        Real.cpp
)

# 1. Основна програма
add_executable(app main.cpp ${COMMON_SOURCES})

# 2. Налаштування Google Test через FetchContent
include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/heads/main.zip
)
# Для Windows: запобігання конфліктам з налаштуваннями компонувальника
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# 3. Створення тестового виконуваного файлу
add_executable(unit_tests UnitTest.cpp ${COMMON_SOURCES})

# Лінкування бібліотек. gtest_main автоматично додає функцію main() для тестів
target_link_libraries(unit_tests GTest::gtest_main)

# Дозволяємо CMake автоматично знаходити тести
include(GoogleTest)
gtest_discover_tests(unit_tests)