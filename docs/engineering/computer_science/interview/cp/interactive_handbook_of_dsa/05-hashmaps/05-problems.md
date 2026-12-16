# Hash Map Problems

Hash maps turn repeated searches or counts into direct key-based lookups. The key is to decide what information the map should remember.

## Common patterns

- **Frequency table:** map each value to its count. This supports anagram checks and most-frequent-item queries.
- **Complement lookup:** for two-sum, scan values and check whether target - value has appeared. Store an index if the answer needs positions.
- **Grouping:** map a canonical key to a list, such as a sorted-letter signature for anagrams.
- **Prefix-sum counts:** map each prefix sum to how often it has appeared; useful for counting subarrays with a target sum.
- **Memoization:** map a state to an already computed result.

## Design questions

Choose a key that captures exactly the information needed. For prefix-sum problems, initialize the frequency of sum zero to one so a range beginning at index zero is counted.

## Pitfalls

Handle duplicate values and decide whether the current item may match itself. Beware of mutable keys whose hash changes after insertion. Hash maps do not provide sorted order, and collision-heavy adversarial inputs may degrade performance in some implementations.
