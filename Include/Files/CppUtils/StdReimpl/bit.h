// Copyright (c) 2023-2025 Christian Hinkle, Brian Hinkle.

#pragma once

#include <CppUtils/StdReimpl/concepts.h>

namespace StdReimpl
{
    template <StdReimpl::unsigned_integral T>
    constexpr int bit_width(T value) noexcept;

    template <StdReimpl::unsigned_integral T>
    constexpr int countl_zero(T value) noexcept;
}

#include <CppUtils/StdReimpl/bit.inl>
