# P-code Listing: `FUN_006beeb0`

> **Function:** `FUN_006beeb0` | **Entry:** `0x6beeb0` | **Total ops:** 413

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| byte | byte | — |
| float | float | — |
| char | char | — |
| undefined1[10] | undefined1[10 | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6beeb6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1 | `0x6beeb6` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x6beeb6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x6beeb6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x6beebb` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 5 | `0x6beebb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6beebb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x6beec4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 8 | `0x6beec4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x6beec4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x17200, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x6beec4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x6beec4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x6beec9` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 13 | `0x6beec9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6beec9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6beecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x6beecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x6beecf` | **FLOAT_NEG** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 18 | `0x6beed1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x6beed7` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 20 | `0x6beed7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x6beeda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 22 | `0x6beee0` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 23 | `0x6beee0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x6beee0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x6beee3` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 26 | `0x6beee3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x6beee3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6beeee` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 29 | `0x6beeee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x6beef1` | **CBRANCH** | `` | `(ram, 0x6beef6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x6beef3` | **PTRADD** | `(unique, 0x100002a5, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x6beef3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x6beef6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x6beef6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x6beefc` | **FLOAT_MULT** | `(unique, 0x1000003a, 4)` | `(unique, 0x17200, 4), (unique, 0x10000032, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x6bef00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 37 | `0x6bef00` | **FLOAT_SUB** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003a, 4)` | Floating-point subtraction |
| | | | | | |
| 38 | `0x6bef02` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 39 | `0x6bef02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6bef09` | **CBRANCH** | `` | `(ram, 0x6bef0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x6bef0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x6bef0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x6bef0e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x6bef14` | **FLOAT_MULT** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (unique, 0x10000032, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x6bef18` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x6bef18` | **FLOAT_SUB** | `(unique, 0x10000052, 4)` | `(unique, 0x100002ad, 4), (unique, 0x1000004e, 4)` | Floating-point subtraction |
| 47 | `0x6bef18` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6bef18` | **CAST** | `(unique, 0x100002ad, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x6bef1b` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 50 | `0x6bef1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x6bef22` | **CBRANCH** | `` | `(ram, 0x6bef27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x6bef24` | **PTRADD** | `(unique, 0x100002b5, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x6bef24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x6bef27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x6bef27` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x6bef2d` | **FLOAT_MULT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6bef31` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 58 | `0x6bef31` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000062, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x6bef33` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 60 | `0x6bef33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x6bef3a` | **CBRANCH** | `` | `(ram, 0x6bef3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x6bef3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x6bef3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x6bef3f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x6bef45` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x6bef49` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x6bef49` | **FLOAT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (unique, 0x100002bd, 4)` | Floating-point addition |
| 68 | `0x6bef49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 69 | `0x6bef49` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x6bef4c` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 71 | `0x6bef4c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x6bef53` | **CBRANCH** | `` | `(ram, 0x6bef58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x6bef55` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6bef58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x6bef58` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x6bef5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6bef5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6bef5d` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0x100002c5, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| 79 | `0x6bef5d` | **CAST** | `(unique, 0x100002c5, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6bef7f` | **CBRANCH** | `` | `(ram, 0x6bef86, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x6bef81` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 82 | `0x6bef81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6bef84` | **BRANCH** | `` | `(ram, 0x6bef89, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x6bef86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x6bef89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x6bef89` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x6bef89` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x6bef8e` | **FLOAT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x100002cd, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 89 | `0x6bef8e` | **CAST** | `(unique, 0x100002cd, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x6befa4` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x6befa9` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x6befaf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x6befb4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 94 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000032, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000003e, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000052, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000066, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000007a, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x1000008a, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000285, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000289, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000096, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x6befb4` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x6befb4` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x6befb4` | **COPY** | `(unique, 0x10000285, 4)` | `(unique, 0x10000066, 4)` | Direct copy/assignment of a value |
| 111 | `0x6befb4` | **COPY** | `(unique, 0x10000289, 4)` | `(unique, 0x1000007a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x6befbc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x6befbe` | **CBRANCH** | `` | `(ram, 0x6bf008, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6befc0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 115 | `0x6befc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x6befc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x6befcc` | **COPY** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x6befd0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 119 | `0x6befd0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x151, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6befda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 121 | `0x6befda` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6befe0` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Integer addition |
| 123 | `0x6befe0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6befe0` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 125 | `0x6befe0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x6befe3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x6befe3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x6befe6` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x6befec` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 130 | `0x6befee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 131 | `0x6befee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6beff3` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Integer addition |
| 133 | `0x6beff3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x6beff3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x6beff6` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 136 | `0x6beff8` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Integer addition |
| 137 | `0x6beff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x6beff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x6beffb` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x6bf001` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 141 | `0x6bf003` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 142 | `0x6bf003` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x6bf006` | **BRANCH** | `` | `(ram, 0x6bf01e, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x6bf008` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x6bf008` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x6bf00b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 147 | `0x6bf00d` | **CBRANCH** | `` | `(ram, 0x6bf014, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x6bf00f` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 149 | `0x6bf00f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x6bf012` | **BRANCH** | `` | `(ram, 0x6bf017, 1)` | Unconditional jump to target address |
| | | | | | |
| 151 | `0x6bf014` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x6bf017` | **LOAD** | `(unique, 0x100002d5, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6bf017` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x6bf017` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x6bf017` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x6bf01e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x6bf01e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x6bf01e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x6bf021` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x6bf023` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 161 | `0x6bf023` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x6bf026` | **CBRANCH** | `` | `(ram, 0x6bf02b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x6bf028` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6bf02b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 165 | `0x6bf02b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 166 | `0x6bf02d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x6bf02d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x6bf030` | **FLOAT_SUB** | `(unique, 0x100000d2, 4)` | `(unique, 0x100002e9, 4), (const, 0x40a00000, 4)` | Floating-point subtraction |
| 169 | `0x6bf030` | **CAST** | `(unique, 0x100002e9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x6bf03e` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x6bf04a` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x6bf052` | **CBRANCH** | `` | `(ram, 0x6bf059, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x6bf054` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 174 | `0x6bf054` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6bf057` | **BRANCH** | `` | `(ram, 0x6bf05c, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x6bf059` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6bf05c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6bf05c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x6bf05c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x6bf061` | **FLOAT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100002f1, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 181 | `0x6bf061` | **CAST** | `(unique, 0x100002f1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x6bf077` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff8c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 183 | `0x6bf07c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x6bf082` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 185 | `0x6bf087` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 186 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x100000d2, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x100000de, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x6bf087` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x6bf087` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x6bf08f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 204 | `0x6bf091` | **CBRANCH** | `` | `(ram, 0x6bf0db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x6bf093` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff9, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 206 | `0x6bf0a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 207 | `0x6bf0a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x15c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x6bf0a6` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 209 | `0x6bf0aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x6bf0aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x6bf0ad` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 212 | `0x6bf0ad` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x123, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 213 | `0x6bf0b3` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Integer addition |
| 214 | `0x6bf0b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6bf0b3` | **INT_XOR** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| 216 | `0x6bf0b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x6bf0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x6bf0b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x6bf0b9` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40000000, 4)` | Bitwise AND |
| | | | | | |
| 220 | `0x6bf0bf` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Bitwise exclusive OR |
| | | | | | |
| 221 | `0x6bf0c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 222 | `0x6bf0c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x6bf0c6` | **INT_ADD** | `(unique, 0x10000301, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Integer addition |
| 224 | `0x6bf0c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 225 | `0x6bf0c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000301, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x6bf0c9` | **INT_XOR** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 227 | `0x6bf0cb` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1c, 4)` | Integer addition |
| 228 | `0x6bf0cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x6bf0cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x6bf0ce` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| | | | | | |
| 231 | `0x6bf0d4` | **INT_XOR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 232 | `0x6bf0d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 233 | `0x6bf0d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x6bf0d9` | **BRANCH** | `` | `(ram, 0x6bf0f1, 1)` | Unconditional jump to target address |
| | | | | | |
| 235 | `0x6bf0db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x6bf0db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x6bf0de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 238 | `0x6bf0e0` | **CBRANCH** | `` | `(ram, 0x6bf0e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 239 | `0x6bf0e2` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 240 | `0x6bf0e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 241 | `0x6bf0e5` | **BRANCH** | `` | `(ram, 0x6bf0ea, 1)` | Unconditional jump to target address |
| | | | | | |
| 242 | `0x6bf0e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x6bf0ea` | **LOAD** | `(unique, 0x100002f9, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 244 | `0x6bf0ea` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x6bf0ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 246 | `0x6bf0ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x6bf0f1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffff90, 4)` | P-code operation |
| 248 | `0x6bf0f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 249 | `0x6bf0f5` | **LOAD** | `(unique, 0x10000309, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x6bf0f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x6bf0f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000309, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x6bf0f8` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffff94, 4)` | P-code operation |
| 253 | `0x6bf0f8` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 254 | `0x6bf0fc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| | | | | | |
| 255 | `0x6bf100` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffffa0, 4)` | P-code operation |
| 256 | `0x6bf100` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 257 | `0x6bf104` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 258 | `0x6bf106` | **INT2FLOAT** | `(unique, 0xb8700, 10)` | `(const, 0x1, 4)` | P-code operation |
| | | | | | |
| 259 | `0x6bf108` | **CALLOTHER** | `(register, 0x1110, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (unique, 0xb870...` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 260 | `0x6bf10c` | **CALLOTHER** | `(unique, 0x1000030d, 10)` | `(const, 0x63, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 261 | `0x6bf10c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000030d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x6bf10e` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa8, 4)` | P-code operation |
| | | | | | |
| 263 | `0x6bf112` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff9c, 4)` | P-code operation |
| 264 | `0x6bf112` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 265 | `0x6bf116` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 266 | `0x6bf118` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 267 | `0x6bf118` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 268 | `0x6bf11a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffa4, 4)` | P-code operation |
| | | | | | |
| 269 | `0x6bf11e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(stack, 0xffffffffffffff98, 4)` | P-code operation |
| 270 | `0x6bf11e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 271 | `0x6bf122` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x6bf122` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x6bf125` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 274 | `0x6bf127` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 275 | `0x6bf129` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 276 | `0x6bf129` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 277 | `0x6bf129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 278 | `0x6bf129` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 279 | `0x6bf12c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x6bf12c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 281 | `0x6bf12f` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 282 | `0x6bf12f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 283 | `0x6bf12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x6bf136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 285 | `0x6bf136` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x6bf13b` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 287 | `0x6bf13b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x6bf13b` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 289 | `0x6bf13b` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 290 | `0x6bf13b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x6bf13e` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 292 | `0x6bf140` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 293 | `0x6bf140` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 294 | `0x6bf140` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 295 | `0x6bf140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x6bf143` | **LOAD** | `(unique, 0x10000327, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 297 | `0x6bf143` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 298 | `0x6bf143` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x6bf146` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 300 | `0x6bf146` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 301 | `0x6bf146` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 302 | `0x6bf148` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 303 | `0x6bf148` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 304 | `0x6bf148` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x6bf14b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x6bf14b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x6bf14e` | **CALLOTHER** | `(unique, 0x1000032b, 10)` | `(const, 0x69, 4), (register, 0x1110, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 308 | `0x6bf14e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000032b, 10)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x6bf152` | **INT_ADD** | `(unique, 0x10000335, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 310 | `0x6bf152` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 311 | `0x6bf152` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 312 | `0x6bf152` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000335, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x6bf155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x6bf155` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x6bf158` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 316 | `0x6bf15d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 317 | `0x6bf162` | **CALL** | `(unique, 0x10000339, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 318 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6bf162` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6bf162` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000339, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x6bf16b` | **FLOAT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 334 | `0x6bf16f` | **LOAD** | `(unique, 0x1000033d, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 335 | `0x6bf16f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x6bf171` | **LOAD** | `(unique, 0x10000341, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 337 | `0x6bf171` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 338 | `0x6bf171` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000341, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x6bf178` | **FLOAT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff9...` | Floating-point addition |
| | | | | | |
| 340 | `0x6bf17c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x6bf17c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x6bf187` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa...` | Floating-point addition |
| | | | | | |
| 343 | `0x6bf18b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x6bf18b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 345 | `0x6bf196` | **INT_ADD** | `(unique, 0x10000345, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 346 | `0x6bf196` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 347 | `0x6bf196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000345, 4)` | Type cast without changing bit representation |
| | | | | | |
| 348 | `0x6bf1a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 349 | `0x6bf1a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 350 | `0x6bf1a4` | **INT_ADD** | `(unique, 0x10000349, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 351 | `0x6bf1a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 352 | `0x6bf1a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000349, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x6bf1ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x6bf1ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x6bf1b7` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000012a, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 356 | `0x6bf1bd` | **INT_ADD** | `(unique, 0x1000034d, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 357 | `0x6bf1bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 358 | `0x6bf1bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x6bf1c4` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x1000014e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 360 | `0x6bf1d2` | **FLOAT_MULT** | `(unique, 0x10000182, 4)` | `(unique, 0x10000176, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 361 | `0x6bf1d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 362 | `0x6bf1e0` | **INT_ADD** | `(unique, 0x10000351, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 363 | `0x6bf1e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 364 | `0x6bf1e0` | **CALLIND** | `(unique, 0x10000355, 10)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 365 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000013e, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000166, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x10000182, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x17200, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x17200, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x6bf1e0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000176, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x6bf1e0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000351, 4)` | Type cast without changing bit representation |
| 380 | `0x6bf1e0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000355, 10)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x6bf1e6` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0xffffffffffffffac, 4)` | P-code operation |
| 382 | `0x6bf1e6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 383 | `0x6bf1ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x6bf1ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x6bf1ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 386 | `0x6bf1ef` | **CBRANCH** | `` | `(ram, 0x6bf20d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x6bf1f5` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 388 | `0x6bf1f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 389 | `0x6bf1f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x6bf1f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x6bf1f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 392 | `0x6bf1ff` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 393 | `0x6bf1ff` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 394 | `0x6bf1ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x6bf202` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 396 | `0x6bf202` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 397 | `0x6bf205` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 398 | `0x6bf205` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 399 | `0x6bf205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 400 | `0x6bf205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x6bf20c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 402 | `0x6bf211` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 403 | `0x6bf211` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 404 | `0x6bf211` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 405 | `0x6bf211` | **CAST** | `(unique, 0x1000035f, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x6bf218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 407 | `0x6bf218` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x6bf218` | **CAST** | `(unique, 0x10000363, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x6bf21b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 410 | `0x6bf21b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 411 | `0x6bf21b` | **CAST** | `(unique, 0x10000367, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x6bf222` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |