# P-code Listing: `FUN_005b2ed0`

> **Function:** `FUN_005b2ed0` | **Entry:** `0x5b2ed0` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2edc` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x5b2edf` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x1c, 4), (ram, 0xbc4094, 4)` | Integer addition |
| 2 | `0x5b2edf` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b2ee1` | **COPY** | `(register, 0x4, 4)` | `(const, 0xd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b2ee6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2ee6` | **COPY** | `(unique, 0x10000029, 4)` | `(unique, 0x1000003d, 4)` | Direct copy/assignment of a value |
| 6 | `0x5b2ee6` | **COPY** | `(unique, 0x10000031, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 7 | `0x5b2ee6` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x7600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5b2eea` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x5b2eea` | **CBRANCH** | `` | `(ram, 0x5b2eec, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5b2eea` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x5b2eea` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 12 | `0x5b2eea` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 13 | `0x5b2eea` | **BRANCH** | `` | `(ram, 0x5b2eea, 1)` | Unconditional jump to target address |
| 14 | `0x5b2eea` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b2eea` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b2eea` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5b2eea` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5b2eea` | **MULTIEQUAL** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (ram, 0xbc4094, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5b2eea` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5b2eea` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5b2eea` | **COPY** | `(unique, 0x1000002d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 22 | `0x5b2eea` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x5b2eee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x5b2eee` | **COPY** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |