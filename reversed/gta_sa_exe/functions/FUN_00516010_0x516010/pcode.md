# P-code Listing: `FUN_00516010`

> **Function:** `FUN_00516010` | **Entry:** `0x516010` | **Total ops:** 175

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x516010` | **COPY** | `(unique, 0x1000014e, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x516017` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x516019` | **CBRANCH** | `` | `(ram, 0x51618a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x516023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x516025` | **CBRANCH** | `` | `(ram, 0x51618a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x51602b` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x51602b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x51602b` | **CAST** | `(unique, 0x10000156, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 8 | `0x51602b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x51602e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x516030` | **CBRANCH** | `` | `(ram, 0x516037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x516032` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x516032` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x516035` | **BRANCH** | `` | `(ram, 0x51603a, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x516037` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x516037` | **CAST** | `(unique, 0x1000015e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 16 | `0x516037` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x51603a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 18 | `0x51603a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x51603c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x51603c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x51603f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x51603f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x516048` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x51604e` | **FLOAT_SUB** | `(unique, 0x1000001f, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x516062` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x51606a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x51606a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x51606d` | **FLOAT_SUB** | `(unique, 0x1000002b, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 29 | `0x516075` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 30 | `0x516075` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x516075` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x516075` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x516075` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x516075` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x516075` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x516075` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x516075` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000001f, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x516075` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000002b, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x516075` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x516075` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x516075` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x516075` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x516075` | **COPY** | `(unique, 0x10000152, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x516080` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(ram, 0x8cc7f0, 4), (stack, 0xffffffffffffffdc, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x51608e` | **FLOAT_MULT** | `(unique, 0x100000a5, 4)` | `(stack, 0xffffffffffffffe0, 4), (ram, 0x8cc7f0, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x51609a` | **FLOAT_MULT** | `(unique, 0x100000b9, 4)` | `(ram, 0x8cc7f0, 4), (stack, 0xffffffffffffffe4, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x5160a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014e, 4)` | Load value from memory address |
| 48 | `0x5160a4` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x10000091, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x5160ae` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x5160b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x5160b6` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 52 | `0x5160b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x5160c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x5160c5` | **FLOAT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x100000b9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 55 | `0x5160c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5160c8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x10000095, 4)` | Store value to memory address |
| 57 | `0x5160c8` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5160c8` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5160c8` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x5160ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 61 | `0x5160ca` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5160ca` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5160ca` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5160ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5160cd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x5160d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 67 | `0x5160d9` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5160d9` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5160d9` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5160d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5160dd` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x5160e2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 73 | `0x5160e7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x5160ef` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5160f7` | **CALL** | `(unique, 0x1000016a, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 76 | `0x5160f7` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5160f7` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5160f7` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5160f7` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5160f7` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5160f7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5160f7` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x5160f7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5160f7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5160f7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5160f7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5160f7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5160f7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5160f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000b9, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x5160f7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x516102` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 92 | `0x516102` | **FLOAT_MULT** | `(unique, 0x100000c5, 4)` | `(ram, 0x8cc7f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x51610c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x51610c` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(ram, 0x8cc7f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 95 | `0x51610c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x516115` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x516115` | **FLOAT_MULT** | `(unique, 0x100000ed, 4)` | `(ram, 0x8cc7f4, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 98 | `0x516115` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x516118` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x516123` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000152, 4)` | Load value from memory address |
| 101 | `0x516123` | **FLOAT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 102 | `0x516123` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x516129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000152, 4), (unique, 0x10...` | Store value to memory address |
| 104 | `0x516129` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x516129` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x516129` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x516129` | **CAST** | `(unique, 0x10000172, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x51612b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x51612b` | **FLOAT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x100000d9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 110 | `0x51612b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 111 | `0x51612b` | **CAST** | `(unique, 0x100000dd, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x516132` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 113 | `0x516132` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x516132` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x516132` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x516132` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 117 | `0x516132` | **CAST** | `(unique, 0x1000017a, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x516139` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x516139` | **FLOAT_ADD** | `(unique, 0x1000005b, 4)` | `(unique, 0x100000ed, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 120 | `0x516139` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x51613c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 122 | `0x51613c` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x51613c` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x51613c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x51613c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x51613f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x51613f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x516142` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 129 | `0x51614c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 130 | `0x51614c` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x51614c` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x51614c` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x51614c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x516157` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 135 | `0x516163` | **CALL** | `` | `(ram, 0x5696c0, 8), (unique, 0x100000c9, 4), (unique, 0x1...` | Direct function call |
| 136 | `0x516163` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x516163` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x516163` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x516163` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x516163` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x516163` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x10000067, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x516163` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000dd, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x516163` | **INDIRECT** | `(stack, 0x10, 4)` | `(unique, 0x100000c9, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x516163` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x516163` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x516163` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x516163` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x516163` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x516163` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x516163` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000ed, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 151 | `0x516168` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 152 | `0x51616f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x516171` | **CBRANCH** | `` | `(ram, 0x51617e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x516173` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8cc7f8, 4)` | P-code operation |
| | | | | | |
| 155 | `0x516179` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 156 | `0x51617b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 157 | `0x51617b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 158 | `0x51617b` | **INDIRECT** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51617b` | **INDIRECT** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51617b` | **INDIRECT** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51617b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x51617e` | **MULTIEQUAL** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4), (ram, 0x8cc7f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x51617e` | **MULTIEQUAL** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4), (ram, 0x8cc7f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x51617e` | **MULTIEQUAL** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4), (ram, 0x8cc7f8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x516181` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x516187` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 167 | `0x516187` | **COPY** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4)` | Direct copy/assignment of a value |
| 168 | `0x516187` | **COPY** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4)` | Direct copy/assignment of a value |
| 169 | `0x516187` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x51618a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x51618f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 172 | `0x51618f` | **COPY** | `(ram, 0x8cc7f0, 4)` | `(ram, 0x8cc7f0, 4)` | Direct copy/assignment of a value |
| 173 | `0x51618f` | **COPY** | `(ram, 0x8cc7f4, 4)` | `(ram, 0x8cc7f4, 4)` | Direct copy/assignment of a value |
| 174 | `0x51618f` | **COPY** | `(ram, 0x8cc7f8, 4)` | `(ram, 0x8cc7f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |