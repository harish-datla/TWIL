# Bit Operations: Introduction

Bit operations manipulate the binary digits of integer values. They are useful for compact flags, subsets, low-level code, and some dynamic-programming states.

## Representation matters

A bit is either 0 or 1. For an unsigned w-bit value, bits are numbered from 0 at the least significant position through w - 1. Signed integers commonly use two's-complement representation, but exact widths and shift behavior depend on the language.

A bitmask can represent a subset of a small universe: bit i is set when item i is present. This makes membership and set updates constant-time for a fixed-width value.

## Use with care

Bit tricks depend on width, signedness, overflow, and language rules for shifts. Use unsigned types where appropriate, mask to the intended width, and avoid assuming that a right shift of a negative number is portable.
