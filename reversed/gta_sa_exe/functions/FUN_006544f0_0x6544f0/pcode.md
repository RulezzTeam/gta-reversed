# P-code Listing: `FUN_006544f0`

> **Function:** `FUN_006544f0` | **Entry:** `0x6544f0` | **Total ops:** 323

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `0x5f3650` | — | [method.md](../thunk_FUN_00403aa0_0x5f3650/method.md) | No |
| `FUN_005f3660` | `0x5f3660` | — | [method.md](../FUN_005f3660_0x5f3660/method.md) | No |
| `FUN_005f3bc0` | `0x5f3bc0` | — | [method.md](../FUN_005f3bc0_0x5f3bc0/method.md) | No |
| `FUN_005f3ac0` | `0x5f3ac0` | — | [method.md](../FUN_005f3ac0_0x5f3ac0/method.md) | No |
| `FUN_005f6110` | `0x5f6110` | — | [method.md](../FUN_005f6110_0x5f6110/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| float[4] | float[4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6544fe` | **INT_ADD** | `(unique, 0x10000618, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x6544fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6544fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000618, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x654501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x654506` | **CBRANCH** | `` | `(ram, 0x65450d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x654508` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 6 | `0x65450b` | **BRANCH** | `` | `(ram, 0x654510, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x65450d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x654510` | **INT_ADD** | `(unique, 0x1000061c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x654510` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x654510` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x654510` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000061c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x654513` | **INT_ADD** | `(unique, 0x10000620, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x654513` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x654513` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000620, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x654516` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x65451d` | **CALL** | `` | `(ram, 0x5f3650, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 17 | `0x65451d` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x65451d` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x654522` | **INT_ADD** | `(unique, 0x10000624, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 20 | `0x654522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x654522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000624, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x654528` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x65452a` | **CBRANCH** | `` | `(ram, 0x654531, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x65452c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 25 | `0x65452f` | **BRANCH** | `` | `(ram, 0x654534, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x654531` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 27 | `0x654534` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x654534` | **PTRSUB** | `(unique, 0x100004c0, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x654534` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100004c0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x654539` | **INT_ADD** | `(unique, 0x10000628, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 31 | `0x654539` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x654539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000628, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x65453c` | **PTRSUB** | `(unique, 0x100004c8, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x65453c` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x100004c8, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x654541` | **INT_ADD** | `(unique, 0x1000062c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 36 | `0x654541` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x654541` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x654546` | **CALL** | `` | `(ram, 0x5f3660, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 39 | `0x654546` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x654546` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x65454b` | **INT_ADD** | `(unique, 0x10000630, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 42 | `0x65454b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x65454b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000630, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x654550` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3bc0, 8), (stack, 0x4, 4), (unique, 0x17200, 4)` | Direct function call |
| 45 | `0x654550` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x654550` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x654555` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff74, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x654558` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 49 | `0x65455b` | **CBRANCH** | `` | `(ram, 0x654592, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x65455d` | **INT_ADD** | `(unique, 0x10000634, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 51 | `0x65455d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x65455d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000634, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x654560` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x654562` | **CBRANCH** | `` | `(ram, 0x654569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x654564` | **INT_ADD** | `(unique, 0x1000063c, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 56 | `0x654564` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000063c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x654567` | **BRANCH** | `` | `(ram, 0x65456c, 1)` | Unconditional jump to target address |
| | | | | | |
| 58 | `0x654569` | **INT_ADD** | `(unique, 0x10000638, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 59 | `0x654569` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000638, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x65456c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x65456f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 62 | `0x65456f` | **PTRSUB** | `(unique, 0x100004d8, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x65456f` | **INT_MULT** | `(unique, 0x100005a0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 64 | `0x65456f` | **INT_ADD** | `(unique, 0x100005a4, 4)` | `(unique, 0x100005a0, 4), (const, 0xa, 4)` | Integer addition |
| 65 | `0x65456f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004d8, 4), (unique, 0x100005a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x654573` | **PTRSUB** | `(unique, 0x100004e8, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x654573` | **INT_MULT** | `(unique, 0x100005ac, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 68 | `0x654573` | **INT_ADD** | `(unique, 0x100005b0, 4)` | `(unique, 0x100005ac, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x654573` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100004e8, 4), (unique, 0x100005b0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x654577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x654577` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 72 | `0x654577` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x65457a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x65457a` | **PTRSUB** | `(unique, 0x100004f8, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x65457a` | **INT_MULT** | `(unique, 0x100005b8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 76 | `0x65457a` | **INT_ADD** | `(unique, 0x100005bc, 4)` | `(unique, 0x100005b8, 4), (const, 0x9, 4)` | Integer addition |
| 77 | `0x65457a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100004f8, 4), (unique, 0x100005bc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x65457d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x65457d` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 80 | `0x65457d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x654580` | **FLOAT_ADD** | `(unique, 0x10000069, 4)` | `(unique, 0x10000091, 4), (unique, 0x10000061, 4)` | Floating-point addition |
| | | | | | |
| 82 | `0x654582` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x654584` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 84 | `0x654584` | **FLOAT_MULT** | `(unique, 0x10000085, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x654586` | **FLOAT_ADD** | `(unique, 0x10000075, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000069, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x654588` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 87 | `0x654588` | **FLOAT_ADD** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000075, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 88 | `0x654588` | **PTRSUB** | `(unique, 0x10000508, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x654588` | **INT_ADD** | `(unique, 0x100005c4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x654588` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000508, 4), (unique, 0x100005c4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x654590` | **BRANCH** | `` | `(ram, 0x65459a, 1)` | Unconditional jump to target address |
| | | | | | |
| 92 | `0x654592` | **COPY** | `(stack, 0xffffffffffffff7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x65459a` | **INT_ADD** | `(unique, 0x10000640, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 94 | `0x65459a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x65459a` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x65459a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x65459a` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x1000007d, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x65459a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000640, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x65459e` | **CBRANCH** | `` | `(ram, 0x6546d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x6545a5` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x6545a7` | **INT_ADD** | `(unique, 0x10000644, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 102 | `0x6545a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000644, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x6545aa` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000295, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x6545ae` | **COPY** | `(unique, 0x10000610, 4)` | `(unique, 0x10000648, 4)` | Direct copy/assignment of a value |
| 105 | `0x6545ae` | **CAST** | `(unique, 0x10000648, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x6545b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x6545b0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x6545b0` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(unique, 0x10000610, 4), (unique, 0x10000614, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x6545b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x6545b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x6545b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x6545b3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x6545b3` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x6545b5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x6545b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x6545b8` | **INT_ADD** | `(unique, 0x1000064c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x6545b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x6545b8` | **FLOAT_MULT** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 119 | `0x6545b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x6545bb` | **FLOAT_ADD** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000a9, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x6545bd` | **INT_ADD** | `(unique, 0x10000650, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 122 | `0x6545bd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x6545bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000650, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x6545c0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 125 | `0x6545c0` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 126 | `0x6545c2` | **FLOAT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000d1, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 127 | `0x6545c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 128 | `0x6545c4` | **FLOAT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000bd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 129 | `0x6545c4` | **PTRSUB** | `(unique, 0x10000518, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x6545c4` | **INT_ADD** | `(unique, 0x100005cc, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 131 | `0x6545c4` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000518, 4), (unique, 0x100005cc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6545c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100000...` | Store value to memory address |
| 133 | `0x6545c8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6545c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6545c8` | **PTRSUB** | `(unique, 0x10000318, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x6545c8` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000318, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x6545cc` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100000c5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 138 | `0x6545d7` | **CBRANCH** | `` | `(ram, 0x654677, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x6545dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x6545dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x6545e0` | **INT_ADD** | `(unique, 0x10000654, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 142 | `0x6545e0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x6545e0` | **FLOAT_MULT** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 144 | `0x6545e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000654, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x6545e3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x6545e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x6545e6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x6545e6` | **FLOAT_MULT** | `(unique, 0x1000012d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x6545e8` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x1000012d, 4), (unique, 0x100000f9, 4)` | Floating-point addition |
| | | | | | |
| 150 | `0x6545ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x6545ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6545ed` | **INT_ADD** | `(unique, 0x10000658, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 153 | `0x6545ed` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x6545ed` | **FLOAT_MULT** | `(unique, 0x10000121, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 155 | `0x6545ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000658, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6545f0` | **FLOAT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000121, 4), (unique, 0x10000101, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x6545f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 158 | `0x6545f2` | **FLOAT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x1000010d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 159 | `0x6545f2` | **PTRSUB** | `(unique, 0x10000528, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x6545f2` | **INT_ADD** | `(unique, 0x100005d4, 4)` | `(register, 0x8, 4), (const, 0x5, 4)` | Integer addition |
| 161 | `0x6545f2` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000528, 4), (unique, 0x100005d4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x6545f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 163 | `0x6545f6` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x6545f6` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x6545f6` | **PTRSUB** | `(unique, 0x1000043c, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x6545f6` | **INT_ADD** | `(unique, 0x10000530, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| 167 | `0x6545f6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000043c, 4), (unique, 0x10000530, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6545fa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000115, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 169 | `0x654605` | **CBRANCH** | `` | `(ram, 0x65466c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x654607` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x654607` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x12, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x65460a` | **INT_ADD** | `(unique, 0x1000065c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 173 | `0x65460a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x65460a` | **FLOAT_MULT** | `(unique, 0x10000149, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 175 | `0x65460a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000065c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x65460d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x65460d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x654610` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x654610` | **FLOAT_MULT** | `(unique, 0x1000017d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 180 | `0x654612` | **FLOAT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x1000017d, 4), (unique, 0x10000149, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x654614` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x654614` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x13, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 183 | `0x654617` | **INT_ADD** | `(unique, 0x10000660, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 184 | `0x654617` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x654617` | **FLOAT_MULT** | `(unique, 0x10000171, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 186 | `0x654617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000660, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x65461a` | **FLOAT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x10000171, 4), (unique, 0x10000151, 4)` | Floating-point addition |
| | | | | | |
| 188 | `0x65461c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 189 | `0x65461c` | **FLOAT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x1000015d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 190 | `0x65461c` | **PTRSUB** | `(unique, 0x10000540, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x65461c` | **INT_ADD** | `(unique, 0x100005dc, 4)` | `(register, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| 192 | `0x65461c` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000540, 4), (unique, 0x100005dc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x654620` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 194 | `0x654620` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x654620` | **PTRSUB** | `(unique, 0x1000045c, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x654620` | **INT_ADD** | `(unique, 0x10000548, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| 197 | `0x654620` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000045c, 4), (unique, 0x10000548, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x654624` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000165, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 199 | `0x65462f` | **CBRANCH** | `` | `(ram, 0x65466f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x654631` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x654631` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x654634` | **INT_ADD** | `(unique, 0x10000664, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 203 | `0x654634` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x654634` | **FLOAT_MULT** | `(unique, 0x10000199, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 205 | `0x654634` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000664, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x654637` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x654637` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x65463a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x65463a` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 210 | `0x65463c` | **FLOAT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001cd, 4), (unique, 0x10000199, 4)` | Floating-point addition |
| | | | | | |
| 211 | `0x65463e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x65463e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x654641` | **INT_ADD** | `(unique, 0x10000668, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 214 | `0x654641` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x654641` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 216 | `0x654641` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000668, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x654644` | **FLOAT_ADD** | `(unique, 0x100001ad, 4)` | `(unique, 0x100001c1, 4), (unique, 0x100001a1, 4)` | Floating-point addition |
| | | | | | |
| 218 | `0x654646` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 219 | `0x654646` | **FLOAT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001ad, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 220 | `0x654646` | **PTRSUB** | `(unique, 0x10000558, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x654646` | **INT_ADD** | `(unique, 0x100005e4, 4)` | `(register, 0x8, 4), (const, 0x7, 4)` | Integer addition |
| 222 | `0x654646` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000558, 4), (unique, 0x100005e4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x65464a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 224 | `0x65464a` | **PTRSUB** | `(unique, 0x1000047c, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x65464a` | **INT_ADD** | `(unique, 0x10000560, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| 226 | `0x65464a` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000047c, 4), (unique, 0x10000560, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x65464e` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x100001b5, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 228 | `0x654659` | **CBRANCH** | `` | `(ram, 0x654674, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x65465b` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 230 | `0x654664` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 231 | `0x654664` | **CBRANCH** | `` | `(ram, 0x6545b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 232 | `0x654664` | **COPY** | `(unique, 0x10000614, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 233 | `0x65466c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 234 | `0x65466d` | **BRANCH** | `` | `(ram, 0x654677, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x65466f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 236 | `0x654672` | **BRANCH** | `` | `(ram, 0x654677, 1)` | Unconditional jump to target address |
| | | | | | |
| 237 | `0x654674` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 238 | `0x654677` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 239 | `0x654677` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4), (register, 0x8, 4...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x654677` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x654677` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 242 | `0x65467a` | **CBRANCH** | `` | `(ram, 0x6546cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 243 | `0x65467c` | **INT_ADD** | `(unique, 0x1000066c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 244 | `0x65467c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x65467c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x654681` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f3ac0, 8), (unique, 0x6600, 4), (unique, 0x17200...` | Direct function call |
| 247 | `0x654681` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x654681` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x654689` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 250 | `0x65468c` | **CBRANCH** | `` | `(ram, 0x6546cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x65468e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 252 | `0x65468e` | **PTRSUB** | `(unique, 0x100003ac, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 253 | `0x65468e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003ac, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x654695` | **FLOAT_NEG** | `(unique, 0x10000201, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 255 | `0x654697` | **PTRSUB** | `(unique, 0x10000570, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x654697` | **INT_MULT** | `(unique, 0x100005ec, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 257 | `0x654697` | **INT_ADD** | `(unique, 0x100005f0, 4)` | `(unique, 0x100005ec, 4), (const, 0x8, 4)` | Integer addition |
| 258 | `0x654697` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000570, 4), (unique, 0x100005f0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x65469b` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x10000201, 4), (const, 0x3d4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 260 | `0x6546a3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 261 | `0x6546a3` | **FLOAT_MULT** | `(unique, 0x10000239, 4)` | `(unique, 0x10000205, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 262 | `0x6546a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 263 | `0x6546a7` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000205, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 264 | `0x6546a7` | **PTRSUB** | `(unique, 0x10000580, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 265 | `0x6546a7` | **INT_MULT** | `(unique, 0x100005f8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 266 | `0x6546a7` | **INT_ADD** | `(unique, 0x100005fc, 4)` | `(unique, 0x100005f8, 4), (const, 0x9, 4)` | Integer addition |
| 267 | `0x6546a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000580, 4), (unique, 0x100005fc, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6546aa` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x1000022d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x6546b0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x6546b0` | **FLOAT_MULT** | `(unique, 0x10000221, 4)` | `(unique, 0x10000205, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 271 | `0x6546b0` | **PTRSUB** | `(unique, 0x10000590, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x6546b0` | **INT_MULT** | `(unique, 0x10000604, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 273 | `0x6546b0` | **INT_ADD** | `(unique, 0x10000608, 4)` | `(unique, 0x10000604, 4), (const, 0xa, 4)` | Integer addition |
| 274 | `0x6546b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000590, 4), (unique, 0x10000608, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 275 | `0x6546b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 276 | `0x6546b7` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x10000239, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 277 | `0x6546b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 278 | `0x6546bf` | **INT_ADD** | `(unique, 0x10000670, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x6546bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6546bf` | **FLOAT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x1000022d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 281 | `0x6546bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000670, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x6546c2` | **INT_ADD** | `(unique, 0x10000674, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 283 | `0x6546c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 284 | `0x6546c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x6546c9` | **INT_ADD** | `(unique, 0x10000678, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 286 | `0x6546c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x6546c9` | **FLOAT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000221, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 288 | `0x6546c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 289 | `0x6546cc` | **INT_ADD** | `(unique, 0x1000067c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 290 | `0x6546cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 291 | `0x6546cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x6546d0` | **INT_ADD** | `(unique, 0x10000680, 4)` | `(register, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 293 | `0x6546d0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x6546d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6546d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6546d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x6546d3` | **INT_ADD** | `(unique, 0x10000684, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 298 | `0x6546d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x6546d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x6546d6` | **INT_LEFT** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 301 | `0x6546d9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000688, 1)` | Sign-extend integer to a larger bit-width |
| 302 | `0x6546d9` | **CAST** | `(unique, 0x10000688, 1)` | `(register, 0x8, 1)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x6546dc` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 304 | `0x6546e0` | **INT_ADD** | `(unique, 0x10000689, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 305 | `0x6546e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x6546e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000689, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x6546e4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 308 | `0x6546ea` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f6110, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 309 | `0x6546ea` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x6546ea` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x468, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 311 | `0x6546ef` | **INT_ADD** | `(unique, 0x1000068d, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 312 | `0x6546ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 313 | `0x6546ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x6546f2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff7c, 4)` | P-code operation |
| | | | | | |
| 315 | `0x6546f6` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 316 | `0x6546f9` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 317 | `0x654700` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3c, 1)` | Bitwise AND |
| | | | | | |
| 318 | `0x654702` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 319 | `0x654704` | **INT_ADD** | `(unique, 0x10000691, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer addition |
| 320 | `0x654704` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 321 | `0x654704` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000691, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x65470f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_LEFT** | Left bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |