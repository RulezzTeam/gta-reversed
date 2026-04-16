# P-code Listing: `FUN_00cbef80`

> **Function:** `FUN_00cbef80` | **Entry:** `0xcbef80` | **Total ops:** 23

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576a6, 4)` | — | — | Yes |
| `FUN_01243980` | `0x1243980` | — | [method.md](../FUN_01243980_0x1243980/method.md) | No |
| `FUN_00cc0900` | `0xcc0900` | — | [method.md](../FUN_00cc0900_0xcc0900/method.md) | No |
| `?` | `(ram, 0x15576a2, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcbef8b` | **CALLIND** | `` | `(ram, 0x15576a6, 4), (unique, 0x10000038, 4)` | Indirect (virtual/computed) function call |
| 1 | `0xcbef8b` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcbef8b` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0xcbef8b` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0xcbef94` | **CALL** | `` | `(ram, 0x1243980, 8)` | Direct function call |
| 5 | `0xcbef94` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xcbef94` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0xcbef9c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0xcbef9f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0xcbefa8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc0900, 8), (unique, 0x6600, 4)` | Direct function call |
| 10 | `0xcbefa8` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xcbefa8` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xcbefa8` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0xcbefb5` | **CALLIND** | `` | `(ram, 0x15576a2, 4), (unique, 0x1000003c, 4)` | Indirect (virtual/computed) function call |
| 14 | `0xcbefb5` | **INDIRECT** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xcbefb5` | **INDIRECT** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0xcbefb5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0xcbefb5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xcbefb5` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x1301328, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0xcbefbb` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0xcbefc1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0xcbefc1` | **COPY** | `(ram, 0x15576a2, 4)` | `(ram, 0x15576a2, 4)` | Direct copy/assignment of a value |
| 22 | `0xcbefc1` | **COPY** | `(ram, 0x15576a6, 4)` | `(ram, 0x15576a6, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |