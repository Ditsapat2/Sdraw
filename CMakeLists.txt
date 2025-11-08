cmake_minimum_required(VERSION 3.10)
project(Sdraw_proj)

set(DIRECTORY ${CMAKE_SOURCE_DIR}/Sdraw)
set(DEPENDENCIES_DIRECTORY ${DIRECTORY}/Core/dependencies)

add_subdirectory(${DEPENDENCIES_DIRECTORY}/glcpp/cmake)

include(FetchContent)

# Fetch GLFW from its GitHub repository
FetchContent_Declare(
  glfw
  GIT_REPOSITORY https://github.com/glfw/glfw.git
  GIT_TAG        3.3.9 # Specify the desired GLFW version tag
)
FetchContent_MakeAvailable(glfw)
#
FetchContent_Declare(
  glm
  GIT_REPOSITORY https://github.com/g-truc/glm.git
)
FetchContent_MakeAvailable(glm)

set(SDRAW_DIRECTORIES
  "${DIRECTORY}"
  "${DIRECTORY}/Application/include"
)

add_library(glad
    ${DEPENDENCIES_DIRECTORY}/glad/src/glad.c
)
target_include_directories(glad PRIVATE
  ${DEPENDENCIES_DIRECTORY}/glad/include
)

set(Sdraw_sources
  ${DIRECTORY}/application/src/main_window.cpp
  ${DIRECTORY}/application/src/paper.cpp
  ${DIRECTORY}/application/src/brush.cpp
)
add_executable(Sdraw_proj 
    ${DIRECTORY}/Application/src/main.cpp
    ${Sdraw_sources}
)

target_link_libraries(Sdraw_proj glfw glad glm
  GLCPP_GRAPHIC_LIBRARY
)
target_include_directories(Sdraw_proj PRIVATE
  ${SDRAW_DIRECTORIES}
)