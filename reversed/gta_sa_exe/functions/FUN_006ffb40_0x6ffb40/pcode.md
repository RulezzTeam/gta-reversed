# P-code Listing: `FUN_006ffb40`

> **Function:** `FUN_006ffb40` | **Entry:** `0x6ffb40` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffb47` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ffb4c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xc3f050, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ffb4c` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6ffb51` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x6ffb51` | **CBRANCH** | `` | `(ram, 0x6ffb53, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6ffb51` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x6ffb51` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x6ffb51` | **BRANCH** | `` | `(ram, 0x6ffb51, 1)` | Unconditional jump to target address |
| 8 | `0x6ffb51` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x6ffb51` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6ffb51` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6ffb51` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x6ffb77` | **COPY** | `(ram, 0xc3f0d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x6ffb81` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc3f6e0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x6ffb81` | **COPY** | `(unique, 0x10000029, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6ffb86` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x6ffb86` | **MULTIEQUAL** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4), (ram, 0xc3f0d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x6ffb88` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 18 | `0x6ffb88` | **INDIRECT** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x6ffb8a` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x6ffb93` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x6ffb93` | **INDIRECT** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6ffb93` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6ffb96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x6ffb96` | **INDIRECT** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6ffb96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6ffb99` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000039, 4), (const, 0xc3f860, 4)` | Signed integer less-than (<) |
| 27 | `0x6ffb99` | **CBRANCH** | `` | `(ram, 0x6ffb86, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 28 | `0x6ffb99` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 29 | `0x6ffb99` | **CAST** | `(unique, 0x10000039, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6ffba0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x6ffba0` | **COPY** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |