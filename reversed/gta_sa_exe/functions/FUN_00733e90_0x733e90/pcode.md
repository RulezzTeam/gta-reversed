# P-code Listing: `FUN_00733e90`

> **Function:** `FUN_00733e90` | **Entry:** `0x733e90` | **Total ops:** 21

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
| 0 | `0x733e97` | **INT_NOTEQUAL** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001f, 4), (unique, 0x1000003b, 4)` | Integer inequality comparison (!=) |
| 1 | `0x733e97` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0xc88070, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x733e97` | **CAST** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000027, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x733e9d` | **CBRANCH** | `` | `(ram, 0x733eb8, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 4 | `0x733e9d` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(unique, 0x10000037, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x733e9d` | **MULTIEQUAL** | `(unique, 0x10000023, 4)` | `(ram, 0xc88090, 4), (ram, 0xc88090, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x733e9d` | **COPY** | `(unique, 0x10000037, 4)` | `(ram, 0xc88090, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x733ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x733ea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x733ea3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001f, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x733ea7` | **LOAD** | `(unique, 0x1000003f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x733ea7` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 12 | `0x733ea7` | **INDIRECT** | `(ram, 0xc88090, 4)` | `(unique, 0x10000023, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x733ea7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x733ea7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x733eaa` | **LOAD** | `(unique, 0x10000043, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x733eaa` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001f, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x733eaa` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x733eb8` | **COPY** | `(ram, 0xc88090, 4)` | `(unique, 0x10000023, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x733eb9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 20 | `0x733eb9` | **COPY** | `(ram, 0xc88090, 4)` | `(ram, 0xc88090, 4)` | Direct copy/assignment of a value |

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