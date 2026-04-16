# P-code Listing: `FUN_00698680`

> **Function:** `FUN_00698680` | **Entry:** `0x698680` | **Total ops:** 37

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
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698688` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x69868e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x698692` | **INT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x698692` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x698692` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 5 | `0x698692` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000048, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x69869a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3fa, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 7 | `0x69869a` | **CBRANCH** | `` | `(ram, 0x6986a5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x6986a1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Signed integer less-than (<) |
| 9 | `0x6986a1` | **CBRANCH** | `` | `(ram, 0x6986a5, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6986a3` | **COPY** | `(register, 0xc, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6986a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 12 | `0x6986a5` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6986a9` | **INT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 14 | `0x6986a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x6986a9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x6986a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6986b1` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3fa, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 18 | `0x6986b1` | **CBRANCH** | `` | `(ram, 0x6986bc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x6986b8` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x3fe, 4)` | Signed integer less-than (<) |
| 20 | `0x6986b8` | **CBRANCH** | `` | `(ram, 0x6986bc, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x6986ba` | **COPY** | `(register, 0xc, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x6986bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 23 | `0x6986bc` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x6986c0` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x6986c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6986c0` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 27 | `0x6986c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6986c8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3fb, 4)` | Signed integer less-than (<) |
| 29 | `0x6986c8` | **CBRANCH** | `` | `(ram, 0x6986d3, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x6986cf` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6986d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3fd, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 32 | `0x6986d1` | **CBRANCH** | `` | `(ram, 0x6986d5, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6986d1` | **COPY** | `(unique, 0x10000046, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x6986d3` | **COPY** | `(unique, 0x10000047, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x6986d5` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000046, 1), (unique, 0x10000047, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x6986d7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |