// Copyright (c) 2023-2025 Christian Hinkle, Brian Hinkle.

#include <CppUtils/StdReimpl/bit.h>

static_assert(StdReimpl::countl_zero(static_cast<unsigned char>(0b00000000u)) == 8);
static_assert(StdReimpl::countl_zero(static_cast<unsigned char>(0b11111111u)) == 0);
static_assert(StdReimpl::countl_zero(static_cast<unsigned char>(0b11110000u)) == 0);
static_assert(StdReimpl::countl_zero(static_cast<unsigned char>(0b00011110u)) == 3);
static_assert(StdReimpl::countl_zero(static_cast<unsigned char>(0b10000000u)) == 0);
static_assert(StdReimpl::countl_zero(static_cast<unsigned char>(0b00000001u)) == 7);
