# P-code Listing: `FUN_005b9bd0`

> **Function:** `FUN_005b9bd0` | **Entry:** `0x5b9bd0` | **Total ops:** 49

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
| 0 | `0x5b9bd7` | **INT_ADD** | `(unique, 0x10000039, 4)` | `(register, 0x4, 4), (const, 0x204, 4)` | Integer addition |
| 1 | `0x5b9bd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x5b9bd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b9bdd` | **INT_ADD** | `(unique, 0x1000003d, 4)` | `(register, 0x4, 4), (const, 0x20c, 4)` | Integer addition |
| 4 | `0x5b9bdd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5b9be3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x12c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5b9bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x5b9bf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5b9bf0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5b9bf0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x5b9bf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 11 | `0x5b9bf5` | **INT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000041, 4), (const, 0xd, 4)` | Integer addition |
| 12 | `0x5b9bf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc3, 1)` | Store value to memory address |
| 13 | `0x5b9bf5` | **CAST** | `(unique, 0x10000041, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 14 | `0x5b9bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000045, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5b9bf8` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000049, 4), (const, 0xe, 4)` | Integer addition |
| 16 | `0x5b9bf8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc3, 1)` | Store value to memory address |
| 17 | `0x5b9bf8` | **CAST** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 18 | `0x5b9bf8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5b9bfb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x5b9bfb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x5b9bfe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (const, 0x0, 1)` | Store value to memory address |
| 22 | `0x5b9bfe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5b9bfe` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5b9c01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x5b9c01` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5b9c04` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5b9c07` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x5b9c07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x5b9c08` | **CBRANCH** | `` | `(ram, 0x5b9bf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5b9c0a` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 31 | `0x5b9c0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5b9c0d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x61, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5b9c12` | **COPY** | `(unique, 0x10000031, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5b9c15` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5b9c15` | **CBRANCH** | `` | `(ram, 0x5b9c17, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5b9c15` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 37 | `0x5b9c15` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 38 | `0x5b9c15` | **BRANCH** | `` | `(ram, 0x5b9c15, 1)` | Unconditional jump to target address |
| 39 | `0x5b9c15` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5b9c15` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000031, 4), (unique, 0x10000035, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5b9c15` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5b9c15` | **COPY** | `(unique, 0x10000035, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5b9c17` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000059, 4), (const, 0xfff...` | Store value to memory address |
| 44 | `0x5b9c17` | **CAST** | `(unique, 0x10000059, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5b9c1a` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4), (const, 0x202, 4)` | Integer addition |
| 46 | `0x5b9c1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 47 | `0x5b9c1a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x5b9c25` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |