# P-code Listing: `FUN_0078219e`

> **Function:** `FUN_0078219e` | **Entry:** `0x78219e` | **Total ops:** 26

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
| 0 | `0x7821a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x7821a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7821aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 3 | `0x7821aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7821b0` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7821b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x7821b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 7 | `0x7821b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7821bb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000001...` | Store value to memory address |
| 9 | `0x7821bb` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0x87ae90, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x7821bb` | **COPY** | `(unique, 0x10000035, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x7821bb` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7821c1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x7821c1` | **CBRANCH** | `` | `(ram, 0x7821c3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7821c1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 15 | `0x7821c1` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x7821c1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 17 | `0x7821c1` | **BRANCH** | `` | `(ram, 0x7821c1, 1)` | Unconditional jump to target address |
| 18 | `0x7821c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7821c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x7821c1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7821c1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x7821c1` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7821c1` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 24 | `0x7821c1` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7821c5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |