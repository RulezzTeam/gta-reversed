# P-code Listing: `FUN_007337d0`

> **Function:** `FUN_007337d0` | **Entry:** `0x7337d0` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7337d7` | **INT_NOTEQUAL** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001f, 4), (unique, 0x1000003b, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7337d7` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xc88178, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x7337d7` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7337dd` | **CBRANCH** | `` | `(ram, 0x7337f8, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7337dd` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000037, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7337dd` | **MULTIEQUAL** | `(unique, 0x10000023, 4)` | `(ram, 0xc88198, 4), (ram, 0xc88198, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7337dd` | **COPY** | `(unique, 0x10000037, 4)` | `(ram, 0xc88198, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7337e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x7337e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x7337e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001f, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7337e7` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7337e7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 12 | `0x7337e7` | **INDIRECT** | `(ram, 0xc88198, 4)` | `(unique, 0x10000023, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7337e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7337e7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7337ea` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7337ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x7337ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7337f8` | **COPY** | `(ram, 0xc88198, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7337f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x7337f9` | **COPY** | `(ram, 0xc88198, 4)` | `(ram, 0xc88198, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |