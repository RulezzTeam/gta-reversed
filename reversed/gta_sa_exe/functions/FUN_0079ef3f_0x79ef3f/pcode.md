# P-code Listing: `FUN_0079ef3f`

> **Function:** `FUN_0079ef3f` | **Entry:** `0x79ef3f` | **Total ops:** 362

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ad316` | `0x7ad316` | — | [method.md](../FUN_007ad316_0x7ad316/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| void * | void | — |
| int[4] | int[4 | — |
| int[36] | int[36 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79ef4d` | **LOAD** | `(unique, 0x100001bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x79ef4d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 2 | `0x79ef4d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x79ef55` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x79ef58` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x79ef5b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x79ef62` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x79ef69` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x79ef70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x79ef72` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x79ef79` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x79ef7d` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x79ef84` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x79ef88` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x79ef94` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x79ef97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 16 | `0x79ef97` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x79ef97` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x79ef97` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x79ef97` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x79ef97` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x87fb18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x79ef9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x79ef9e` | **CBRANCH** | `` | `(ram, 0x79efd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x79efa1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x79efa5` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x79efac` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x79efb0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x79efb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x79efb9` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x79efc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 37 | `0x79efc1` | **INDIRECT** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x79efc1` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x79efc1` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x79efc1` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x79efc1` | **PTRSUB** | `(unique, 0x100000fc, 4)` | `(const, 0x0, 4), (const, 0x87fb78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x79efc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x79efc8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x79efcf` | **CBRANCH** | `` | `(ram, 0x79f16b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x79efd5` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 53 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef4, 4)` | `(stack, 0xfffffffffffffef4, 4), (stack, 0xfffffffffffffef...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffff04, 4)` | `(stack, 0xffffffffffffff04, 4), (stack, 0xffffffffffffff0...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x79efd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x79efd9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x79efdd` | **CBRANCH** | `` | `(ram, 0x79f02a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x79efdf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x79efdf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x79efe8` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffef4, 4), (const, 0x4, 4)` | Integer multiplication |
| 68 | `0x79efe8` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 69 | `0x79efe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 70 | `0x79efe8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x79eff1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x79eff1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x79eff4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffff04, 4), (const, 0x4, 4)` | Integer multiplication |
| 74 | `0x79eff4` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 75 | `0x79eff4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 76 | `0x79eff4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x79eff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x79eff9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x79eff9` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 80 | `0x79eff9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 81 | `0x79eff9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x79effc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x79effe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 84 | `0x79effe` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 85 | `0x79effe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 86 | `0x79effe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x79f001` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x79f001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x79f001` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x79f004` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 91 | `0x79f004` | **INT_AND** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 92 | `0x79f010` | **INT_ZEXT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 93 | `0x79f015` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 94 | `0x79f015` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x79f015` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Bitwise AND |
| 96 | `0x79f015` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x79f015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x79f018` | **CBRANCH** | `` | `(ram, 0x79f02a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x79f01a` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Bitwise AND |
| 100 | `0x79f01a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x79f01c` | **CBRANCH** | `` | `(ram, 0x79f02a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x79f02a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 103 | `0x79f02c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| 104 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x79f02c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x79f02c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x79f02c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x79f031` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x79f034` | **CBRANCH** | `` | `(ram, 0x79f041, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x79f038` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| 116 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x79f038` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x79f038` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x79f038` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 125 | `0x79f03f` | **BRANCH** | `` | `(ram, 0x79f043, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x79f041` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x79f043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 128 | `0x79f043` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x79f043` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 138 | `0x79f045` | **CBRANCH** | `` | `(ram, 0x79f053, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x79f05a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x79f05e` | **CBRANCH** | `` | `(ram, 0x79f067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x79f060` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf6000000, 4)` | Bitwise OR |
| | | | | | |
| 142 | `0x79f065` | **BRANCH** | `` | `(ram, 0x79f06c, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x79f067` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0xf5000000, 4)` | Bitwise OR |
| | | | | | |
| 144 | `0x79f06c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x79f06f` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 146 | `0x79f076` | **CALL** | `(unique, 0x100001d7, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 147 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x79f076` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x79f076` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x79f076` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x79f076` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x79f07b` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001db, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 158 | `0x79f07b` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x79f080` | **CBRANCH** | `` | `(ram, 0x79f16f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x79f086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x79f086` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x79f08e` | **CALL** | `(unique, 0x100001df, 4)` | `(ram, 0x7854e4, 8), (unique, 0x17200, 4)` | Direct function call |
| 163 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x79f08e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x79f08e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x79f08e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x79f08e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x79f08e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x79f093` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100001e3, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 175 | `0x79f093` | **CAST** | `(unique, 0x100001e3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x79f098` | **CBRANCH** | `` | `(ram, 0x79f16f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x79f09e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x79f0a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 179 | `0x79f0a4` | **CBRANCH** | `` | `(ram, 0x79f121, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x79f0a8` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 181 | `0x79f0ab` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x79f0b0` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 183 | `0x79f0b3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 184 | `0x79f0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x79f0b6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x79f0b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x79f0b6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x79f0b6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x79f0b6` | **COPY** | `(unique, 0x100001af, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 190 | `0x79f0b6` | **COPY** | `(unique, 0x100001b3, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| 191 | `0x79f0b6` | **COPY** | `(unique, 0x100001b7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x79f0bf` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 193 | `0x79f0bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x79f0bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x79f0c2` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 196 | `0x79f0c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x79f0c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x79f0c5` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 199 | `0x79f0c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 200 | `0x79f0cc` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 201 | `0x79f0cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 202 | `0x79f0cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x79f0cf` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 204 | `0x79f0cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 205 | `0x79f0cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x79f0d2` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 207 | `0x79f0d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x79f0d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x79f0d5` | **PTRSUB** | `(unique, 0x10000140, 4)` | `(register, 0x10, 4), (const, 0xffffff04, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x79f0d5` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000140, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x79f0dc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x79f0df` | **CBRANCH** | `` | `(ram, 0x79f0ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x79f0e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x79f0e3` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 215 | `0x79f0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 216 | `0x79f0e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x79f0e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x79f0e9` | **PTRSUB** | `(unique, 0x10000174, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 219 | `0x79f0e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 220 | `0x79f0ec` | **BRANCH** | `` | `(ram, 0x79f0f9, 1)` | Unconditional jump to target address |
| | | | | | |
| 221 | `0x79f0ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x79f0ee` | **PTRSUB** | `(unique, 0x10000180, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 223 | `0x79f0ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4), (stack, 0xfffffffffffffff4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x79f0f1` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 225 | `0x79f0f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 226 | `0x79f0f1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x79f0f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x79f0f9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 229 | `0x79f0fc` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 230 | `0x79f0fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x79f0fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x79f0ff` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 233 | `0x79f0ff` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 234 | `0x79f102` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer addition |
| 235 | `0x79f102` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 236 | `0x79f106` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(unique, 0x100001b3, 4), (unique, 0x17200, 4)` | Integer addition |
| 237 | `0x79f106` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 238 | `0x79f106` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x79f10f` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(register, 0xc, 4), (const, 0x8, 4)` | Integer addition |
| 240 | `0x79f10f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x79f10f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x79f112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x79f112` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 244 | `0x79f112` | **INT_SUB** | `(unique, 0x100001a0, 4)` | `(unique, 0x100001b7, 4), (const, 0x20, 4)` | Integer subtraction |
| 245 | `0x79f112` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4), (unique, 0x100001a0, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 246 | `0x79f115` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer addition |
| 247 | `0x79f115` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x79f119` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 249 | `0x79f11c` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x100001af, 4), (unique, 0x17200, 4)` | Integer addition |
| 250 | `0x79f11c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 251 | `0x79f11c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x79f11f` | **CBRANCH** | `` | `(ram, 0x79f0b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 253 | `0x79f121` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 254 | `0x79f121` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x79f121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x79f121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x79f121` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x79f128` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 259 | `0x79f128` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x79f128` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 261 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x79f128` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x79f128` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x79f128` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x79f128` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x79f128` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x79f12b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 273 | `0x79f12d` | **CBRANCH** | `` | `(ram, 0x79f138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x79f12f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x79f136` | **BRANCH** | `` | `(ram, 0x79f16f, 1)` | Unconditional jump to target address |
| | | | | | |
| 276 | `0x79f138` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x79f13d` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 278 | `0x79f13d` | **CBRANCH** | `` | `(ram, 0x79f14c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x79f13f` | **LOAD** | `(unique, 0x10000217, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 280 | `0x79f13f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x79f13f` | **PTRSUB** | `(unique, 0x1000015c, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| 282 | `0x79f13f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000015c, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x79f13f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x79f143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 285 | `0x79f146` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 286 | `0x79f147` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 287 | `0x79f14a` | **CBRANCH** | `` | `(ram, 0x79f13f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 288 | `0x79f14c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x79f14c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x79f152` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x79f154` | **CBRANCH** | `` | `(ram, 0x79f15d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x79f158` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 293 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x79f158` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x79f158` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x79f158` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x79f158` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x79f15d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x79f15d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x79f15d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x25, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 314 | `0x79f163` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 315 | `0x79f163` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 316 | `0x79f166` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 317 | `0x79f166` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 318 | `0x79f166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 4)` | Store value to memory address |
| 319 | `0x79f166` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x79f16b` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 321 | `0x79f16b` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 322 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x79f16b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 331 | `0x79f16f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 332 | `0x79f16f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x79f16f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x79f171` | **CBRANCH** | `` | `(ram, 0x79f17c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x79f177` | **CALL** | `` | `(ram, 0x784bd1, 8), (const, 0x1, 4)` | Direct function call |
| 345 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x79f177` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x79f177` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x79f177` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x79f177` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 355 | `0x79f17c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 356 | `0x79f17c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x79f17c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 358 | `0x79f17c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x79f183` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 360 | `0x79f183` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 361 | `0x79f183` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |