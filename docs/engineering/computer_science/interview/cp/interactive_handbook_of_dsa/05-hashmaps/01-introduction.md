# Hash Maps: Introduction

A hash map stores key-value pairs and uses a hash function to choose where each key should be stored. A set is the same idea without associated values.

## Core idea

The map hashes a key, maps the hash to a bucket, and checks candidate keys in that bucket using equality. A good hash function spreads ordinary keys across buckets, but collisions are possible and must be handled.

Lookup, insertion, and deletion are O(1) expected time when keys are well distributed and the table resizes as needed. Worst-case time is O(n), for example when many keys land in one bucket.

## When to use one

Use a hash map for frequency counts, membership checks, grouping, memoization, or associating an identifier with a record. It typically does not preserve key order; use a sorted map or sort the keys when ordered traversal is required.

## Correctness contract

Keys must have stable equality and hashing while stored. Equal keys must produce equal hashes. Hashing narrows the candidates; equality determines whether two keys are actually the same.
