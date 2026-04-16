# P-code Listing: `FUN_007d36d0`

> **Function:** `FUN_007d36d0` | **Entry:** `0x7d36d0` | **Total ops:** 118

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dead0` | `0x7dead0` | — | [method.md](../FUN_007dead0_0x7dead0/method.md) | No |
| `__setjmp3` | `0x825f7c` | — | [method.md](../setjmp3_0x825f7c/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007deb60` | `0x7deb60` | — | [method.md](../FUN_007deb60_0x7deb60/method.md) | No |
| `FUN_007ded30` | `0x7ded30` | — | [method.md](../FUN_007ded30_0x7ded30/method.md) | No |
| `FUN_007d3670` | `0x7d3670` | — | [method.md](../FUN_007d3670_0x7d3670/method.md) | No |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007e13f0` | `0x7e13f0` | — | [method.md](../FUN_007e13f0_0x7e13f0/method.md) | No |
| `FUN_007da870` | `0x7da870` | — | [method.md](../FUN_007da870_0x7da870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d36e1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7dead0, 8), (const, 0x1, 4), (stack, 0x18, 4), (s...` | Direct function call |
| | | | | | |
| 1 | `0x7d36ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x7d36ee` | **CBRANCH** | `` | `(ram, 0x7d36f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7d36f6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x7d36f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7d36fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x825f7c, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x7d3705` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x7d3707` | **CBRANCH** | `` | `(ram, 0x7d3732, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7d3709` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 9 | `0x7d3709` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x7d3709` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7d3711` | **CALL** | `` | `(ram, 0x7dec70, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 12 | `0x7d3717` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 13 | `0x7d3717` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x7d3717` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7d3721` | **CALL** | `` | `(ram, 0x7deb60, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 16 | `0x7d3729` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7d3731` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 18 | `0x7d373f` | **CALL** | `` | `(ram, 0x7ded30, 8), (register, 0x0, 4), (stack, 0x14, 4),...` | Direct function call |
| | | | | | |
| 19 | `0x7d3751` | **CALL** | `` | `(ram, 0x7d3670, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| | | | | | |
| 20 | `0x7d3759` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8830c8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7d3763` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xff77cf38, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7d376a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x10000139, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x7d376a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 24 | `0x7d376a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7d376a` | **CAST** | `(unique, 0x10000139, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7d376d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 27 | `0x7d376d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x7d376f` | **CBRANCH** | `` | `(ram, 0x7d3774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x7d3771` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| 30 | `0x7d3771` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7d3771` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x20000, 4)` | Bitwise OR |
| 32 | `0x7d3771` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 33 | `0x7d3771` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7d3774` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7d3776` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7d3777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x7d3779` | **CBRANCH** | `` | `(ram, 0x7d376a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x7d377b` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4), (const, 0x6c, 4)` | Integer addition |
| 39 | `0x7d377b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7d377b` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 41 | `0x7d377b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x7d377b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7d377e` | **CBRANCH** | `` | `(ram, 0x7d37e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x7d3780` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7d3782` | **CBRANCH** | `` | `(ram, 0x7d37ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7d3784` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x7d378c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7d378e` | **CBRANCH** | `` | `(ram, 0x7d37ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7d3794` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7d3794` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x7d379d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x7d379f` | **CBRANCH** | `` | `(ram, 0x7d37ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7d37b1` | **CALL** | `` | `(ram, 0x7d34f0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 54 | `0x7d37b1` | **PTRSUB** | `(unique, 0x10000129, 4)` | `(const, 0x0, 4), (const, 0x8deeac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x7d37b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 56 | `0x7d37b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x7d37bc` | **CBRANCH** | `` | `(ram, 0x7d37e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x7d37be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 59 | `0x7d37be` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x7d37be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x7d37c2` | **CBRANCH** | `` | `(ram, 0x7d37e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7d37c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x7d37c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x7d37c9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17000, 1), (const, 0x32, 1)` | Signed integer less-than (<) |
| 65 | `0x7d37c9` | **CBRANCH** | `` | `(ram, 0x7d37cf, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x7d37cb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x36, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x7d37cd` | **CBRANCH** | `` | `(ram, 0x7d37e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7d37cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x7d37cf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7d37d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x7d37d4` | **CBRANCH** | `` | `(ram, 0x7d37e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7d37dc` | **CALL** | `` | `(ram, 0x7d34f0, 8), (register, 0x0, 4), (unique, 0x100001...` | Direct function call |
| 73 | `0x7d37dc` | **PTRSUB** | `(unique, 0x10000125, 4)` | `(const, 0x0, 4), (const, 0x8dee68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 74 | `0x7d37ea` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4), (const, 0xb0, 4)` | Integer addition |
| 75 | `0x7d37ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2000, 4)` | Store value to memory address |
| 76 | `0x7d37ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7d37f4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7debd0, 8), (register, 0x0, 4), (const, 0x2000, 4)` | Direct function call |
| | | | | | |
| 78 | `0x7d37f9` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 79 | `0x7d37f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 80 | `0x7d37f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x7d3801` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x74, 4)` | Integer addition |
| | | | | | |
| 82 | `0x7d3804` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x0, 4), (const, 0x94, 4)` | Integer addition |
| 83 | `0x7d3804` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 84 | `0x7d3804` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0x7d2da0, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x7d3804` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7d3813` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x0, 4), (const, 0x98, 4)` | Integer addition |
| 87 | `0x7d3813` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 88 | `0x7d3813` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0x7d2e00, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x7d3813` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7d381e` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x0, 4), (const, 0x9c, 4)` | Integer addition |
| 91 | `0x7d381e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x7d381e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x7d3824` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e13f0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 94 | `0x7d3824` | **PTRSUB** | `(unique, 0x1000012d, 4)` | `(const, 0x0, 4), (const, 0x8df838, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x7d3834` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 96 | `0x7d383b` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x8df824, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x7d3840` | **BRANCH** | `` | `(ram, 0x7d384e, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x7d3842` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x8df810, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x7d3847` | **BRANCH** | `` | `(ram, 0x7d384e, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x7d3849` | **PTRSUB** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4), (const, 0x8df7fc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x7d384e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x7d384f` | **CALL** | `` | `(ram, 0x7d34f0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| | | | | | |
| 103 | `0x7d3857` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x0, 4), (const, 0xac, 4)` | Integer addition |
| 104 | `0x7d3857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x7d3857` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7d385f` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Integer addition |
| 107 | `0x7d385f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 108 | `0x7d385f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7d3865` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x0, 4), (const, 0xb0, 4)` | Integer addition |
| 110 | `0x7d3865` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x7d3865` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7d386e` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(register, 0x0, 4), (const, 0x84, 4)` | Integer addition |
| 113 | `0x7d386e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 114 | `0x7d386e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x7d3874` | **CALL** | `` | `(ram, 0x7da870, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 116 | `0x7d387c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7d3884` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |