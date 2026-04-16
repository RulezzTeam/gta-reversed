# P-code Listing: `thunk_FUN_01565e20`

> **Function:** `thunk_FUN_01565e20` | **Entry:** `0x4867c0` | **Total ops:** 73

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1565e25` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000031, 4)` | Integer addition |
| 1 | `0x1565e25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x1565e25` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0xa49960, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x1565e25` | **INT_ADD** | `(unique, 0x10000031, 4)` | `(ram, 0xa49963, 4), (const, 0x3, 4)` | Integer addition |
| 4 | `0x1565e25` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| 5 | `0x1565e25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x1565e2b` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 7 | `0x1565e2b` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0xa49968, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1565e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| 9 | `0x1565e30` | **CAST** | `(unique, 0x10000045, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x1565e38` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000025, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 11 | `0x1565e38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000049, 4)` | Load value from memory address |
| 12 | `0x1565e38` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xa49972, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x1565e38` | **CAST** | `(unique, 0x10000049, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x1565e42` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000001d, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 15 | `0x1565e42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 16 | `0x1565e42` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xa4996c, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x1565e42` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1565e4e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 19 | `0x1565e4e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000051, 4)` | Load value from memory address |
| 20 | `0x1565e4e` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xa49970, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x1565e4e` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1565e52` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000029, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 23 | `0x1565e52` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xa49974, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x1565e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 25 | `0x1565e5c` | **CAST** | `(unique, 0x10000055, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1565e5f` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x1565e68` | **PTRADD** | `(unique, 0x10000059, 4)` | `(unique, 0x1000002d, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 28 | `0x1565e68` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xa49978, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x1565e68` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x1565e6b` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1565e76` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 32 | `0x1565e76` | **CBRANCH** | `` | `(ram, 0x1565e95, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1565e78` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1565e7b` | **BRANCH** | `` | `(ram, 0x1565e80, 1)` | Unconditional jump to target address |
| | | | | | |
| 35 | `0x1565e80` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0x1565e80` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x1565e80` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x1565e80` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x1565e80` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(unique, 0x17200, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x1565e80` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(unique, 0x17100, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x1565e80` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(unique, 0x17100, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x1565e80` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(unique, 0x17200, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x1565e80` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(unique, 0x17200, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x1565e80` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x1565e82` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x1565e85` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x1565e86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 48 | `0x1565e86` | **INDIRECT** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x1565e86` | **INDIRECT** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x1565e86` | **INDIRECT** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1565e86` | **INDIRECT** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1565e86` | **INDIRECT** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1565e86` | **INDIRECT** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1565e86` | **PTRSUB** | `(unique, 0x1000000d, 4)` | `(const, 0x0, 4), (const, 0xa444c8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x1565e86` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000000d, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x1565e8d` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x1565e92` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000005d, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 58 | `0x1565e92` | **CBRANCH** | `` | `(ram, 0x1565e80, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x1565e92` | **CAST** | `(unique, 0x1000005d, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x1565e95` | **MULTIEQUAL** | `(ram, 0xa444b4, 4)` | `(unique, 0x17200, 4), (ram, 0xa444b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1565e95` | **MULTIEQUAL** | `(ram, 0xa444b8, 2)` | `(unique, 0x17100, 2), (ram, 0xa444b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1565e95` | **MULTIEQUAL** | `(ram, 0xa444bc, 2)` | `(unique, 0x17100, 2), (ram, 0xa444bc, 2)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1565e95` | **MULTIEQUAL** | `(ram, 0xa444c0, 4)` | `(unique, 0x17200, 4), (ram, 0xa444c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1565e95` | **MULTIEQUAL** | `(ram, 0xa444c4, 4)` | `(unique, 0x17200, 4), (ram, 0xa444c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1565e95` | **MULTIEQUAL** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4), (ram, 0xa49963, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x1565e96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 67 | `0x1565e96` | **COPY** | `(ram, 0xa444b4, 4)` | `(ram, 0xa444b4, 4)` | Direct copy/assignment of a value |
| 68 | `0x1565e96` | **COPY** | `(ram, 0xa444b8, 2)` | `(ram, 0xa444b8, 2)` | Direct copy/assignment of a value |
| 69 | `0x1565e96` | **COPY** | `(ram, 0xa444bc, 2)` | `(ram, 0xa444bc, 2)` | Direct copy/assignment of a value |
| 70 | `0x1565e96` | **COPY** | `(ram, 0xa444c0, 4)` | `(ram, 0xa444c0, 4)` | Direct copy/assignment of a value |
| 71 | `0x1565e96` | **COPY** | `(ram, 0xa444c4, 4)` | `(ram, 0xa444c4, 4)` | Direct copy/assignment of a value |
| 72 | `0x1565e96` | **COPY** | `(ram, 0xa49963, 4)` | `(ram, 0xa49963, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |