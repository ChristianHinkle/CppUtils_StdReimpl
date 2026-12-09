// Copyright (c) 2023-2025 Christian Hinkle, Brian Hinkle.

#include <CppUtils/StdReimpl/bit.h>

static_assert(StdReimpl::bit_width(0b00000000u) == 0);
static_assert(StdReimpl::bit_width(0b00000011u) == 2);
static_assert(StdReimpl::bit_width(0b00100011u) == 6);
static_assert(StdReimpl::bit_width(0b10000000u) == 8);
static_assert(StdReimpl::bit_width(0b11111111u) == 8);
