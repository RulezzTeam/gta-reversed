# P-code Listing: `FUN_01156688`

> **Function:** `FUN_01156688` | **Entry:** `0x1156688` | **Total ops:** 69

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
| byte * | byte | — |
| bool | bool | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1156699` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 1 | `0x115669f` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x11566a9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 3 | `0x11566a9` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x11566ae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (stack, 0x10, 4)` | Store value to memory address |
| 5 | `0x11566ae` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x11566ae` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000089, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x11566ae` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x11566ae` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x11566b0` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x11566b3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 11 | `0x11566b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x11566b4` | **CBRANCH** | `` | `(ram, 0x11566ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x11566ba` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 14 | `0x11566bf` | **COPY** | `(unique, 0x10000085, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x11566c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 16 | `0x11566c1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 17 | `0x11566c1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x11566c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000085, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x11566c3` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x11566c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 21 | `0x11566c4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x11566c7` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x11566c7` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 24 | `0x11566c8` | **CBRANCH** | `` | `(ram, 0x11566c1, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x11566d2` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x11566d3` | **PTRADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x11566d5` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer addition |
| 28 | `0x11566d5` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x11566da` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x11566da` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x11566db` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x11566dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 33 | `0x11566dd` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 34 | `0x11566df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 35 | `0x11566df` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x11566e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x11566e4` | **CBRANCH** | `` | `(ram, 0x11566ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 38 | `0x11566e4` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 39 | `0x11566e4` | **COPY** | `(unique, 0x10000091, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 40 | `0x11566e4` | **COPY** | `(unique, 0x10000095, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x11566e6` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x11566e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x11566ea` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 44 | `0x11566ea` | **CBRANCH** | `` | `(ram, 0x11566db, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x11566f3` | **INT_ADD** | `(unique, 0x10000063, 4)` | `(unique, 0x1000006d, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x11566f3` | **INT_EQUAL** | `(unique, 0x10000067, 1)` | `(unique, 0x10000063, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x11566f4` | **CBRANCH** | `` | `(ram, 0x1156701, 1), (unique, 0x10000067, 1)` | Conditional branch based on boolean condition |
| 48 | `0x11566f4` | **MULTIEQUAL** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000008d, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x11566f4` | **MULTIEQUAL** | `(unique, 0x10000068, 4)` | `(unique, 0x10000091, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x11566f4` | **MULTIEQUAL** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x11566f4` | **COPY** | `(unique, 0x10000072, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x11566f6` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000068, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x11566f7` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000005f, 4), (const, 0xffffffff, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x11566f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x11566fa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 56 | `0x11566fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x11566fc` | **CBRANCH** | `` | `(ram, 0x1156701, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x11566fc` | **COPY** | `(unique, 0x10000084, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x1156701` | **CBRANCH** | `` | `(ram, 0x1156708, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 60 | `0x1156701` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000068, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x1156701` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000072, 1), (unique, 0x10000084, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x1156705` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x1156706` | **BRANCH** | `` | `(ram, 0x11566e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x1156712` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 65 | `0x1156712` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x8, 4), (register, 0x18, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 66 | `0x115671d` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 67 | `0x115671d` | **INT_LEFT** | `(VARIABLE, 0x0, 8)` | `(unique, 0x10000055, 8), (const, 0x20, 4)` | Left bit shift |
| 68 | `0x115671d` | **INT_ZEXT** | `(unique, 0x10000055, 8)` | `(register, 0x8, 4)` | Zero-extend integer to a larger bit-width |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LEFT** | Left bit shift |