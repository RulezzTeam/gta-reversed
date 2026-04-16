# P-code Listing: `Init`

> **Function:** `Init` | **Entry:** `0x1489c3c` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

| Context | Value |
| ------- | ----- |
| **Class (namespace)** | `CComCriticalSection` |
| **Qualified namespace** | `ATL::CComCriticalSection` |

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011088, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| CComCriticalSection * | CComCriticalSection | [doc](../../types/structs/CComCriticalSection/CComCriticalSection.md) |
| void * | void | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1489c41` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x10011568, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1489c46` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1000a788, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1489c51` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x1489c51` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1489c6c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1489c77` | **CALLIND** | `` | `(ram, 0x10011088, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1489c77` | **INDIRECT** | `(ram, 0x10011088, 4)` | `(ram, 0x10011088, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1489c77` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000031, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1489c77` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1489c77` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1489c77` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1489c77` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1489c77` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1489cb9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1489cbf` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x1489ccc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x1489ccc` | **COPY** | `(ram, 0x10011088, 4)` | `(ram, 0x10011088, 4)` | Direct copy/assignment of a value |
| 17 | `0x1489ccc` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |