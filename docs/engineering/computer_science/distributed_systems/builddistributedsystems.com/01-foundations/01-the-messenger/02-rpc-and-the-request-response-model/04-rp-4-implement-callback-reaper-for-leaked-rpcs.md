# 04 RP-4: Implement Callback Reaper for Leaked RPCs

**Difficulty:** intermediate  
**Topics shown in source:** resource cleanup, memory leaks, periodic tasks

## Description excerpt

When a node sends an async RPC but the recipient crashes or the network drops the message, the callback stays in memory forever. This is a **resource ...

*The pasted source truncates this description.*

[Back to 02 RPC and the Request-Response Model](../index.md)
