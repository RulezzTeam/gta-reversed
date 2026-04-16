# P-code Listing: `FUN_0145dedc`

> **Function:** `FUN_0145dedc` | **Entry:** `0x145dedc` | **Total ops:** 51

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
| 0 | `0x145deea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x145deef` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x145deef` | **COPY** | `(unique, 0x10000067, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 3 | `0x145deef` | **COPY** | `(unique, 0x1000007f, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x145def5` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x145def5` | **CBRANCH** | `` | `(ram, 0x145def7, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x145def5` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x145def5` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 8 | `0x145def5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 9 | `0x145def5` | **BRANCH** | `` | `(ram, 0x145def5, 1)` | Unconditional jump to target address |
| 10 | `0x145def5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x145def5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000067, 4), (unique, 0x1000006b, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x145def5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x145def5` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x145def5` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x145def5` | **COPY** | `(unique, 0x1000006b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 16 | `0x145def5` | **COPY** | `(unique, 0x10000083, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x145defa` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x145deff` | **COPY** | `(unique, 0x1000005f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 19 | `0x145deff` | **COPY** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x145df02` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x145df02` | **CBRANCH** | `` | `(ram, 0x145df04, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x145df02` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x145df02` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x145df02` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 25 | `0x145df02` | **BRANCH** | `` | `(ram, 0x145df02, 1)` | Unconditional jump to target address |
| 26 | `0x145df02` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x145df02` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x145df02` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000077, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x145df02` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x145df02` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x145df02` | **COPY** | `(unique, 0x10000063, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 32 | `0x145df02` | **COPY** | `(unique, 0x1000007b, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x145df04` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x145df09` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x145df0f` | **COPY** | `(unique, 0x10000057, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 36 | `0x145df0f` | **COPY** | `(unique, 0x1000006f, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x145df12` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x145df12` | **CBRANCH** | `` | `(ram, 0x145df14, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x145df12` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x145df12` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x145df12` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 42 | `0x145df12` | **BRANCH** | `` | `(ram, 0x145df12, 1)` | Unconditional jump to target address |
| 43 | `0x145df12` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x145df12` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000057, 4), (unique, 0x1000005b, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x145df12` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000006f, 4), (unique, 0x10000073, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x145df12` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x145df12` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x145df12` | **COPY** | `(unique, 0x1000005b, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 49 | `0x145df12` | **COPY** | `(unique, 0x10000073, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x145df19` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |