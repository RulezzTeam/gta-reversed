# P-code Listing: `FUN_005b2e60`

> **Function:** `FUN_005b2e60` | **Entry:** `0x5b2e60` | **Total ops:** 81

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
| undefined2 | undefined2 | — |
| int | int | — |
| undefined4[4] | undefined4[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b2e72` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xbc40b8, 4), (const, 0x18, 4)` | Integer multiplication |
| 1 | `0x5b2e72` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(ram, 0xbc4090, 4), (unique, 0x6a00, 4)` | Integer addition |
| 2 | `0x5b2e72` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b2e7a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5b2e7f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x5b2e7f` | **COPY** | `(unique, 0x1000003d, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 6 | `0x5b2e7f` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5b2e83` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x5b2e83` | **CBRANCH** | `` | `(ram, 0x5b2e85, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5b2e83` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 10 | `0x5b2e83` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 11 | `0x5b2e83` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 12 | `0x5b2e83` | **BRANCH** | `` | `(ram, 0x5b2e83, 1)` | Unconditional jump to target address |
| 13 | `0x5b2e83` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5b2e83` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5b2e83` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000045, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5b2e83` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5b2e83` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5b2e83` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5b2e83` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5b2e83` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b2e83` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b2e83` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b2e83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b2e83` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b2e83` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5b2e83` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 33 | `0x5b2e83` | **COPY** | `(unique, 0x10000049, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5b2e8b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| 35 | `0x5b2e8b` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b2e8b` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5b2e91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 38 | `0x5b2e91` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5b2e91` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5b2e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5b2e98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 42 | `0x5b2e98` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b2e98` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5b2e98` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x5b2e9f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 46 | `0x5b2e9f` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b2e9f` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b2e9f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5b2eac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000051, 4), (stack, 0xfff...` | Store value to memory address |
| 50 | `0x5b2eac` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5b2eac` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5b2eac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5b2eac` | **CAST** | `(unique, 0x10000051, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5b2eb4` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(unique, 0x10000055, 4), (const, 0x22, 4)` | Integer addition |
| 55 | `0x5b2eb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 56 | `0x5b2eb4` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5b2eb4` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5b2eb4` | **CAST** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 59 | `0x5b2eb4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5b2eb8` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(unique, 0x1000005d, 4), (const, 0x2a, 4)` | Integer addition |
| 61 | `0x5b2eb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 62 | `0x5b2eb8` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 63 | `0x5b2eb8` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b2eb8` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b2eb8` | **CAST** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 66 | `0x5b2eb8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5b2ebb` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000065, 4), (const, 0x2b, 4)` | Integer addition |
| 68 | `0x5b2ebb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x5, 1)` | Store value to memory address |
| 69 | `0x5b2ebb` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x10000039, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x5b2ebb` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5b2ebb` | **INDIRECT** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5b2ebb` | **INT_RIGHT** | `(unique, 0x10000039, 4)` | `(unique, 0x1000006d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x5b2ebb` | **CAST** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x5b2ebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| 75 | `0x5b2ebb` | **CAST** | `(unique, 0x1000006d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5b2ec3` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xbc40b8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 77 | `0x5b2ec5` | **COPY** | `(ram, 0xbc40b8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x5b2ece` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x5b2ece` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 80 | `0x5b2ece` | **COPY** | `(ram, 0xbc40b8, 4)` | `(ram, 0xbc40b8, 4)` | Direct copy/assignment of a value |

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
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |