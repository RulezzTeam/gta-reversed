# P-code Listing: `___dtold`

> **Function:** `___dtold` | **Entry:** `0x832d62` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832d6b` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x6, 4)` | Integer addition |
| 1 | `0x832d6b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x832d6b` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 3 | `0x832d6b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x832d7c` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x832d81` | **INT_RIGHT** | `(unique, 0x1000002c, 2)` | `(unique, 0x17100, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 6 | `0x832d84` | **INT_AND** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 7 | `0x832d89` | **INT_AND** | `(unique, 0x1000002e, 2)` | `(unique, 0x1000002c, 2), (const, 0x7ff, 2)` | Bitwise AND |
| 8 | `0x832d89` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x1000002c, 2), (const, 0x7ff, 2)` | Bitwise AND |
| | | | | | |
| 9 | `0x832d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x832d8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x832d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x832d96` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xfffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x832d9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000002e, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x832d9d` | **CBRANCH** | `` | `(ram, 0x832db2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x832d9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 2), (const, 0x7ff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x832da1` | **CBRANCH** | `` | `(ram, 0x832dab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x832da3` | **INT_ADD** | `(unique, 0x6800, 2)` | `(register, 0x4, 2), (const, 0x3c00, 2)` | Integer addition |
| | | | | | |
| 18 | `0x832da9` | **BRANCH** | `` | `(ram, 0x832dd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x832dab` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x7fff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x832db0` | **BRANCH** | `` | `(ram, 0x832dd3, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x832db4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x832db6` | **CBRANCH** | `` | `(ram, 0x832dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x832db8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x832dba` | **CBRANCH** | `` | `(ram, 0x832dca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x832dbf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x832dbf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x832dc2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 28 | `0x832dc4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (const, 0x0, 2)` | Store value to memory address |
| 29 | `0x832dc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x832dc4` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x832dca` | **INT_ADD** | `(unique, 0x6800, 2)` | `(register, 0x4, 2), (const, 0x3c01, 2)` | Integer addition |
| | | | | | |
| 32 | `0x832dd0` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x832dd3` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x832dd3` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x6800, 2), (register, 0x1c, 2), (unique, 0x6800...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x832dd5` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 36 | `0x832dd8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 37 | `0x832ddb` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 38 | `0x832ddd` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | Bitwise OR |
| | | | | | |
| 39 | `0x832de3` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Left bit shift |
| | | | | | |
| 40 | `0x832de6` | **INT_EQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x832de8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 42 | `0x832de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x832deb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 44 | `0x832ded` | **CBRANCH** | `` | `(ram, 0x832e0e, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 45 | `0x832ded` | **MULTIEQUAL** | `(unique, 0x1000004f, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x832ded` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x10000041, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x832def` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x832df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x832df1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x832df6` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x832df8` | **INT_RIGHT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x832dfb` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0xc, 4)` | Bitwise OR |
| | | | | | |
| 53 | `0x832dfd` | **INT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x832dff` | **INT_SUB** | `(register, 0x1c, 2)` | `(unique, 0x1000004f, 2), (const, 0x1, 2)` | Integer subtraction |
| | | | | | |
| 55 | `0x832e05` | **INT_AND** | `(unique, 0x10000041, 4)` | `(register, 0x8, 4), (const, 0x80000000, 4)` | Bitwise AND |
| | | | | | |
| 56 | `0x832e07` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 57 | `0x832e07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x832e0a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000024, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x832e11` | **INT_OR** | `(register, 0x4, 2)` | `(register, 0x0, 2), (unique, 0x1000004f, 2)` | Bitwise OR |
| | | | | | |
| 60 | `0x832e13` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (register, 0x...` | Store value to memory address |
| 61 | `0x832e13` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x832e13` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x832e1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x832e1b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |