# P-code Listing: `FUN_004dc1c0`

> **Function:** `FUN_004dc1c0` | **Entry:** `0x4dc1c0` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x858098` | — | — | No |
| `?` | `0x858094` | — | — | No |
| `FUN_0040233e` | `0x40233e` | — | [method.md](../FUN_0040233e_0x40233e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| typedef LPVOID void * | typedef LPVOID void | — |
| typedef BOOL int | typedef BOOL int | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc1c3` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x4dc1c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4dc1c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4dc1c6` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x4dc1c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4dc1c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4dc1c9` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 7 | `0x4dc1d0` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 8 | `0x4dc1d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x4dc1d0` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 10 | `0x4dc1d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4dc1d3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 12 | `0x4dc1d5` | **CBRANCH** | `` | `(ram, 0x4dc1d9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4dc1d5` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4dc1d7` | **COPY** | `(unique, 0x1000007a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4dc1d9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000076, 4), (unique, 0x1000007a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4dc1dd` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 17 | `0x4dc1dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x4dc1dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4dc1e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x4dc1ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x858098, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 21 | `0x4dc1ea` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x4dc1f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4dc1f2` | **CBRANCH** | `` | `(ram, 0x4dc1fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4dc1f4` | **CALL** | `` | `(ram, 0x858094, 8)` | Direct function call |
| 25 | `0x4dc1f4` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4dc1fa` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 27 | `0x4dc1fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4dc1fa` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4dc1fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4dc1fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x4dc1ff` | **CBRANCH** | `` | `(ram, 0x4dc215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4dc201` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x4dc201` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x4dc201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x4dc20b` | **CALL** | `` | `(ram, 0x40233e, 8), (stack, 0x8, 4), (unique, 0x17200, 4)` | Direct function call |
| 36 | `0x4dc20b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x4dc20b` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x4dc215` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x4dc215` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4dc215` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4dc21c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x4dc21f` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x4dc21f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 44 | `0x4dc21f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4dc223` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |