# Hash Map Implementation

A separate-chaining map is a clear starting point for understanding hashing. It stores a small list of key-value entries in each bucket.

## Basic operations

    bucketIndex = hash(key) modulo capacity

    get(key):
        for entry in buckets[bucketIndex]:
            if entry.key equals key: return entry.value
        return not-found

    put(key, value):
        for entry in buckets[bucketIndex]:
            if entry.key equals key:
                entry.value = value
                return
        add (key, value) to buckets[bucketIndex]
        size = size + 1
        if size / capacity exceeds threshold:
            resize and reinsert every entry

When removing, find the equal key in its bucket, unlink it, and decrement size. Rehashing must use the new capacity because an entry's bucket index may change.

## Invariants

- Every stored key is in the bucket selected by the current capacity and its hash.
- No two entries represent equal keys.
- The recorded size equals the number of stored entries.

Average operation time is O(1) with a suitable hash distribution and bounded load factor; worst-case time is O(n). Production implementations also consider allocation cost, adversarial keys, iteration behavior, and concurrent access.
