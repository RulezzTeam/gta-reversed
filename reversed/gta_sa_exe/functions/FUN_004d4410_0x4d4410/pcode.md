# P-code Listing: `FUN_004d4410`

> **Function:** `FUN_004d4410` | **Entry:** `0x4d4410` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_004cefc0` | `0x4cefc0` | — | [method.md](../FUN_004cefc0_0x4cefc0/method.md) | No |
| `FUN_004cea50` | `0x4cea50` | — | [method.md](../FUN_004cea50_0x4cea50/method.md) | No |
| `FUN_004d41c0` | `0x4d41c0` | — | [method.md](../FUN_004d41c0_0x4d41c0/method.md) | No |
| `FUN_004ceb70` | `0x4ceb70` | — | [method.md](../FUN_004ceb70_0x4ceb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| void * | void | — |
| uint | uint | — |
| float | float | — |
| bool | bool | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d4410` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d4412` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83bd6b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x4d441d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x4d441d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d441d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x4d4437` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(ram, 0xb5f878, 4), (stack, 0x4, 4)` | Integer addition |
| 6 | `0x4d4437` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x4d4437` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4d443b` | **LOAD** | `(unique, 0x100001a8, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 9 | `0x4d443b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d443e` | **INT_RIGHT** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 11 | `0x4d4444` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Bitwise AND |
| 12 | `0x4d4444` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 13 | `0x4d4444` | **INT_AND** | `(unique, 0x10000112, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| 14 | `0x4d4444` | **INT_AND** | `(unique, 0x10000116, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x4d4447` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x4d4449` | **COPY** | `(unique, 0x10000129, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d444d` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4d4455` | **CBRANCH** | `` | `(ram, 0x4d4524, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4d4455` | **COPY** | `(unique, 0x10000184, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 20 | `0x4d4455` | **COPY** | `(unique, 0x10000188, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4d4460` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4d4460` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4d4460` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x4d4460` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000180, 4), (unique, 0x10000184, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4d4460` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4d4460` | **MULTIEQUAL** | `(unique, 0x10000128, 1)` | `(unique, 0x10000126, 1), (unique, 0x10000129, 1)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4d4460` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x4d4463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x4d4465` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x4d4468` | **CBRANCH** | `` | `(ram, 0x4d4479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4d446a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x4d446e` | **CBRANCH** | `` | `(ram, 0x4d4479, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d446e` | **COPY** | `(unique, 0x1000019c, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4d4479` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x2a, 4)` | Integer addition |
| 35 | `0x4d4479` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d4479` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 37 | `0x4d4479` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d447d` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 39 | `0x4d447f` | **INT_RIGHT** | `(register, 0x0, 1)` | `(register, 0x8, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0x4d4482` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 41 | `0x4d4484` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x4d4486` | **CBRANCH** | `` | `(ram, 0x4d450c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4d4486` | **COPY** | `(unique, 0x10000194, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4d448c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4d448c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4d4497` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 47 | `0x4d4497` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4d449a` | **CBRANCH** | `` | `(ram, 0x4d44f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4d449c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x4d449c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4d449f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4d449f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x4d44a2` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x100001b8, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| 54 | `0x4d44a2` | **CAST** | `(unique, 0x100001b8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d44a6` | **FLOAT_NEG** | `(unique, 0x10000063, 4)` | `(unique, 0x10000067, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 56 | `0x4d44a8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000063, 4), (unique, 0x100001bc, 4)` | Floating-point less-than |
| 57 | `0x4d44a8` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x4d44b1` | **CBRANCH** | `` | `(ram, 0x4d44cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4d44b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000112, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4d44b5` | **CBRANCH** | `` | `(ram, 0x4d44cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4d44b7` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 62 | `0x4d44b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4d44b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4d44be` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 65 | `0x4d44be` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x4d44be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 67 | `0x4d44be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4d44c1` | **CBRANCH** | `` | `(ram, 0x4d44f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4d44c3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x4d44c5` | **CBRANCH** | `` | `(ram, 0x4d44f9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x4d44cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x4d44cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x4d44ce` | **FLOAT_MULT** | `(unique, 0x1000007b, 4)` | `(unique, 0x100001c8, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| 74 | `0x4d44ce` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4d44d2` | **FLOAT_NEG** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 76 | `0x4d44da` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0xbd4ccccd, 4), (unique, 0x1000007f, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x4d44e1` | **CBRANCH** | `` | `(ram, 0x4d44eb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x4d44e5` | **COPY** | `(unique, 0x1000008f, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x4d44eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 80 | `0x4d44eb` | **MULTIEQUAL** | `(unique, 0x1000008b, 4)` | `(unique, 0x1000007f, 4), (unique, 0x1000008f, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x4d44eb` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4d44eb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4d44eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x4d44eb` | **CAST** | `(unique, 0x100001cc, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4d44ee` | **BRANCH** | `` | `(ram, 0x4d44fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x4d44f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xbf80000...` | Store value to memory address |
| 87 | `0x4d44f0` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4d44f0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4d44f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x4d44f7` | **BRANCH** | `` | `(ram, 0x4d44fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x4d44fd` | **INT_OR** | `(register, 0x8, 2)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Bitwise OR |
| 92 | `0x4d44fd` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4d44fd` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x4d4500` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001d0, 4), (const, 0x2a, 4)` | Integer addition |
| 95 | `0x4d4500` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 2)` | Store value to memory address |
| 96 | `0x4d4500` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4d4500` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4d4500` | **CAST** | `(unique, 0x100001d0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 99 | `0x4d4500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4d4504` | **COPY** | `(unique, 0x10000127, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x4d450c` | **LOAD** | `(unique, 0x100001d8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 102 | `0x4d450c` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4d450c` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4d450c` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x4d450c` | **MULTIEQUAL** | `(unique, 0x10000126, 1)` | `(unique, 0x10000128, 1), (unique, 0x10000127, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4d450c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001a0, 4)` | Direct copy/assignment of a value |
| 107 | `0x4d450c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4d450e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x4d4510` | **CBRANCH** | `` | `(ram, 0x4d4460, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x4d4510` | **COPY** | `(unique, 0x10000180, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x4d451a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 112 | `0x4d451c` | **CBRANCH** | `` | `(ram, 0x4d45bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4d451c` | **COPY** | `(unique, 0x1000018c, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4d4524` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x4d4524` | **MULTIEQUAL** | `(unique, 0x10000190, 4)` | `(unique, 0x10000188, 4), (unique, 0x1000018c, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4d4524` | **MULTIEQUAL** | `(unique, 0x10000123, 1)` | `(unique, 0x10000129, 1), (unique, 0x10000126, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x4d4524` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x4d4526` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x3c, 4)` | Direct function call |
| 119 | `0x4d4526` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x4d4526` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4d4526` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4d4526` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4d4526` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x4d4532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x4d4534` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x4d4538` | **CBRANCH** | `` | `(ram, 0x4d454f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x4d4546` | **CALL** | `(unique, 0x100001dc, 4)` | `(ram, 0x4cefc0, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 128 | `0x4d4546` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4d4546` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4d4546` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4d4546` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4d4546` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4d4546` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4d454d` | **BRANCH** | `` | `(ram, 0x4d4551, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x4d454f` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x4d4551` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x0, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4d4551` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4d4551` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4d4551` | **SUBPIECE** | `(stack, 0xc, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 140 | `0x4d4551` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x4d4551` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x4d4558` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x4d4564` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0x2e, 4)` | Integer addition |
| 144 | `0x4d4564` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 2)` | Store value to memory address |
| 145 | `0x4d4564` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4d4564` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4d4564` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 148 | `0x4d4564` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4d4568` | **CALL** | `` | `(ram, 0x4cea50, 8)` | Direct function call |
| 150 | `0x4d4568` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4d4568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4d4568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4d4568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x4d4568` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x4d4572` | **CALL** | `` | `(ram, 0x4d41c0, 8), (stack, 0x8, 4)` | Direct function call |
| 156 | `0x4d4572` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4d4572` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4d4572` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4d4572` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4d4572` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 161 | `0x4d4577` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 162 | `0x4d457d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x4d457f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x4d4582` | **CBRANCH** | `` | `(ram, 0x4d4587, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x4d4584` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 166 | `0x4d4584` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 167 | `0x4d4584` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4d4584` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x4d4584` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4d4587` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 171 | `0x4d4587` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4d4587` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x4d458a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 174 | `0x4d458a` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x4d458a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x4d458c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 177 | `0x4d458c` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4d458c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4d458c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 180 | `0x4d458c` | **CAST** | `(unique, 0x100001ec, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4d4592` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x10000...` | Store value to memory address |
| 182 | `0x4d4592` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4d4592` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4d4592` | **CAST** | `(unique, 0x100001f0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x4d4595` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 186 | `0x4d4595` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4d4595` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4d4595` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4d4595` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4d4595` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x4d459a` | **BOOL_NEGATE** | `(unique, 0x10000125, 1)` | `(unique, 0x10000123, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 192 | `0x4d459e` | **CBRANCH** | `` | `(ram, 0x4d45ad, 1), (unique, 0x10000125, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4d45a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000116, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 194 | `0x4d45a2` | **CBRANCH** | `` | `(ram, 0x4d45ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4d45a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 196 | `0x4d45a4` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4d45a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x4d45b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x4d45b1` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4d45b1` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4d45b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x4d45b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 203 | `0x4d45b4` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4d45b4` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4d45b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4d45b4` | **CAST** | `(unique, 0x100001f4, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x4d45bb` | **BRANCH** | `` | `(ram, 0x4d45e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 208 | `0x4d45bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x4d45bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x6, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x4d45c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x4d45c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x4d45c3` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(const, 0x3f800000, 4), (unique, 0x100001f8, 4)` | Floating-point subtraction |
| 213 | `0x4d45c3` | **CAST** | `(unique, 0x100001f8, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x4d45c9` | **FLOAT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (stack, 0x10, 4)` | Floating-point multiplication |
| | | | | | |
| 215 | `0x4d45cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 216 | `0x4d45cd` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4d45cd` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4d45cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 219 | `0x4d45cd` | **CAST** | `(unique, 0x100001fc, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x4d45d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x4d45d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x4d45d3` | **INT_ADD** | `(unique, 0x10000200, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 223 | `0x4d45d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x4d45d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 225 | `0x4d45d6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0x10000204, 4)` | Floating-point equality comparison |
| 226 | `0x4d45d6` | **CAST** | `(unique, 0x10000204, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x4d45dd` | **CBRANCH** | `` | `(ram, 0x4d45e8, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x4d45e3` | **CALL** | `` | `(ram, 0x4ceb70, 8), (const, 0x0, 4)` | Direct function call |
| 229 | `0x4d45e3` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4d45e3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4d45e3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4d45e3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4d45e3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x4d45e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x4d45e8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe8, 4), (sta...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4d45e8` | **MULTIEQUAL** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (ram, 0xb5f878, 4), (ram, 0xb5f878, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4d45e8` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4d45e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x4d45e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4d45e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x4d45e8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x4d45ec` | **CALL** | `` | `(ram, 0x4d41c0, 8), (unique, 0x17200, 4)` | Direct function call |
| 243 | `0x4d45ec` | **INDIRECT** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4d45ec` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4d45ec` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 248 | `0x4d45f4` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0x4d45f9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 250 | `0x4d45f9` | **COPY** | `(register, 0x0, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x4d45fe` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x4d4608` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 253 | `0x4d4608` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 254 | `0x4d4608` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 255 | `0x4d4608` | **COPY** | `(ram, 0xb5f878, 4)` | `(ram, 0xb5f878, 4)` | Direct copy/assignment of a value |
| 256 | `0x4d4608` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| 257 | `0x4d4608` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **RETURN** | Return from current function |