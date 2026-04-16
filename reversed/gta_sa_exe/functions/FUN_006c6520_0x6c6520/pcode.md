# P-code Listing: `FUN_006c6520`

> **Function:** `FUN_006c6520` | **Entry:** `0x6c6520` | **Total ops:** 335

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e2d50` | `0x6e2d50` | — | [method.md](../FUN_006e2d50_0x6e2d50/method.md) | No |
| `FUN_006c4190` | `0x6c4190` | — | [method.md](../FUN_006c4190_0x6c4190/method.md) | No |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00569660` | `0x569660` | — | [method.md](../FUN_00569660_0x569660/method.md) | No |
| `FUN_0059af40` | `0x59af40` | — | [method.md](../FUN_0059af40_0x59af40/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_00563220` | `0x563220` | — | [method.md](../FUN_00563220_0x563220/method.md) | No |
| `FUN_006d1a50` | `0x6d1a50` | — | [method.md](../FUN_006d1a50_0x6d1a50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| char | char | — |
| void * | void | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c6520` | **COPY** | `(unique, 0x10000212, 4)` | `(unique, 0x1000022a, 4)` | Direct copy/assignment of a value |
| 1 | `0x6c6520` | **CAST** | `(unique, 0x1000022a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x6c6526` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6c6528` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x8484b6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x6c652d` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 5 | `0x6c652d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x6c652d` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x6c653c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6c6545` | **CBRANCH** | `` | `(ram, 0x6c656f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6c6547` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 10 | `0x6c6547` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x1000021a, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6c6547` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x6c6547` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x6c6547` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6c6547` | **COPY** | `(unique, 0x1000021a, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x6c6553` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x6c6555` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x6c655d` | **CBRANCH** | `` | `(ram, 0x6c6597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6c6568` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (const, 0x1e8, 4), (const, 0x4, 4)` | Direct function call |
| 19 | `0x6c6568` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6c6568` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x6c6568` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x6c6568` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x6c656d` | **BRANCH** | `` | `(ram, 0x6c6599, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x6c656f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6e2d50, 8), (const, 0xa18, 4)` | Direct function call |
| 25 | `0x6c656f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000216, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x6c656f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x6c656f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x6c656f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x533, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x6c656f` | **COPY** | `(unique, 0x10000216, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x6c657b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x6c657d` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x6c6585` | **CBRANCH** | `` | `(ram, 0x6c6597, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x6c6590` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c4190, 8), (const, 0x1f1, 4), (const, 0x4, 4)` | Direct function call |
| 34 | `0x6c6590` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x6c6590` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x6c6590` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x6c6590` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x6c6595` | **BRANCH** | `` | `(ram, 0x6c6599, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x6c6597` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x6c6597` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x6c6597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x6c6597` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x6c6599` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x6c6599` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x6c6599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6c6599` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x6c65a0` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x1000022e, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x6c65a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6c65a0` | **CAST** | `(unique, 0x1000022e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 50 | `0x6c65a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6c65a3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x6c65a5` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x6c65ad` | **CBRANCH** | `` | `(ram, 0x6c65b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x6c65af` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 55 | `0x6c65af` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x6c65b2` | **BRANCH** | `` | `(ram, 0x6c65b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x6c65b4` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x10000236, 4), (const, 0x4, 4)` | Integer addition |
| 58 | `0x6c65b4` | **CAST** | `(unique, 0x10000236, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 59 | `0x6c65b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x6c65b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 61 | `0x6c65b7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x6c65b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6c65b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6c65bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x6c65bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x6c65cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 67 | `0x6c65cb` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x6c65cb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x6c65cb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x6c65cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x6c65d0` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x6c65d9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 73 | `0x6c65dd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc8f5c3, 4)` | P-code operation |
| 74 | `0x6c65dd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x6c65e3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 76 | `0x6c65e7` | **CALLOTHER** | `(unique, 0x10000242, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 77 | `0x6c65e7` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000242, 10)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x6c65e9` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x437a0000, 4)` | P-code operation |
| 79 | `0x6c65e9` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x6c65ef` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 81 | `0x6c65ef` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 82 | `0x6c65f3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 83 | `0x6c65f7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 84 | `0x6c65fb` | **CALLOTHER** | `(unique, 0x1000024c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 85 | `0x6c65fb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000024c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6c65fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x437a0000, 4)` | P-code operation |
| 87 | `0x6c65fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 88 | `0x6c6603` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 89 | `0x6c6603` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 90 | `0x6c6607` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 91 | `0x6c660f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| | | | | | |
| 92 | `0x6c661a` | **CBRANCH** | `` | `(ram, 0x6c664f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x6c6628` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x453b8000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x6c662b` | **CBRANCH** | `` | `(ram, 0x6c664f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6c6631` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc53b8000, 4)` | Floating-point less-than |
| | | | | | |
| 96 | `0x6c663c` | **CBRANCH** | `` | `(ram, 0x6c664f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x6c664a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x453b8000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x6c664d` | **CBRANCH** | `` | `(ram, 0x6c66a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6c664d` | **COPY** | `(unique, 0x1000021e, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x6c6653` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x10000256, 4), (const, 0x14, 4)` | Integer addition |
| 101 | `0x6c6653` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6c6653` | **CAST** | `(unique, 0x10000256, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 103 | `0x6c6653` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x6c6656` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x6c6658` | **FLOAT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0xa900, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 106 | `0x6c6662` | **CBRANCH** | `` | `(ram, 0x6c6669, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6c6664` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 108 | `0x6c6664` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6c6667` | **BRANCH** | `` | `(ram, 0x6c666c, 1)` | Unconditional jump to target address |
| | | | | | |
| 110 | `0x6c6669` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x1000025e, 4), (const, 0x4, 4)` | Integer addition |
| 111 | `0x6c6669` | **CAST** | `(unique, 0x1000025e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 112 | `0x6c6669` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x6c666c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000a2, 4)` | P-code operation |
| 114 | `0x6c666c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x6c6670` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x6c6672` | **CALLOTHER** | `(unique, 0x1000026a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 117 | `0x6c6672` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000026a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x6c6678` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6c6678` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6c667b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6c667b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6c6686` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x437a0000, 4)` | P-code operation |
| 123 | `0x6c6686` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 124 | `0x6c668c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 125 | `0x6c668c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 126 | `0x6c6690` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 127 | `0x6c6694` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000a2, 4)` | P-code operation |
| | | | | | |
| 128 | `0x6c6698` | **CALLOTHER** | `(unique, 0x10000274, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 129 | `0x6c6698` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000274, 10)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x6c669a` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x437a0000, 4)` | P-code operation |
| 131 | `0x6c669a` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x6c66a0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 133 | `0x6c66a0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 134 | `0x6c66a4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 135 | `0x6c66a4` | **COPY** | `(unique, 0x10000222, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x6c66a8` | **MULTIEQUAL** | `(unique, 0x10000226, 4)` | `(unique, 0x1000021e, 4), (unique, 0x10000222, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6c66a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6c66a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x6c66a8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x6c66a8` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x10000226, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x6c66ad` | **FLOAT_ADD** | `(unique, 0x100000ae, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42480000, 4)` | Floating-point addition |
| | | | | | |
| 142 | `0x6c66bb` | **FLOAT_SUB** | `(unique, 0x100000be, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc5112000, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x6c66c5` | **FLOAT_SUB** | `(unique, 0x100000fe, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc4cea000, 4)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x6c66cd` | **FLOAT_MULT** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000fe, 4), (unique, 0x100000fe, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x6c66d1` | **FLOAT_MULT** | `(unique, 0x100000d2, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000be, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x6c66d3` | **FLOAT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000f6, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x6c66d5` | **FLOAT_SQRT** | `(unique, 0x100000de, 4)` | `(unique, 0x100000d6, 4)` | Floating-point square root |
| | | | | | |
| 148 | `0x6c66db` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000de, 4), (const, 0x43af0000, 4)` | Floating-point less-than |
| | | | | | |
| 149 | `0x6c66e6` | **CBRANCH** | `` | `(ram, 0x6c6728, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x6c66e8` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x10000212, 4), (const, 0x14, 4)` | Integer addition |
| 151 | `0x6c66e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x6c66e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x6c66eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x6c66ed` | **CBRANCH** | `` | `(ram, 0x6c66f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x6c66ef` | **INT_ADD** | `(unique, 0x10000286, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 156 | `0x6c66ef` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6c66f2` | **BRANCH** | `` | `(ram, 0x6c66f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 158 | `0x6c66f4` | **INT_ADD** | `(unique, 0x10000282, 4)` | `(unique, 0x10000212, 4), (const, 0x4, 4)` | Integer addition |
| 159 | `0x6c66f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000282, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x6c66f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x6c66f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x6c66f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x6c66fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 164 | `0x6c66fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x6c66fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x6c6707` | **FLOAT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x43480000, 4)` | Floating-point addition |
| | | | | | |
| 167 | `0x6c6715` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000011e, 4), (const, 0x440c0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x6c6718` | **CBRANCH** | `` | `(ram, 0x6c6722, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6c671c` | **COPY** | `(unique, 0x10000126, 4)` | `(const, 0x440c0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x6c6730` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x6c6730` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x6c6730` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100000ae, 4), (unique, 0x1000011e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x6c6732` | **CALL** | `(unique, 0x1000028a, 10)` | `(ram, 0x569660, 8), (register, 0x14, 4), (register, 0x1c, 4)` | Direct function call |
| 174 | `0x6c6732` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x6c6732` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x6c6732` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x6c6732` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x6c6732` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000028a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x6c6737` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 180 | `0x6c6737` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 181 | `0x6c673d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffff0, 4)` | P-code operation |
| | | | | | |
| 182 | `0x6c6748` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 183 | `0x6c674b` | **CBRANCH** | `` | `(ram, 0x6c6759, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x6c6753` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x6c6757` | **BRANCH** | `` | `(ram, 0x6c675d, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x6c6759` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 187 | `0x6c675d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 188 | `0x6c6767` | **CALL** | `` | `(ram, 0x59af40, 8), (register, 0x14, 4), (register, 0x1c,...` | Direct function call |
| 189 | `0x6c6767` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6c6767` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6c6767` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6c6767` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 193 | `0x6c676c` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 194 | `0x6c676c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x6c676c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x6c676f` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 197 | `0x6c676f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x6c676f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x6c6775` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 200 | `0x6c6778` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 201 | `0x6c677a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 202 | `0x6c677d` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x0, 4), (const, 0x428, 4)` | Integer addition |
| 203 | `0x6c677d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 204 | `0x6c677d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x6c677d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6c6783` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer addition |
| 207 | `0x6c6783` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 208 | `0x6c6783` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x6c6783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x6c6786` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 211 | `0x6c6790` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 212 | `0x6c6790` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x6c6793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 214 | `0x6c6793` | **PTRSUB** | `(unique, 0x100001c9, 4)` | `(const, 0x0, 4), (const, 0xc1c964, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x6c6793` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c9, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x6c679c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 217 | `0x6c679e` | **CBRANCH** | `` | `(ram, 0x6c67a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x6c67a0` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 219 | `0x6c67a4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 220 | `0x6c67a4` | **CBRANCH** | `` | `(ram, 0x6c6790, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 221 | `0x6c67aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x6c67ac` | **CBRANCH** | `` | `(ram, 0x6c67ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x6c67b0` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 224 | `0x6c67b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x29, 1)` | Store value to memory address |
| 225 | `0x6c67b0` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x6c67b0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6c67b7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0xffffffff, 4)` | Direct function call |
| 228 | `0x6c67b7` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x6c67b7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x6c67b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x6c67b7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x426, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x6c67bf` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(register, 0x0, 4), (const, 0x41c, 4)` | Integer addition |
| 233 | `0x6c67bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 234 | `0x6c67bf` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x6c67bf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x6c67c5` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 237 | `0x6c67c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x23, 1)` | Store value to memory address |
| 238 | `0x6c67c5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x6c67c5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x6c67cc` | **BRANCH** | `` | `(ram, 0x6c67dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x6c67ce` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 242 | `0x6c67ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x28, 1)` | Store value to memory address |
| 243 | `0x6c67ce` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x6c67ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6c67d5` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x0, 4), (const, 0x3d0, 4)` | Integer addition |
| 246 | `0x6c67d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x46, 1)` | Store value to memory address |
| 247 | `0x6c67d5` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x6c67d5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x6c67dc` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 250 | `0x6c67dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x6c67dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x6c67dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x6c67e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 254 | `0x6c67e2` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(register, 0x0, 4), (const, 0x41c, 4)` | Integer addition |
| 255 | `0x6c67e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100002...` | Store value to memory address |
| 256 | `0x6c67e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x6c67e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x6c67e8` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(register, 0x0, 4), (const, 0x9a8, 4)` | Integer addition |
| 259 | `0x6c67e8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41a0000...` | Store value to memory address |
| 260 | `0x6c67e8` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x448, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x6c67e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6c67f2` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(register, 0x0, 4), (const, 0x9b0, 4)` | Integer addition |
| 263 | `0x6c67f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4140000...` | Store value to memory address |
| 264 | `0x6c67f2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x6c67f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x6c67fd` | **CBRANCH** | `` | `(ram, 0x6c6813, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x6c67ff` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x0, 4), (const, 0x9a8, 4)` | Integer addition |
| 268 | `0x6c67ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41f0000...` | Store value to memory address |
| 269 | `0x6c67ff` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x453, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x6c67ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x6c6809` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(register, 0x0, 4), (const, 0x9b0, 4)` | Integer addition |
| 272 | `0x6c6809` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x41d8000...` | Store value to memory address |
| 273 | `0x6c6809` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x6c6809` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x6c6813` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 276 | `0x6c6817` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 277 | `0x6c6817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 278 | `0x6c6817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x6c681a` | **FLOAT_ADD** | `(unique, 0x10000167, 4)` | `(stack, 0x4, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| | | | | | |
| 280 | `0x6c6820` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x0, 4), (const, 0x84c, 4)` | Integer addition |
| 281 | `0x6c6820` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3e28f5c...` | Store value to memory address |
| 282 | `0x6c6820` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x6c6820` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6c682b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x6c682b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x6c682b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 287 | `0x6c6832` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 288 | `0x6c6832` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x6c6832` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x6c6835` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000167, 4)` | P-code operation |
| | | | | | |
| 291 | `0x6c6839` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 292 | `0x6c6839` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x6c6839` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x6c683c` | **CALLOTHER** | `(unique, 0x100002d4, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 295 | `0x6c683c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002d4, 10)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6c683e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 297 | `0x6c683e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x6c683e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 299 | `0x6c6841` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 300 | `0x6c6841` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x6c6841` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 302 | `0x6c6848` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 303 | `0x6c6848` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 304 | `0x6c6848` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 305 | `0x6c684a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000167, 4)` | P-code operation |
| | | | | | |
| 306 | `0x6c684e` | **CALLOTHER** | `(unique, 0x100002de, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 307 | `0x6c684e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002de, 10)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x6c6852` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 309 | `0x6c6854` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 310 | `0x6c6854` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 311 | `0x6c6854` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x6c6854` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 313 | `0x6c6857` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 314 | `0x6c6857` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 315 | `0x6c6857` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x6c6857` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x6c685a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 318 | `0x6c685a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 319 | `0x6c685a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6c685a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 321 | `0x6c685d` | **CALL** | `` | `(ram, 0x563220, 8), (register, 0x0, 4)` | Direct function call |
| 322 | `0x6c685d` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6c685d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6c685d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6c685d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4d9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 326 | `0x6c686b` | **CALL** | `` | `(ram, 0x6d1a50, 8), (const, 0xffffffff, 4), (const, 0x0, ...` | Direct function call |
| 327 | `0x6c686b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6c686b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6c686b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6c686b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 331 | `0x6c6875` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 332 | `0x6c6878` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x6c6882` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 334 | `0x6c6882` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |