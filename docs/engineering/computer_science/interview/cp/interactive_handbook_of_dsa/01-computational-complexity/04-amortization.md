# Amortization

Amortized analysis bounds the average cost per operation across every possible sequence of operations. It does not rely on probabilities or on an assumption that expensive operations are rare in typical data.

## Why it is useful

A single operation may be expensive, while a long sequence is still efficient. Appending to a dynamic array is usually cheap, but an append that triggers resizing copies existing elements.

If capacity doubles whenever the array is full, appends to n items copy fewer than 2n existing elements in total. The sequence therefore costs O(n), so append has O(1) amortized cost even though an individual resize costs O(n).

## Three analysis methods

- **Aggregate method:** bound the total cost of k operations, then divide by k.
- **Accounting method:** charge each operation a little extra and save credits to pay for future expensive work.
- **Potential method:** define stored potential Phi; amortized cost is actual cost plus the change in potential.

A useful potential function represents prepaid work. It must never allow the proof to spend more credit than the sequence has accumulated.

## Keep the guarantee precise

Amortized O(1) means every sequence of k operations has O(k) total cost. It does not promise that each operation is constant time, and it is not the same as expected O(1), which depends on randomness or a probability model. Use amortized analysis for resizable arrays, union-find, and structures with occasional rebuilding.
