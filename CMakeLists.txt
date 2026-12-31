
cmake_minimum_required(VERSION 3.21)

project(BadGPT VERSION 1.0.0 LANGUAGES CXX)

# Executable
add_executable(BadGPT
    src/main.cpp
 "src/tokenizser.cpp" "src/vocabulary.cpp" "src/jsonify.cpp" "src/extras/customUtilities.cpp" "tests/vocab_tests.cpp" "src/trainingData.cpp")

# Header directories
target_include_directories(BadGPT PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/includes
)

# C++ standard
target_compile_features(BadGPT PRIVATE cxx_std_20)

# Dependencies
find_package(fmt CONFIG REQUIRED)
target_link_libraries(BadGPT PRIVATE fmt::fmt)

find_package(glfw3 CONFIG REQUIRED)
target_link_libraries(BadGPT PRIVATE glfw)
