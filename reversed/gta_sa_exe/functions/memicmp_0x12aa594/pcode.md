# P-code Listing: `__memicmp`

> **Function:** `__memicmp` | **Entry:** `0x12aa594` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `___ascii_memicmp` | `0x12ab6b0` | — | [method.md](../ascii_memicmp_0x12ab6b0/method.md) | No |
| `_tolower` | `0x115c403` | — | [method.md](../tolower_0x115c403/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12aa59c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x12aa59e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x12aa5a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422868, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x12aa5aa` | **CBRANCH** | `` | `(ram, 0x12aa5bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x12aa5b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ab6b0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| 5 | `0x12aa5b1` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x12aa5b9` | **BRANCH** | `` | `(ram, 0x12aa5eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x12aa5bb` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x10000082, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x12aa5be` | **CBRANCH** | `` | `(ram, 0x12aa5e7, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 9 | `0x12aa5be` | **MULTIEQUAL** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x12aa5be` | **MULTIEQUAL** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x12aa5be` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x12aa5be` | **MULTIEQUAL** | `(unique, 0x1000007e, 4)` | `(register, 0x1c, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x12aa5be` | **MULTIEQUAL** | `(unique, 0x10000082, 4)` | `(unique, 0xa300, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x12aa5be` | **MULTIEQUAL** | `(unique, 0x10000086, 4)` | `(ram, 0x1422868, 4), (ram, 0x1422868, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x12aa5c0` | **INT_SUB** | `(unique, 0xa300, 4)` | `(unique, 0x10000082, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 16 | `0x12aa5c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000075, 4), (unique, 0x10000071, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x12aa5c5` | **CBRANCH** | `` | `(ram, 0x12aa5e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x12aa5c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000008b, 4)` | Load value from memory address |
| 19 | `0x12aa5c7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x12aa5c7` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x12aa5cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x12aa5cb` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(unique, 0x10000086, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x12aa5d2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000008f, 4)` | Load value from memory address |
| 24 | `0x12aa5d2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x12aa5d2` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x12aa5d6` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x12aa5d6` | **CAST** | `(unique, 0x10000093, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| 28 | `0x12aa5d6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x12aa5d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x0, 4)` | Direct function call |
| 30 | `0x12aa5d7` | **INDIRECT** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x12aa5dd` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000009b, 4), (const, 0x1, 4)` | Integer addition |
| 32 | `0x12aa5dd` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| 33 | `0x12aa5dd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x12aa5e9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000071, 4)` | Integer subtraction |
| | | | | | |
| 35 | `0x12aa5eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x12aa5eb` | **MULTIEQUAL** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4), (unique, 0x10000086, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x12aa5ef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x12aa5ef` | **COPY** | `(ram, 0x1422868, 4)` | `(ram, 0x1422868, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |