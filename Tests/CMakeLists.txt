# Copyright (c) 2023-2025 Christian Hinkle, Brian Hinkle.

cmake_minimum_required(VERSION 4.0)

# Write out the main project name here, in one place, to make renaming easier. This is mainly used by our
# boilerplate code. There may be other mentions of the project's name mixed in certain places of this file, so
# don't rely on these variables alone for renaming.
SET(MY_BASE_PROJECT_NAME_FULL "CppUtils_StdReimpl")
string(TOLOWER ${MY_BASE_PROJECT_NAME_FULL} MY_BASE_PROJECT_NAME_FULL_LOWERCASE)
string(TOUPPER ${MY_BASE_PROJECT_NAME_FULL} MY_BASE_PROJECT_NAME_FULL_UPPERCASE)
SET(MY_BASE_PROJECT_NAME_NAMESPACE "CppUtils")
SET(MY_BASE_PROJECT_NAME_LEAFNAME "StdReimpl")

project(${MY_BASE_PROJECT_NAME_FULL}_Tests
  VERSION 0.1.0
  LANGUAGES CXX
  )

# Note that we do not "find package" for our parent project. We don't need to since we are built in the same
# cmake invocation as the it. That means we're being processed during the same configuration step as them, which
# means we'll have all their targets. Also, the targets that we reference in `target_link_libraries` commands don't
# even need to exist yet because CMake only validates the existence of targets at the end of the entire
# configuration process.

add_library(${MY_BASE_PROJECT_NAME_FULL}_IncludeCompileTest STATIC EXCLUDE_FROM_ALL)
target_compile_features(${MY_BASE_PROJECT_NAME_FULL}_IncludeCompileTest PUBLIC cxx_std_20)
target_sources(${MY_BASE_PROJECT_NAME_FULL}_IncludeCompileTest PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/Source/IncludeCompileTest.cpp")
target_link_libraries(${MY_BASE_PROJECT_NAME_FULL}_IncludeCompileTest
  PRIVATE
    ${MY_BASE_PROJECT_NAME_NAMESPACE}::${MY_BASE_PROJECT_NAME_LEAFNAME}::Include
  )

# This test simply ensures that our header files' code compiles successfully when included in a cpp file.
add_test(
  NAME ${MY_BASE_PROJECT_NAME_NAMESPACE}.${MY_BASE_PROJECT_NAME_LEAFNAME}.IncludeCompileTest
  COMMAND ${CMAKE_COMMAND}
    --build ${CMAKE_CURRENT_BINARY_DIR}
    --target ${MY_BASE_PROJECT_NAME_FULL}_IncludeCompileTest
  )

add_library(${MY_BASE_PROJECT_NAME_FULL}_countl_zero STATIC EXCLUDE_FROM_ALL)
target_compile_features(${MY_BASE_PROJECT_NAME_FULL}_countl_zero PUBLIC cxx_std_20)
target_sources(${MY_BASE_PROJECT_NAME_FULL}_countl_zero PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/Source/countl_zero.cpp")
target_link_libraries(${MY_BASE_PROJECT_NAME_FULL}_countl_zero
  PRIVATE
    ${MY_BASE_PROJECT_NAME_NAMESPACE}::${MY_BASE_PROJECT_NAME_LEAFNAME}::Include
  )

add_test(
  NAME ${MY_BASE_PROJECT_NAME_NAMESPACE}.${MY_BASE_PROJECT_NAME_LEAFNAME}.countl_zero
  COMMAND ${CMAKE_COMMAND}
    --build ${CMAKE_CURRENT_BINARY_DIR}
    --target ${MY_BASE_PROJECT_NAME_FULL}_countl_zero
  )

add_library(${MY_BASE_PROJECT_NAME_FULL}_bit_width STATIC EXCLUDE_FROM_ALL)
target_compile_features(${MY_BASE_PROJECT_NAME_FULL}_bit_width PUBLIC cxx_std_20)
target_sources(${MY_BASE_PROJECT_NAME_FULL}_bit_width PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/Source/bit_width.cpp")
target_link_libraries(${MY_BASE_PROJECT_NAME_FULL}_bit_width
  PRIVATE
    ${MY_BASE_PROJECT_NAME_NAMESPACE}::${MY_BASE_PROJECT_NAME_LEAFNAME}::Include
  )

add_test(
  NAME ${MY_BASE_PROJECT_NAME_NAMESPACE}.${MY_BASE_PROJECT_NAME_LEAFNAME}.bit_width
  COMMAND ${CMAKE_COMMAND}
    --build ${CMAKE_CURRENT_BINARY_DIR}
    --target ${MY_BASE_PROJECT_NAME_FULL}_bit_width
  )
