# P-code Listing: `FUN_014c24a4`

> **Function:** `FUN_014c24a4` | **Entry:** `0x14c24a4` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x100060b0, 4)` | — | — | Yes |
| `?` | `(ram, 0x100060ac, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c24af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x14c24b2` | **CBRANCH** | `` | `(ram, 0x14c24c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x14c24b4` | **COPY** | `(ram, 0x10009c30, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x14c24be` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060b0, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x14c24be` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 5 | `0x14c24be` | **INDIRECT** | `(ram, 0x100060ac, 4)` | `(ram, 0x100060ac, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x14c24be` | **COPY** | `(ram, 0x100060ac, 4)` | `(ram, 0x100060ac, 4)` | Direct copy/assignment of a value |
| 7 | `0x14c24be` | **INDIRECT** | `(ram, 0x100060b0, 4)` | `(ram, 0x100060b0, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x14c24be` | **COPY** | `(ram, 0x100060b0, 4)` | `(ram, 0x100060b0, 4)` | Direct copy/assignment of a value |
| 9 | `0x14c24be` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x14c24be` | **COPY** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4)` | Direct copy/assignment of a value |
| 11 | `0x14c24be` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x14c24be` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x14c24c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x14c24c7` | **CBRANCH** | `` | `(ram, 0x14c24d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x14c24c9` | **COPY** | `(ram, 0x10009c30, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14c24d3` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x100060ac, 4)` | Indirect (virtual/computed) function call |
| 17 | `0x14c24d3` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x14c24d3` | **INDIRECT** | `(ram, 0x100060ac, 4)` | `(ram, 0x100060ac, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x14c24d3` | **COPY** | `(ram, 0x100060ac, 4)` | `(ram, 0x100060ac, 4)` | Direct copy/assignment of a value |
| 20 | `0x14c24d3` | **INDIRECT** | `(ram, 0x100060b0, 4)` | `(ram, 0x100060b0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x14c24d3` | **COPY** | `(ram, 0x100060b0, 4)` | `(ram, 0x100060b0, 4)` | Direct copy/assignment of a value |
| 22 | `0x14c24d3` | **INDIRECT** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x14c24d3` | **COPY** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4)` | Direct copy/assignment of a value |
| 24 | `0x14c24d3` | **INDIRECT** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x14c24d3` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x14c24d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14c24dc` | **CBRANCH** | `` | `(ram, 0x14c24ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c24e3` | **COPY** | `(unique, 0x10000019, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x14c24ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 30 | `0x14c24ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (unique, 0x10000019, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x14c24ed` | **COPY** | `(ram, 0x100060ac, 4)` | `(ram, 0x100060ac, 4)` | Direct copy/assignment of a value |
| 32 | `0x14c24ed` | **COPY** | `(ram, 0x100060b0, 4)` | `(ram, 0x100060b0, 4)` | Direct copy/assignment of a value |
| 33 | `0x14c24ed` | **COPY** | `(ram, 0x10009c30, 4)` | `(ram, 0x10009c30, 4)` | Direct copy/assignment of a value |
| 34 | `0x14c24ed` | **INT_ZEXT** | `(ram, 0x10009c30, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x14c24ed` | **COPY** | `(ram, 0x10009c64, 4)` | `(ram, 0x10009c64, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |