# Build Distributed Systems

Explore distributed systems through hands-on tracks, from message handling and consensus to production systems and operations. Subtrack numbers preserve the IDs from the source catalog.

## [01. Foundations — Core concepts and RPC fundamentals](01-foundations/index.md)

- **01 The Messenger** · Beginner · 15 tasks  
  Build the foundation of distributed communication. Implement a Maelstrom node that handles JSON messages, processes initialization, and responds to echo requests. Learn the fundamental protocol that underlies the later challenges.
- **02 The Identifier** · Beginner · 20 tasks  
  Solve the problem of generating globally unique identifiers in a distributed system. Implement ID generation strategies, handle network partitions, and ensure uniqueness across nodes without centralized coordination.
- **03 The Gossiper** · Intermediate · 20 tasks  
  Implement efficient information propagation across a cluster, from basic flooding to optimized gossip with batching. Learn how distributed systems share information without central coordination.
- **16 The Timekeeper** · Intermediate · 20 tasks  
  Explore the abstractions that replace global clocks: physical time failures, Lamport clocks, vector clocks, and hybrid logical clocks.
- **17 The Networker** · Intermediate · 15 tasks  
  Build networking primitives from scratch: TCP servers, message framing, serialization, and gRPC.

## [02. Consensus — Agreement protocols and distributed coordination](02-consensus/index.md)

- **04 The Counter** · Intermediate · 15 tasks  
  Explore consistent state across distributed nodes, the lost update problem, CRDTs, and convergence without coordination.
- **05 The Elector** · Advanced · 15 tasks  
  Learn distributed consensus through leader election. Implement node states, heartbeats, randomized timeouts, and vote handling as a foundation for Raft.
- **06 The Consensus** · Advanced · 20 tasks  
  Complete a Raft implementation with log replication, log matching, commitment tracking, and applying entries to state machines.
- **07 The Store** · Advanced · 15 tasks  
  Build a linearizable key-value store on Raft. Handle client requests, sessions, read consistency, and client retries.
- **18 The Replicator** · Advanced · 15 tasks  
  Build primary-backup, chain, and quorum-based (Dynamo-style) replication strategies.

## [03. Advanced — Complex distributed algorithms and paradigms](03-advanced/index.md)

- **08 The Sharder** · Advanced · 15 tasks  
  Implement horizontal scaling through sharding, shard controllers, consistent hashing, configuration changes, and data migration.
- **09 The Coordinator** · Advanced · 15 tasks  
  Implement distributed transactions with two-phase commit, three-phase commit, and saga patterns.
- **10 Advanced** · Advanced · 5 tasks  
  Explore MapReduce for batch processing, distributed hash tables, Byzantine fault tolerance, and real-time stream processing.
- **28 The Orchestrator** · Advanced · 10 tasks  
  Build a job scheduler with DAG dependencies, resource limits, deadlines, and monitoring, then a service mesh with sidecar proxies, traffic splitting, circuit breaking, mTLS, and observability.
- **29 The Reactor** · Advanced · 10 tasks  
  Build event sourcing, snapshots, projections, CQRS, and temporal queries.
- **30 The MapReducer** · Advanced · 10 tasks  
  Build single-machine and distributed MapReduce, including shuffle phases, fault tolerance, streaming word counts, windowing, watermarks, and exactly-once processing.

## [04. Scalability — Horizontal scaling and performance patterns](04-scalability/index.md)

- **11 Caches** · Intermediate · 5 tasks  
  Build request-node, global, and distributed caches with consistent hashing. Learn cache eviction and invalidation strategies.
- **12 Proxies** · Intermediate · 10 tasks  
  Build proxy servers that relay requests, deduplicate calls, and use collapsed forwarding to reduce backend load.
- **13 Indexes** · Intermediate · 5 tasks  
  Build hash indexes, B-Trees, LSM Trees, and secondary indexes for fast retrieval in distributed storage.
- **14 Load Balancers** · Intermediate · 15 tasks  
  Implement Layer 4 and Layer 7 load balancers with health checking and different traffic distribution algorithms.
- **15 Queues** · Advanced · 10 tasks  
  Build message queues for decoupling producers and consumers, with delivery guarantees from at-most-once to exactly-once.
- **34 Performance Under Load** · Advanced · 10 tasks  
  Measure with Little's law, shed stale work with CoDel, find concurrency limits with AIMD, apply HTTP/2 backpressure, and reduce work with pooling, batching, coalescing, group commit, and latency histograms.

## [05. Storage — Distributed storage and data persistence](05-storage/index.md)

- **19 The Logger** · Advanced · 20 tasks  
  Build write-ahead logs, LSM Trees, B-Trees, and distributed logs, exploring the append-only log used at the heart of systems such as Kafka, Raft, and ZooKeeper.
- **20 The Filesystem** · Advanced · 10 tasks  
  Build a small distributed filesystem with chunk servers, replication, and master failover.
- **31 The Cacher** · Advanced · 15 tasks  
  Build Redis from scratch, implementing RESP, core data structures, persistence, and clustering.

## [06. Real Systems — Rebuild the systems you already run in production](06-real-systems/index.md)

- **21 The Streamer** · Advanced · 20 tasks  
  Build Kafka with partitions, consumer groups, replication, and exactly-once semantics.
- **22 The Watcher** · Advanced · 15 tasks  
  Build a strongly consistent, highly available metadata store like ZooKeeper or etcd for leadership, locks, and configuration management.
- **23 The Searcher** · Advanced · 10 tasks  
  Build Elasticsearch-style full-text search with distributed inverted indexes, relevance ranking, and aggregations.

## [07. Data — Data management and indexing systems](07-data/index.md)

- **32 The Indexer** · Intermediate · 15 tasks  
  Build search indexes with B-Trees for lookups, inverted indexes for full-text search, and Bloom filters for existence checks.

## [08. Operations — Operational patterns and system management](08-operations/index.md)

- **24 The Scheduler** · Advanced · 10 tasks  
  Build job queues, priority scheduling, cron systems, and distributed work allocation, including handling a failed worker node.
- **25 The Tracer** · Advanced · 10 tasks  
  Build distributed tracing, metrics collection, time-series storage, and alerting systems.
- **26 The Securitor** · Advanced · 10 tasks  
  Build session management, JWT authentication, OAuth 2.0, RBAC, password hashing, envelope encryption with key rotation, RSA, AES-GCM, and end-to-end encryption.
- **27 The Migrator** · Advanced · 10 tasks  
  Build schema and data migrations, zero-downtime expand-contract changes, rollbacks, protocol and API versioning, graceful degradation with feature flags, and canary client migration.
- **33 Resilience Patterns** · Advanced · 10 tasks  
  Keep services up through gRPC deadlines, circuit breakers, bulkheads, Kubernetes probes, jittered retries, retry quotas, adaptive throttling, stale-if-error fallbacks, and gRPC hedging.
