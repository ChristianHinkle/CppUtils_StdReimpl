// Copyright (c) 2023-2025 Christian Hinkle, Brian Hinkle.

#pragma once

#include <CppUtils/StdReimpl/bit.h>

#include <limits>

namespace StdReimpl::Detail
{
    constexpr std::size_t NumBitsPerByte = std::numeric_limits<unsigned char>::digits;

    template <class T>
    consteval std::size_t BitSizeOf() noexcept
    {
        return sizeof(T) * NumBitsPerByte;
    }
}

template <StdReimpl::unsigned_integral T>
constexpr int StdReimpl::bit_width(T value) noexcept
{
    return Detail::BitSizeOf<T>() - StdReimpl::countl_zero(value);
}

template <StdReimpl::unsigned_integral T>
constexpr int StdReimpl::countl_zero(T value) noexcept
{
    // Note: I generally copied this logic from: https://stackoverflow.com/questions/76729428/how-to-make-a-countl-zero-but-for-any-type#answer-76729912.

    int count = 0;

    // Loop through each of the value's bits, conditionally incrementing the count of consecutive zeros.
    // Note: This is not as efficient as the standard library, as most implementations use specialized CPU instructions when possible.
    {
        constexpr std::size_t typeBitSize = Detail::BitSizeOf<T>();

        T currentMask = 1u << (typeBitSize - 1);

        for (int i = typeBitSize; i > 0; --i, currentMask >>= 1)
        {
            if ((value & currentMask) != 0)
            {
                break;
            }

            ++count;
        }
    }

    return count;
}
