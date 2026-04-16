# P-code Listing: `FUN_007ad316`

> **Function:** `FUN_007ad316` | **Entry:** `0x7ad316` | **Total ops:** 655

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ad16b` | `0x7ad16b` | — | [method.md](../FUN_007ad16b_0x7ad16b/method.md) | No |
| `FUN_007ad316` | `0x7ad316` | — | [method.md](../FUN_007ad316_0x7ad316/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ad316` | **COPY** | `(unique, 0x10000256, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7ad324` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7ad32b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7ad334` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7ad337` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x1c, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 5 | `0x7ad337` | **CBRANCH** | `` | `(ram, 0x7ad341, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7ad33b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x7ad33c` | **BRANCH** | `` | `(ram, 0x7ad6aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x7ad345` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 9 | `0x7ad34a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7ad34a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 11 | `0x7ad34a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x7ad34d` | **CBRANCH** | `` | `(ram, 0x7ad357, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7ad351` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7ad352` | **BRANCH** | `` | `(ram, 0x7ad6a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x7ad357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7ad357` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7ad35a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7ad35e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x7ad361` | **CBRANCH** | `` | `(ram, 0x7ad55b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 20 | `0x7ad361` | **COPY** | `(unique, 0x100002b2, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002b2, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7ad367` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x7ad36a` | **LOAD** | `(unique, 0x100002ba, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 32 | `0x7ad36a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7ad373` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ad373` | **COPY** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 35 | `0x7ad373` | **COPY** | `(unique, 0x10000282, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ad373` | **COPY** | `(unique, 0x100002aa, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x7ad376` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x7ad376` | **CBRANCH** | `` | `(ram, 0x7ad378, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7ad376` | **INT_ADD** | `(unique, 0x100002c2, 4)` | `(unique, 0x100002be, 4), (const, 0xffffffff, 4)` | Integer addition |
| 40 | `0x7ad376` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 41 | `0x7ad376` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 42 | `0x7ad376` | **BRANCH** | `` | `(ram, 0x7ad376, 1)` | Unconditional jump to target address |
| 43 | `0x7ad376` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000266, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7ad376` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000282, 4), (unique, 0x10000286, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x7ad376` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002aa, 4), (unique, 0x100002ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x7ad376` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7ad376` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x7ad376` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7ad376` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7ad376` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7ad376` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x7ad376` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7ad376` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x7ad376` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7ad376` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7ad376` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x7ad376` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x7ad376` | **COPY** | `(unique, 0x10000286, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 59 | `0x7ad376` | **COPY** | `(unique, 0x100002ae, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| 60 | `0x7ad376` | **CAST** | `(unique, 0x100002be, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 61 | `0x7ad376` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100002c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7ad378` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x7ad37c` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x7ad37c` | **COPY** | `(unique, 0x1000029a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7ad382` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x7ad382` | **CBRANCH** | `` | `(ram, 0x7ad384, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7ad382` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 68 | `0x7ad382` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 69 | `0x7ad382` | **BRANCH** | `` | `(ram, 0x7ad382, 1)` | Unconditional jump to target address |
| 70 | `0x7ad382` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7ad382` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000029a, 4), (unique, 0x1000029e, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7ad382` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7ad382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7ad382` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7ad382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x7ad382` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7ad382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x7ad382` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7ad382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7ad382` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7ad382` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7ad382` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x7ad382` | **COPY** | `(unique, 0x1000029e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7ad389` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x7ad38a` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x7ad38a` | **COPY** | `(unique, 0x1000028a, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x7ad390` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x7ad390` | **CBRANCH** | `` | `(ram, 0x7ad392, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7ad390` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 90 | `0x7ad390` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 91 | `0x7ad390` | **BRANCH** | `` | `(ram, 0x7ad390, 1)` | Unconditional jump to target address |
| 92 | `0x7ad390` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7ad390` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000028a, 4), (unique, 0x1000028e, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7ad390` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7ad390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7ad390` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7ad390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7ad390` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7ad390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7ad390` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7ad390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7ad390` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7ad390` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7ad390` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x7ad390` | **COPY** | `(unique, 0x1000028e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x7ad394` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x7ad394` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x7ad39a` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x7ad39d` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7ad3a0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 111 | `0x7ad3a0` | **CBRANCH** | `` | `(ram, 0x7ad4a3, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7ad3a6` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x7ad3a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7ad3a9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x7ad3a9` | **COPY** | `(unique, 0x1000025a, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x7ad3ad` | **CBRANCH** | `` | `(ram, 0x7ad3b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7ad3ad` | **COPY** | `(unique, 0x1000026e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x7ad3b2` | **INT_SUB** | `(register, 0x18, 4)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff8, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x7ad3b5` | **BRANCH** | `` | `(ram, 0x7ad3ba, 1)` | Unconditional jump to target address |
| 133 | `0x7ad3b5` | **COPY** | `(unique, 0x1000026a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x7ad3ba` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000026a, 4), (unique, 0x1000026e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x7ad3bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x7ad3bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x7ad3c3` | **INT_ADD** | `(unique, 0x100002c6, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14, 4)` | Integer addition |
| 138 | `0x7ad3c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7ad3c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x7ad3c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 141 | `0x7ad3c6` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer addition |
| 142 | `0x7ad3c6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000014d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 143 | `0x7ad3ca` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 144 | `0x7ad3cd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x100002ca, 4), (const, 0x4, 4)` | Integer multiplication |
| 145 | `0x7ad3cd` | **INT_ADD** | `(unique, 0x100002ce, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 146 | `0x7ad3cd` | **CAST** | `(unique, 0x100002ca, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 147 | `0x7ad3cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7ad3d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 149 | `0x7ad3d2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 150 | `0x7ad3d2` | **INT_ADD** | `(unique, 0x100002d2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 151 | `0x7ad3d2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 152 | `0x7ad3d2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7ad3d5` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 154 | `0x7ad3d8` | **CBRANCH** | `` | `(ram, 0x7ad44a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7ad3da` | **INT_ADD** | `(unique, 0x100002d6, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 156 | `0x7ad3da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x7ad3da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7ad3dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x7ad3e0` | **CBRANCH** | `` | `(ram, 0x7ad49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x7ad3eb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 161 | `0x7ad3eb` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 162 | `0x7ad3f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 163 | `0x7ad3f0` | **INT_MULT** | `(unique, 0x10000155, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 164 | `0x7ad3f0` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000155, 4), (const, 0x6, 4)` | Integer addition |
| 165 | `0x7ad3f0` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000256, 4), (unique, 0x10000159, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x7ad3f4` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x7ad3ff` | **INT_ADD** | `(unique, 0x100002da, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Integer addition |
| 168 | `0x7ad3ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7ad3ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7ad402` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 171 | `0x7ad402` | **INT_ADD** | `(unique, 0x100002de, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 172 | `0x7ad402` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 173 | `0x7ad402` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7ad407` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad16b, 8), (unique, 0x17200, 4), (unique, 0x6c00...` | Direct function call |
| 175 | `0x7ad407` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7ad407` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7ad407` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7ad407` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7ad407` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7ad407` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7ad407` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7ad407` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7ad407` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7ad407` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7ad407` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7ad407` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7ad407` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7ad407` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7ad407` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x7ad40c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x7ad40e` | **CBRANCH** | `` | `(ram, 0x7ad49c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7ad417` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 193 | `0x7ad417` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 194 | `0x7ad419` | **INT_ADD** | `(unique, 0x100002e2, 4)` | `(unique, 0x1000025a, 4), (const, 0x18, 4)` | Integer addition |
| 195 | `0x7ad419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7ad419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7ad41c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 198 | `0x7ad420` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 199 | `0x7ad427` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x7ad42b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 201 | `0x7ad432` | **INT_ADD** | `(unique, 0x100002e6, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2c, 4)` | Integer addition |
| 202 | `0x7ad432` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7ad432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7ad438` | **INT_MULT** | `(unique, 0x10000175, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 205 | `0x7ad438` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000256, 4), (unique, 0x10000175, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 206 | `0x7ad43b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 207 | `0x7ad43b` | **INT_ADD** | `(unique, 0x100002ea, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 208 | `0x7ad43b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 209 | `0x7ad43b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7ad440` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ad316, 8), (unique, 0x17200, 4), (register, 0x18...` | Direct function call |
| 211 | `0x7ad440` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7ad440` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7ad440` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7ad440` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x7ad440` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7ad440` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7ad440` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7ad440` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7ad440` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7ad440` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x7ad440` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x7ad440` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x7ad440` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x7ad440` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7ad440` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x7ad445` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 227 | `0x7ad448` | **BRANCH** | `` | `(ram, 0x7ad47c, 1)` | Unconditional jump to target address |
| | | | | | |
| 228 | `0x7ad44a` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer subtraction |
| | | | | | |
| 229 | `0x7ad44d` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 230 | `0x7ad452` | **PTRSUB** | `(unique, 0x10000185, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 231 | `0x7ad452` | **INT_MULT** | `(unique, 0x1000023a, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 232 | `0x7ad452` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x10000185, 4), (unique, 0x1000023a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x7ad459` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x7ad459` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7d00, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7ad459` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x7ad45c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 244 | `0x7ad45c` | **INT_ADD** | `(unique, 0x100002f2, 4)` | `(unique, 0x100002ee, 4), (unique, 0x6a00, 4)` | Integer addition |
| 245 | `0x7ad45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 246 | `0x7ad45c` | **CAST** | `(unique, 0x100002ee, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| 247 | `0x7ad45c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x7ad45f` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 249 | `0x7ad462` | **CBRANCH** | `` | `(ram, 0x7ad470, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 250 | `0x7ad467` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x100002f6, 4), (unique, 0x17200, 4)` | Integer addition |
| 251 | `0x7ad467` | **CAST** | `(unique, 0x100002f6, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x7ad469` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 253 | `0x7ad469` | **INT_ADD** | `(unique, 0x100002fa, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 254 | `0x7ad469` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 255 | `0x7ad469` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x7ad46c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 257 | `0x7ad46c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7ad46c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7ad46c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x7ad46c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7ad46c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7ad46c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7ad46c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7ad46c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x780, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 265 | `0x7ad46e` | **BRANCH** | `` | `(ram, 0x7ad473, 1)` | Unconditional jump to target address |
| | | | | | |
| 266 | `0x7ad470` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| 267 | `0x7ad470` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7ad470` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7ad470` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7ad470` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7ad470` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7ad470` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7ad470` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x7ad470` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x7ad473` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 276 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7ad473` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 284 | `0x7ad474` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0x7ad477` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 286 | `0x7ad47a` | **CBRANCH** | `` | `(ram, 0x7ad459, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x7ad47c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 288 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 298 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 299 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x7ad47c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 302 | `0x7ad480` | **CBRANCH** | `` | `(ram, 0x7ad4a3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x7ad482` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 304 | `0x7ad488` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x100002fe, 4), (stack, 0xffffffffffffffe4, 4)` | Integer addition |
| 305 | `0x7ad488` | **CAST** | `(unique, 0x100002fe, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x7ad48e` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x7ad48e` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000302, 4)` | Unsigned integer less-than (<) |
| 308 | `0x7ad48e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 309 | `0x7ad48e` | **CAST** | `(unique, 0x10000302, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7ad491` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x10000306, 4)` | Direct copy/assignment of a value |
| 311 | `0x7ad491` | **CAST** | `(unique, 0x10000306, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x7ad494` | **CBRANCH** | `` | `(ram, 0x7ad3a9, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x7ad49c` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 314 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7ad49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x7ad4a3` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 326 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4), (stack, 0x8, 4), (...` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4), (stack, 0x10, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4), (stack, 0x14, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4), (stack, 0x18, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4), (stack, 0x1c, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7ad4a3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 338 | `0x7ad4a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x7ad4a7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 340 | `0x7ad4a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x7ad4ab` | **CBRANCH** | `` | `(ram, 0x7ad545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 342 | `0x7ad4b1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7ad4b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 344 | `0x7ad4b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7ad4b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7ad4b5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7ad4b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x7ad4b5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 349 | `0x7ad4b9` | **CBRANCH** | `` | `(ram, 0x7ad4c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 350 | `0x7ad4b9` | **COPY** | `(unique, 0x10000262, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 351 | `0x7ad4be` | **INT_SUB** | `(register, 0x0, 4)` | `(const, 0x1, 4), (stack, 0xfffffffffffffff8, 4)` | Integer subtraction |
| | | | | | |
| 352 | `0x7ad4c1` | **BRANCH** | `` | `(ram, 0x7ad4c6, 1)` | Unconditional jump to target address |
| 353 | `0x7ad4c1` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x7ad4c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 355 | `0x7ad4c6` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x1000030a, 4)` | Unsigned integer less-than (<) |
| 356 | `0x7ad4c6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x7ad4c6` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| 358 | `0x7ad4c6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000256, 4), (unique, 0x1000019d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 359 | `0x7ad4c6` | **CAST** | `(unique, 0x1000030a, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x7ad4cb` | **CBRANCH** | `` | `(ram, 0x7ad530, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x7ad4cd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 362 | `0x7ad4d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 363 | `0x7ad4d5` | **CBRANCH** | `` | `(ram, 0x7ad530, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 364 | `0x7ad4d7` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 365 | `0x7ad4d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x7ad4d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x7ad4d7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x7ad4d7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x7ad4dc` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 370 | `0x7ad4dc` | **CBRANCH** | `` | `(ram, 0x7ad525, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 371 | `0x7ad4e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 372 | `0x7ad4e1` | **PTRSUB** | `(unique, 0x100001ad, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x7ad4e1` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001ad, 4), (unique, 0x1000030e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 374 | `0x7ad4e1` | **CAST** | `(unique, 0x1000030e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 375 | `0x7ad4e5` | **INT_ADD** | `(unique, 0x10000312, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 376 | `0x7ad4e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x7ad4e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7ad4e8` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 379 | `0x7ad4eb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 380 | `0x7ad4eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 381 | `0x7ad4ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 382 | `0x7ad4f1` | **CBRANCH** | `` | `(ram, 0x7ad516, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 383 | `0x7ad4f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x7ad4f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x7ad4fc` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 386 | `0x7ad4fe` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 387 | `0x7ad4fe` | **INT_ADD** | `(unique, 0x10000316, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 388 | `0x7ad4fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 389 | `0x7ad4fe` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000316, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7ad501` | **INT_ADD** | `(unique, 0x1000031a, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 391 | `0x7ad501` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x7ad501` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x7ad504` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 394 | `0x7ad504` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 395 | `0x7ad504` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7ad504` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x7ad506` | **CBRANCH** | `` | `(ram, 0x7ad51e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x7ad508` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1, 4)` | Integer addition |
| 399 | `0x7ad508` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 400 | `0x7ad50e` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x7ad511` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 402 | `0x7ad514` | **CBRANCH** | `` | `(ram, 0x7ad504, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 403 | `0x7ad516` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 404 | `0x7ad516` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 405 | `0x7ad517` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (stack, 0xffffffffffffffe4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 406 | `0x7ad51a` | **CBRANCH** | `` | `(ram, 0x7ad4eb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x7ad51e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x7ad525` | **INT_ADD** | `(unique, 0x10000322, 4)` | `(unique, 0x1000031e, 4), (const, 0x1, 4)` | Integer addition |
| 409 | `0x7ad525` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 410 | `0x7ad525` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7ad525` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7ad525` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7ad525` | **CAST** | `(unique, 0x1000031e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 414 | `0x7ad525` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000322, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x7ad52b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 416 | `0x7ad52e` | **CBRANCH** | `` | `(ram, 0x7ad4d7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 417 | `0x7ad530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x7ad530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x7ad530` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x7ad533` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 421 | `0x7ad533` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x7ad536` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xffffffffffffffe...` | Integer addition |
| 423 | `0x7ad536` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x7ad53c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x7ad53c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x10000326, 4)` | Unsigned integer less-than (<) |
| 426 | `0x7ad53c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7ad53c` | **CAST** | `(unique, 0x10000326, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x7ad53f` | **CBRANCH** | `` | `(ram, 0x7ad4b5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 429 | `0x7ad545` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 430 | `0x7ad545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x7ad545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 432 | `0x7ad545` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 433 | `0x7ad549` | **CBRANCH** | `` | `(ram, 0x7ad566, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 434 | `0x7ad54b` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| 435 | `0x7ad54b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 436 | `0x7ad54e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 437 | `0x7ad54e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 438 | `0x7ad551` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 439 | `0x7ad552` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 440 | `0x7ad555` | **CBRANCH** | `` | `(ram, 0x7ad367, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 441 | `0x7ad55b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7ad55b` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7ad55b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7ad55b` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x7ad55b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100002b2, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x7ad55b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 447 | `0x7ad55e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 448 | `0x7ad560` | **CBRANCH** | `` | `(ram, 0x7ad6a7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 449 | `0x7ad566` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7ad566` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7ad566` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7ad566` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7ad566` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 454 | `0x7ad568` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000256, 4)` | Load value from memory address |
| 455 | `0x7ad568` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 456 | `0x7ad56a` | **CBRANCH** | `` | `(ram, 0x7ad64e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 457 | `0x7ad573` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 458 | `0x7ad576` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 459 | `0x7ad576` | **CBRANCH** | `` | `(ram, 0x7ad64e, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 460 | `0x7ad57f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 461 | `0x7ad57f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7ad57f` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x7ad57f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001cd, 4), (unique, 0x1000032a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 464 | `0x7ad57f` | **CAST** | `(unique, 0x1000032a, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 465 | `0x7ad583` | **INT_ADD** | `(unique, 0x1000032e, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 466 | `0x7ad583` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 467 | `0x7ad583` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x7ad586` | **COPY** | `(stack, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 469 | `0x7ad58a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x7ad58c` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 471 | `0x7ad58f` | **CBRANCH** | `` | `(ram, 0x7ad641, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x7ad595` | **INT_ADD** | `(unique, 0x10000332, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 473 | `0x7ad595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x7ad595` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000332, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7ad598` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 476 | `0x7ad598` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x7ad598` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 478 | `0x7ad59c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 479 | `0x7ad59e` | **CBRANCH** | `` | `(ram, 0x7ad632, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x7ad5a4` | **INT_ADD** | `(unique, 0x10000336, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x18, 4)` | Integer addition |
| 481 | `0x7ad5a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 482 | `0x7ad5a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000336, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x7ad5aa` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x7ad5aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 485 | `0x7ad5ad` | **LOAD** | `(unique, 0x1000033a, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 486 | `0x7ad5ad` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x7ad5af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 488 | `0x7ad5b1` | **CBRANCH** | `` | `(ram, 0x7ad61f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 489 | `0x7ad5b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 490 | `0x7ad5b3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 491 | `0x7ad5b6` | **CBRANCH** | `` | `(ram, 0x7ad61f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 492 | `0x7ad5b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 493 | `0x7ad5b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x7ad5bb` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 495 | `0x7ad5bf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 496 | `0x7ad5c1` | **CBRANCH** | `` | `(ram, 0x7ad5f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x7ad5c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 498 | `0x7ad5c3` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x7ad5c3` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001e1, 4), (unique, 0x1000033e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 500 | `0x7ad5c3` | **CAST** | `(unique, 0x1000033e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 501 | `0x7ad5c7` | **INT_ADD** | `(unique, 0x10000342, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 502 | `0x7ad5c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x7ad5c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000342, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x7ad5cd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 505 | `0x7ad5cd` | **INT_ADD** | `(unique, 0x10000346, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 506 | `0x7ad5cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 507 | `0x7ad5cd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000346, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7ad5d0` | **LOAD** | `(unique, 0x1000034a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 509 | `0x7ad5d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 510 | `0x7ad5d0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 511 | `0x7ad5d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 512 | `0x7ad5d3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7ad5d3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7ad5d3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 515 | `0x7ad5d5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 516 | `0x7ad5d7` | **CBRANCH** | `` | `(ram, 0x7ad5e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 517 | `0x7ad5d9` | **INT_ADD** | `(unique, 0x1000034e, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14, 4)` | Integer addition |
| 518 | `0x7ad5d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 519 | `0x7ad5d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 520 | `0x7ad5dc` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 521 | `0x7ad5dc` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 522 | `0x7ad5dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 523 | `0x7ad5dc` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 524 | `0x7ad5df` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 525 | `0x7ad5df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 526 | `0x7ad5df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 527 | `0x7ad5df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 528 | `0x7ad5e2` | **CBRANCH** | `` | `(ram, 0x7ad5eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x7ad5e4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 530 | `0x7ad5eb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 531 | `0x7ad5ee` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 532 | `0x7ad5f1` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| 533 | `0x7ad5f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 534 | `0x7ad5f2` | **CBRANCH** | `` | `(ram, 0x7ad5d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 535 | `0x7ad5f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 536 | `0x7ad5f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 537 | `0x7ad5f7` | **CBRANCH** | `` | `(ram, 0x7ad5fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 538 | `0x7ad5f9` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 539 | `0x7ad5fb` | **BRANCH** | `` | `(ram, 0x7ad600, 1)` | Unconditional jump to target address |
| | | | | | |
| 540 | `0x7ad600` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 541 | `0x7ad600` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 542 | `0x7ad602` | **CBRANCH** | `` | `(ram, 0x7ad61c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 543 | `0x7ad604` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 544 | `0x7ad606` | **LOAD** | `(unique, 0x1000035e, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 545 | `0x7ad606` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 546 | `0x7ad606` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x7ad606` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x7ad606` | **PTRSUB** | `(unique, 0x100001f9, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 549 | `0x7ad606` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100001f9, 4), (unique, 0x1000035a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 550 | `0x7ad606` | **CAST** | `(unique, 0x1000035a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 551 | `0x7ad606` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x1000035e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 552 | `0x7ad60a` | **CBRANCH** | `` | `(ram, 0x7ad60e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 553 | `0x7ad60c` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x7ad60e` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x10000362, 4), (const, 0x1, 4)` | Integer addition |
| 555 | `0x7ad60e` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 556 | `0x7ad60e` | **CAST** | `(unique, 0x10000362, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 557 | `0x7ad60e` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x7ad60f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 559 | `0x7ad612` | **CBRANCH** | `` | `(ram, 0x7ad606, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 560 | `0x7ad614` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 561 | `0x7ad616` | **CBRANCH** | `` | `(ram, 0x7ad6b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 562 | `0x7ad61f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| 563 | `0x7ad61f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 564 | `0x7ad622` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xc, 4)` | Integer addition |
| 565 | `0x7ad622` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 566 | `0x7ad622` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x7ad625` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 568 | `0x7ad629` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 569 | `0x7ad62c` | **CBRANCH** | `` | `(ram, 0x7ad5aa, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 570 | `0x7ad632` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 571 | `0x7ad632` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 572 | `0x7ad638` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 573 | `0x7ad63b` | **CBRANCH** | `` | `(ram, 0x7ad598, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 574 | `0x7ad641` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x1000036e, 4), (const, 0x1, 4)` | Integer addition |
| 575 | `0x7ad641` | **CAST** | `(unique, 0x1000036e, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Type cast without changing bit representation |
| 576 | `0x7ad641` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 577 | `0x7ad642` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 578 | `0x7ad645` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 579 | `0x7ad648` | **CBRANCH** | `` | `(ram, 0x7ad57f, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 580 | `0x7ad65b` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000376, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 581 | `0x7ad65b` | **CAST** | `(unique, 0x10000376, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 582 | `0x7ad660` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| 583 | `0x7ad660` | **COPY** | `(unique, 0x1000027a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 584 | `0x7ad660` | **COPY** | `(unique, 0x100002a2, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 585 | `0x7ad663` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 586 | `0x7ad663` | **CBRANCH** | `` | `(ram, 0x7ad665, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 587 | `0x7ad663` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 588 | `0x7ad663` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 589 | `0x7ad663` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 590 | `0x7ad663` | **BRANCH** | `` | `(ram, 0x7ad663, 1)` | Unconditional jump to target address |
| 591 | `0x7ad663` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x7ad663` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000027a, 4), (unique, 0x1000027e, 4)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x7ad663` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100002a2, 4), (unique, 0x100002a6, 4)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x7ad663` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 595 | `0x7ad663` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 596 | `0x7ad663` | **COPY** | `(unique, 0x1000027e, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 597 | `0x7ad663` | **COPY** | `(unique, 0x100002a6, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x7ad667` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 599 | `0x7ad667` | **COPY** | `(unique, 0x10000272, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 600 | `0x7ad667` | **COPY** | `(unique, 0x10000292, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 601 | `0x7ad66a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 602 | `0x7ad66a` | **CBRANCH** | `` | `(ram, 0x7ad66c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 603 | `0x7ad66a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 604 | `0x7ad66a` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x1000037a, 4), (const, 0x1, 4)` | Integer addition |
| 605 | `0x7ad66a` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x10000382, 4), (const, 0x1, 4)` | Integer addition |
| 606 | `0x7ad66a` | **LOAD** | `(unique, 0x10000252, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 607 | `0x7ad66a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000038a, 4), (unique, 0x12...` | Store value to memory address |
| 608 | `0x7ad66a` | **BRANCH** | `` | `(ram, 0x7ad66a, 1)` | Unconditional jump to target address |
| 609 | `0x7ad66a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x7ad66a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000276, 4)` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x7ad66a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000292, 4), (unique, 0x10000296, 4)` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x7ad66a` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000252, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 613 | `0x7ad66a` | **COPY** | `(unique, 0x10000276, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 614 | `0x7ad66a` | **COPY** | `(unique, 0x10000296, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 615 | `0x7ad66a` | **CAST** | `(unique, 0x1000037a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 616 | `0x7ad66a` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| 617 | `0x7ad66a` | **CAST** | `(unique, 0x10000382, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 618 | `0x7ad66a` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| 619 | `0x7ad66a` | **CAST** | `(unique, 0x1000038a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 620 | `0x7ad66f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100003...` | Store value to memory address |
| 621 | `0x7ad66f` | **PTRADD** | `(unique, 0x6c00, 4)` | `(stack, 0xc, 4), (unique, 0x1000038e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 622 | `0x7ad66f` | **CAST** | `(unique, 0x1000038e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 623 | `0x7ad66f` | **CAST** | `(unique, 0x10000392, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x7ad67b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000396, 4), (const, 0x1, 4)` | Integer addition |
| 625 | `0x7ad67b` | **CAST** | `(unique, 0x10000396, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 626 | `0x7ad67c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 627 | `0x7ad67e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 628 | `0x7ad680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 629 | `0x7ad680` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x7ad680` | **PTRSUB** | `(unique, 0x1000021d, 4)` | `(register, 0x10, 4), (const, 0xfffffee8, 4)` | Pointer subtraction or struct field offset access |
| 631 | `0x7ad680` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x1000039a, 4), (register, 0x0, 4)` | Integer addition |
| 632 | `0x7ad680` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| 633 | `0x7ad680` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x7ad687` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 635 | `0x7ad68a` | **CBRANCH** | `` | `(ram, 0x7ad698, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 636 | `0x7ad68c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 637 | `0x7ad68c` | **PTRSUB** | `(unique, 0x1000022d, 4)` | `(register, 0x10, 4), (const, 0xfffffe48, 4)` | Pointer subtraction or struct field offset access |
| 638 | `0x7ad68c` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x100003a2, 4), (register, 0x0, 4)` | Integer addition |
| 639 | `0x7ad68c` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| 640 | `0x7ad68c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 641 | `0x7ad693` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 642 | `0x7ad696` | **CBRANCH** | `` | `(ram, 0x7ad69b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 643 | `0x7ad698` | **INT_ADD** | `(unique, 0x100003aa, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| 644 | `0x7ad698` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 4)` | Store value to memory address |
| 645 | `0x7ad698` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x7ad698` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 647 | `0x7ad69b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 648 | `0x7ad69e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0xa0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 649 | `0x7ad6a3` | **CBRANCH** | `` | `(ram, 0x7ad680, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 650 | `0x7ad6a5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 651 | `0x7ad6aa` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (stack, 0xfffffff...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7ad6aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 653 | `0x7ad6ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 654 | `0x7ad6ae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |