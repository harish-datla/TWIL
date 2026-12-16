# Hash Map Components

A hash table combines a key's hash, a bucket array, collision handling, and a resizing policy.

## Main components

- **Hash function:** maps a key to an integer hash code.
- **Bucket index:** reduces the hash to the current table range, commonly using modulo capacity.
- **Equality test:** confirms that a stored key matches the queried key.
- **Collision policy:** stores or probes when distinct keys share a bucket.
- **Load factor:** number of stored entries divided by bucket count.
- **Resize policy:** grows the table when its load factor passes a threshold.

The hash function must be consistent with equality: if a == b, then hash(a) == hash(b). The reverse is not required because collisions are allowed.

## Resizing

A resize allocates a new bucket array and redistributes entries using the new capacity. Entries generally must be rehashed or assigned new bucket indices; copying old bucket positions directly is incorrect.

A lower load threshold uses more memory but shortens collision chains or probe sequences. A higher threshold saves memory but can make operations slower. Exact thresholds are implementation-specific.
