set(GLCPP_SRC_DIR ${CMAKE_CURRENT_SOURCE_DIR}/../src)
set(GLCPP_INCLUDE_DIR ${CMAKE_CURRENT_SOURCE_DIR}/../glcpp/include)
add_library(GLCPP_GRAPHIC_LIBRARY
    ${GLCPP_SRC_DIR}/buffer.cpp
)
target_include_directories(GLCPP_GRAPHIC_LIBRARY PRIVATE
    ${GLCPP_INCLUDE_DIR}
)
target_link_libraries(GLCPP_GRAPHIC_LIBRARY glfw glad)