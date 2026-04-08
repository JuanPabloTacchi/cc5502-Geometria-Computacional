set(HPP_LIST "${PROJECT_SOURCE_DIR}/include/Punto/punto.hpp" "${PROJECT_SOURCE_DIR}/include/Vector/vector.hpp" "${PROJECT_SOURCE_DIR}/include/Poligono/poligono.hpp")


add_library(convexHull convexHull.cpp)
target_include_directories(convexHull PUBLIC ../include)
