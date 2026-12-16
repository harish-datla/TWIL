# Array Terminology

A few precise terms make array operations and complexity claims easier to read.

## Length, capacity, and index

- **Length** is the number of logical elements currently stored.
- **Capacity** is the number of elements the current allocation can hold before it must grow.
- **Index** identifies a position. This handbook uses zero-based indexing unless a language or API says otherwise.
- **Element** is the value stored at a position.

For a dynamic array, 0 <= length <= capacity. The logical sequence ends at length - 1; unused capacity is not part of the sequence.

## Ranges and sequences

- A **subarray** is a contiguous range of an array.
- A **subsequence** preserves relative order but may skip positions.
- A **slice** is a view or copy of a selected range, depending on the language.
- A **prefix** starts at index 0; a **suffix** ends at index n - 1.

For the array [3, 8, 1, 5], [8, 1] is a subarray and [3, 1, 5] is a subsequence but not a subarray.

## Bounds

A range written [left, right) includes left and excludes right. Its length is right - left. Half-open ranges make empty ranges and adjacent intervals easier to express. Always check whether an API uses inclusive or exclusive endpoints.
