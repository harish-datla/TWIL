# Counting Sort

Counting sort orders integer keys by counting their frequencies instead of comparing each pair. Its time depends on the number of input items n and the key-range width k.

## Frequency approach

For keys in [0, k), create a count array of length k. Count each key, then write each key back according to its frequency. This version takes O(n + k) time and O(k) auxiliary space, but it is not necessarily stable when sorting records.

To keep records stable, compute prefix sums of the counts and place input records into an output array from right to left. For keys in [minimum, maximum], offset each key by minimum and use k = maximum - minimum + 1; this also handles negative integers.

## When it helps

Counting sort is useful when keys are integers and the range is not much larger than the input. If the range is enormous, the count array may cost more memory and time than a comparison sort.

## Properties

- Time: O(n + k).
- Space: O(n + k) for stable output, or O(k) for frequency-only output.
- Stable when prefix positions are used carefully.
- Not a general sort for arbitrary objects or unbounded keys.
