# Introduction to Bit Shifting

A game engine can do all the following with just bit shifts and bit masks.
- Store a color in one integer.
- It can use one AND operatioon to check if two objects have the same collision layer.
- Convert a 2D coordinate into a cache-friendly key.

Caution: THe same short lines of bit code also cause bugs that get past senior review.
- A camera that drifts one unit, but only west of the origin.
- A shift that gives 1 on one machine and 0 on another.


A bit is a binary digit. It has a value of 0 or 1. A program can shift bits to move their positions. It can use a mask to select specific bits.

Game engines use shifts and masks to store and read compact data. Examples include color values, collision layers, flags, and coordinates. These operations are short, but their results depend on the integer type and the bit positions.

This series starts with binary values. It then explains shifts, signed and unsigned integers, masks, packed values, and common errors. It also shows where these operations appear in engine code.

## Learning goals

After you read the series, you should be able to:

- read integer values in binary and hexadecimal;
- predict the result of left and right shifts;
- use masks to test, set, clear, and extract bits;
- pack and unpack values such as colors and bit fields; and
- identify cases where a shift can give an incorrect or undefined result.

## Reading order

Start with [Why Bits](01-why-bits.md). The [series index](index.md) lists the remaining lessons in order.
