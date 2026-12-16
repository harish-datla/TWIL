# Bit Operations

Bitwise operators apply a Boolean operation independently to each bit of an integer.

| Operator | Meaning |
| --- | --- |
| AND (&) | 1 only when both corresponding bits are 1 |
| OR (\|) | 1 when either corresponding bit is 1 |
| XOR (^) | 1 when corresponding bits differ |
| NOT (~) | invert every bit in the integer width |
| Left shift (<<) | move bits toward higher positions |
| Right shift (>>) | move bits toward lower positions |

## Masks

- Test bit i: (x & (1 << i)) != 0.
- Set bit i: x | (1 << i).
- Clear bit i: x & ~(1 << i).
- Toggle bit i: x ^ (1 << i).
- Clear the lowest set bit: x & (x - 1).
- Isolate the lowest set bit in two's-complement arithmetic: x & -x.

The shift width and signedness must be valid for the language. Parenthesize expressions because operator precedence can differ from what a reader expects. For fixed-width masks, explicitly constrain complement operations to the intended number of bits.
