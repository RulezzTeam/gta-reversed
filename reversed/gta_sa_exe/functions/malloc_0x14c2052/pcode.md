# P-code Listing: `_malloc`

> **Function:** `_malloc` | **Entry:** `0x14c2052` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__nh_malloc` | `0x14c2064` | — | [method.md](../nh_malloc_0x14c2064/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c205c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x14c2064, 8), (stack, 0x4, 4), (ram, 0x10009c48, 4)` | Direct function call |
| 1 | `0x14c205c` | **INDIRECT** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x14c2063` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 3 | `0x14c2063` | **COPY** | `(ram, 0x10009c48, 4)` | `(ram, 0x10009c48, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |