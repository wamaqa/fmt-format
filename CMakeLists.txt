cmake_minimum_required(VERSION 3.30)
#set(VCPKG_TARGET_TRIPLET x64-windows-static-md)
set(CMAKE_TOOLCHAIN_FILE d:/vcpkg/scripts/buildsystems/vcpkg.cmake)
set(PROJECT_NAME "fmt_test")
project (${PROJECT_NAME})
set(SOURCE_ROOT ${CMAKE_CURRENT_SOURCE_DIR})

set(CMAKE_CXX_STANDARD 20)

#find_package(glm CONFIG REQUIRED)
find_package(glm CONFIG REQUIRED)
find_package(fmt CONFIG REQUIRED)
find_package(spdlog CONFIG REQUIRED)

file(GLOB_RECURSE SRC_FILES ${SOURCE_ROOT}/src/*.cpp)
file(GLOB_RECURSE HEADER_FILES ${SOURCE_ROOT}/include/*.h)

include_directories(${SOURCE_ROOT}/include)
add_executable(${PROJECT_NAME} 
    ${SRC_FILES}
    ${HEADER_FILES}
)
target_link_libraries(${PROJECT_NAME} PRIVATE glm::glm-header-only)
target_link_libraries(${PROJECT_NAME} PRIVATE fmt::fmt-header-only)
target_link_libraries(${PROJECT_NAME} PRIVATE spdlog::spdlog)
