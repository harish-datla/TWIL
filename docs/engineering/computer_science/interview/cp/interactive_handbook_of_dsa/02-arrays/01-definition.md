# Arrays: Definition

An array stores a sequence of elements in indexed positions. In a conventional fixed-width representation, elements occupy adjacent memory locations, which makes indexed access fast.

## Model

For an array of length n, valid zero-based indices are 0 through n - 1. The element at index i can be located from the base address plus i times the element size, so access does not require scanning earlier elements.

Arrays preserve positional order and can hold duplicates. The array abstraction may be backed by a fixed-size allocation or by a resizable dynamic array; these have different capacity behavior but share indexed access semantics.

## Example

For A = [7, 4, 9, 2], A[2] is 9. Replacing A[2] changes one position. Inserting 6 at index 1 requires making room and shifting later values in a contiguous array.

## Trade-offs

- Fast direct access by index: O(1).
- A full scan or search in an unsorted array: O(n).
- Middle insertion or deletion: O(n) because elements shift.
- Contiguous storage gives good cache locality.
- A fixed-size array cannot grow without allocating a larger region.

Use arrays when order, indexed access, and compact storage are useful. Choose a different structure when frequent arbitrary insertion or deletion matters more.
