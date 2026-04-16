# P-code Listing: `FUN_007a47de`

> **Function:** `FUN_007a47de` | **Entry:** `0x7a47de` | **Total ops:** 319

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00785538` | `0x785538` | — | [method.md](../FUN_00785538_0x785538/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a47e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7a47ed` | **CBRANCH** | `` | `(ram, 0x7a47f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7a47f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7a47f2` | **BRANCH** | `` | `(ram, 0x7a49f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x7a47f9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785538, 8)` | Direct function call |
| | | | | | |
| 5 | `0x7a47fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x7a4800` | **CBRANCH** | `` | `(ram, 0x7a4809, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7a4802` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x7a4804` | **BRANCH** | `` | `(ram, 0x7a49f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x7a4809` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x7a480e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7a480e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7a4819` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x7a481b` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer division |
| | | | | | |
| 14 | `0x7a481f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7a4825` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 16 | `0x7a4827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7a4827` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7a482a` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x7a482c` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 20 | `0x7a482e` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 21 | `0x7a482e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7a482e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7a4833` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x7a4836` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x7a4836` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7a4836` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x7a4836` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000096, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7a483d` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 29 | `0x7a483d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7a483d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7a4840` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x7a4843` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x7a4843` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000019a, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7a4843` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7a4843` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x7a4843` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a6, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 37 | `0x7a4843` | **COPY** | `(unique, 0x1000019a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7a484a` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 39 | `0x7a484a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7a484a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7a4850` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 42 | `0x7a4850` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7a4850` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x1000019e, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7a4850` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7a4850` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x7a4850` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000b6, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 47 | `0x7a4850` | **COPY** | `(unique, 0x1000019e, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x7a4854` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7a4857` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x7a485d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x2, 4)` | Store value to memory address |
| 51 | `0x7a485d` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7a485d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7a485d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7a485d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7a485d` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x7a485d` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x100001ae, 4), (stack, 0xffffffffffffffcc, 4)` | Integer addition |
| 57 | `0x7a485d` | **CAST** | `(unique, 0x100001ae, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| 58 | `0x7a485d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7a4868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x5, 4)` | Store value to memory address |
| 60 | `0x7a4868` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7a4868` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7a4868` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7a4868` | **PTRSUB** | `(unique, 0x100000d6, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7a4868` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001b6, 4), (stack, 0xffffffffffffffd0, 4)` | Integer addition |
| 65 | `0x7a4868` | **CAST** | `(unique, 0x100001b6, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| 66 | `0x7a4868` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7a4870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x3, 4)` | Store value to memory address |
| 68 | `0x7a4870` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7a4870` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7a4870` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7a4870` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x7a4870` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000e6, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7a487d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7a4880` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7a4884` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7a4887` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 77 | `0x7a4887` | **CBRANCH** | `` | `(ram, 0x7a49ed, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x7a488f` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 79 | `0x7a4892` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x7a4897` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer multiplication |
| | | | | | |
| 81 | `0x7a489a` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 82 | `0x7a489f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x7a48a2` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7a48a7` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7a48aa` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x7a48ad` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7a48b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7a48b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x7a48b3` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| | | | | | |
| 98 | `0x7a48b6` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 99 | `0x7a48b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7a48b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7a48b9` | **CBRANCH** | `` | `(ram, 0x7a48c6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x7a48be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x7a48be` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7a48c1` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0xffffffffffffffcc, 4), (unique, 0x17200, 4)` | Integer addition |
| 105 | `0x7a48c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 106 | `0x7a48c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x7a48c4` | **BRANCH** | `` | `(ram, 0x7a48cf, 1)` | Unconditional jump to target address |
| | | | | | |
| 108 | `0x7a48c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7a48c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 110 | `0x7a48cc` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 111 | `0x7a48cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 112 | `0x7a48cc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7a48cf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 114 | `0x7a48cf` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 115 | `0x7a48cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 116 | `0x7a48cf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7a48cf` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7a48d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x7a48d4` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x7a48d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x7a48d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x7a48d7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x7a48dd` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 124 | `0x7a48e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 125 | `0x7a48e4` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 126 | `0x7a48e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 127 | `0x7a48e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7a48e7` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7a48ea` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7a48ed` | **CBRANCH** | `` | `(ram, 0x7a4946, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7a48f2` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7a48f6` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x7a48f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7a48f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7a48f9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 136 | `0x7a48fc` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Unsigned integer less-than (<) |
| | | | | | |
| 137 | `0x7a48ff` | **CBRANCH** | `` | `(ram, 0x7a4909, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 138 | `0x7a48ff` | **COPY** | `(unique, 0x1000018a, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 139 | `0x7a48ff` | **COPY** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7a4907` | **BRANCH** | `` | `(ram, 0x7a490f, 1)` | Unconditional jump to target address |
| 141 | `0x7a4907` | **COPY** | `(unique, 0x1000018e, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 142 | `0x7a4907` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7a490f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x7a490f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000018e, 4), (unique, 0x1000018a, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7a490f` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000196, 4), (unique, 0x10000192, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7a490f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x7a4912` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 148 | `0x7a4912` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x7a4912` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7a4915` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x7a4915` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 152 | `0x7a4915` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 153 | `0x7a4915` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7a4918` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 155 | `0x7a4918` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x7a491a` | **CBRANCH** | `` | `(ram, 0x7a492c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x7a491c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7a491c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7a491f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x7a491f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 161 | `0x7a491f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x7a4922` | **CBRANCH** | `` | `(ram, 0x7a492c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7a4924` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x7a4924` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x7a4927` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a4927` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 167 | `0x7a4927` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x7a492a` | **CBRANCH** | `` | `(ram, 0x7a4943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x7a492f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffd...` | Integer addition |
| 170 | `0x7a492f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7a4935` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 172 | `0x7a4935` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x7a4938` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffd...` | Integer addition |
| 174 | `0x7a4938` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7a493e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 176 | `0x7a4941` | **CBRANCH** | `` | `(ram, 0x7a48f9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7a4946` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x7a4949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | Integer equality comparison (==) |
| | | | | | |
| 179 | `0x7a494c` | **CBRANCH** | `` | `(ram, 0x7a49cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x7a494e` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 181 | `0x7a494e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x7a494e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7a4951` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 184 | `0x7a4953` | **CBRANCH** | `` | `(ram, 0x7a4968, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x7a4955` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x7a4955` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x7a4959` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x100001e2, 4)` | Unsigned integer less-than (<) |
| 188 | `0x7a4959` | **CBRANCH** | `` | `(ram, 0x7a4968, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7a4959` | **CAST** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7a495b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 191 | `0x7a495b` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7a4962` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 193 | `0x7a4962` | **CBRANCH** | `` | `(ram, 0x7a49f6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 194 | `0x7a4968` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x58, 4)` | Integer addition |
| 195 | `0x7a4968` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7a4968` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7a4968` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7a496b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x7a496d` | **CBRANCH** | `` | `(ram, 0x7a49a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x7a496f` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x7a496f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 202 | `0x7a496f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x7a496f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000017a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 204 | `0x7a4973` | **CBRANCH** | `` | `(ram, 0x7a4991, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 205 | `0x7a4973` | **COPY** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x7a4975` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 207 | `0x7a4975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x7a4975` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7a4978` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 210 | `0x7a497d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x101, 4)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x7a4982` | **CBRANCH** | `` | `(ram, 0x7a498d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 212 | `0x7a4982` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 213 | `0x7a4984` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer addition |
| 214 | `0x7a4984` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7a498b` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x3, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 216 | `0x7a498b` | **CBRANCH** | `` | `(ram, 0x7a49f6, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 217 | `0x7a4993` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7a4993` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 219 | `0x7a4998` | **PTRSUB** | `(unique, 0x1000011a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x7a4998` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000011a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7a499c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 222 | `0x7a499c` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x7a499c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 224 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7a499c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7a499c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7a499c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x405, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x7a499e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x7a49a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 236 | `0x7a49a0` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 237 | `0x7a49a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 238 | `0x7a49a0` | **PTRSUB** | `(unique, 0x1000012a, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 239 | `0x7a49a0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000012a, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x7a49a4` | **BRANCH** | `` | `(ram, 0x7a49ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 241 | `0x7a49a9` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 242 | `0x7a49a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 243 | `0x7a49a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x7a49ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x7a49ac` | **INT_AND** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x7a49ae` | **CBRANCH** | `` | `(ram, 0x7a49ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x7a49b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x7a49b0` | **INT_AND** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 249 | `0x7a49b3` | **CBRANCH** | `` | `(ram, 0x7a49be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x7a49b5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| 251 | `0x7a49b5` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x7a49b8` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 253 | `0x7a49b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 254 | `0x7a49bc` | **BRANCH** | `` | `(ram, 0x7a49ca, 1)` | Unconditional jump to target address |
| | | | | | |
| 255 | `0x7a49be` | **PTRSUB** | `(unique, 0x1000013a, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x7a49be` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000013a, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7a49c2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 258 | `0x7a49c2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x7a49c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 260 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7a49c2` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7a49c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7a49c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x7a49c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 271 | `0x7a49c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 272 | `0x7a49c6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 273 | `0x7a49c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 274 | `0x7a49c6` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(register, 0x10, 4), (const, 0xffffff80, 4)` | Pointer subtraction or struct field offset access |
| 275 | `0x7a49c6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014a, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 276 | `0x7a49ca` | **CBRANCH** | `` | `(ram, 0x7a49f6, 1), (unique, 0x10000177, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7a49ca` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7a49ca` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (register, 0x0, 4), (stac...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x7a49ca` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7a49ca` | **BOOL_AND** | `(unique, 0x10000177, 1)` | `(unique, 0x10000178, 1), (unique, 0x10000179, 1)` | Boolean AND |
| 290 | `0x7a49ca` | **BOOL_NEGATE** | `(unique, 0x10000178, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| 291 | `0x7a49ca` | **BOOL_NEGATE** | `(unique, 0x10000179, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 292 | `0x7a49cc` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 293 | `0x7a49cc` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 294 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x7a49cc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x7a49d5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | Integer addition |
| | | | | | |
| 305 | `0x7a49d8` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffd...` | Integer addition |
| | | | | | |
| 306 | `0x7a49de` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 307 | `0x7a49e1` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x7a49e4` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 309 | `0x7a49e7` | **CBRANCH** | `` | `(ram, 0x7a48b0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x7a49ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 311 | `0x7a49f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7a49f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 313 | `0x7a49f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 314 | `0x7a49f0` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 315 | `0x7a49f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 316 | `0x7a49f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 317 | `0x7a49f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 318 | `0x7a49f3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_DIV** | Unsigned integer division |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LEFT** | Left bit shift |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |