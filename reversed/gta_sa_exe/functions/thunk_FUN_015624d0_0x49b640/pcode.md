# P-code Listing: `thunk_FUN_015624d0`

> **Function:** `thunk_FUN_015624d0` | **Entry:** `0x49b640` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15624d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 1 | `0x15624d5` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0x8a61d8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x15624d5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (ram, 0xa9a7c8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x15624dd` | **COPY** | `(ram, 0xa9a7d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x15624e4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x15624e4` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x15624e4` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x15624e4` | **INDIRECT** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x15624ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x15624ef` | **CBRANCH** | `` | `(ram, 0x15624ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x15624f1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 11 | `0x15624f7` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| 12 | `0x15624f7` | **INDIRECT** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x15624f7` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x15624f7` | **INDIRECT** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x15624ff` | **MULTIEQUAL** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (ram, 0xa9a7d8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x1562500` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1562507` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x1562507` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x156250c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x156250c` | **CBRANCH** | `` | `(ram, 0x156250e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 21 | `0x156250c` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 22 | `0x156250c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 23 | `0x156250c` | **BRANCH** | `` | `(ram, 0x156250c, 1)` | Unconditional jump to target address |
| 24 | `0x156250c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x156250c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000038, 4), (unique, 0x1000003c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x156250c` | **INDIRECT** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x156250c` | **MULTIEQUAL** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1), (ram, 0xa9a7d8, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x156250c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x156250c` | **COPY** | `(unique, 0x1000003c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x156250e` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1562518` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1562523` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 33 | `0x1562523` | **COPY** | `(ram, 0xa9a7c8, 4)` | `(ram, 0xa9a7c8, 4)` | Direct copy/assignment of a value |
| 34 | `0x1562523` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |
| 35 | `0x1562523` | **COPY** | `(ram, 0xa9a7d8, 1)` | `(ram, 0xa9a7d8, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |