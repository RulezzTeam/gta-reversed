# P-code Listing: `FUN_004d7aa0`

> **Function:** `FUN_004d7aa0` | **Entry:** `0x4d7aa0` | **Total ops:** 116

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |
| int * | int | — |
| undefined1 | undefined1 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7aa5` | **INT_MULT** | `(unique, 0x100000a6, 4)` | `(stack, 0x8, 4), (const, 0x64, 4)` | Integer multiplication |
| 1 | `0x4d7aa5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4d7aac` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 3 | `0x4d7aac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x4d7aac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4d7ab0` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x4d7ab0` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4d7ab2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4d7ab4` | **CBRANCH** | `` | `(ram, 0x4d7b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d7aba` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x4d7aba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4d7aba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4d7abd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4d7abf` | **CBRANCH** | `` | `(ram, 0x4d7b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4d7ac1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb60660, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4d7ac8` | **CBRANCH** | `` | `(ram, 0x4d7b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4d7aca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x4d7acf` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0x859340, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x4d7ad4` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d7adc` | **LOAD** | `(unique, 0x100000b2, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 20 | `0x4d7adc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4d7adf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 22 | `0x4d7adf` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4d7ae1, 4)` | Direct copy/assignment of a value |
| 23 | `0x4d7adf` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 24 | `0x4d7adf` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4d7adf` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4d7adf` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4d7adf` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4d7adf` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4d7adf` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x7600, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x4d7ae1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x4d7ae3` | **CBRANCH** | `` | `(ram, 0x4d7b3d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4d7ae5` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x4d7aee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x4d7af0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x4d7af2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x4d7af2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000098, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 37 | `0x4d7af2` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x8ac198, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x4d7afa` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4d7afc` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x4d7afe` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x4d7b00` | **PTRSUB** | `(stack, 0xffffffffffffffd4, 4)` | `(const, 0x0, 4), (const, 0x85efdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x4d7b06` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x4d7b06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4d7b06` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 45 | `0x4d7b06` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4d7b06` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x6f00, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4d7b06` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4d7b06` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4d7b06` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4d7b06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4d7b09` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 58 | `0x4d7b0b` | **CBRANCH** | `` | `(ram, 0x4d7b2f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 59 | `0x4d7b0b` | **COPY** | `(unique, 0x100000a4, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4d7b11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x4d7b15` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x4d7b26` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 63 | `0x4d7b26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4d7b26` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4), (un...` | Indirect (virtual/computed) function call |
| 65 | `0x4d7b26` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4d7b26` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4d7b26` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d7b26` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d7b26` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d7b26` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x85efdc, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d7b26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4d7b29` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 79 | `0x4d7b2b` | **CBRANCH** | `` | `(ram, 0x4d7b2f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x4d7b2d` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4d7b2f` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100000a4, 1), (unique, 0x100000a4, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x4d7b2f` | **MULTIEQUAL** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (ram, 0xb60660, 1), (ram, 0xb60660, 1)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 89 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4d7b2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x4d7b33` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x4d7b35` | **CBRANCH** | `` | `(ram, 0x4d7b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x4d7b37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffe0, 4)` | Load value from memory address |
| | | | | | |
| 96 | `0x4d7b3a` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 97 | `0x4d7b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x4d7b3a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffe0, 4)` | Indirect (virtual/computed) function call |
| 99 | `0x4d7b3a` | **INDIRECT** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4d7b3a` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4d7b3a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4d7b3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4d7b3d` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1), (register, 0xc, 1...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4d7b3d` | **MULTIEQUAL** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1), (ram, 0xb60660, 1), (ram, 0xb60660, 1...` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x4d7b3d` | **COPY** | `(register, 0x0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 114 | `0x4d7b41` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 115 | `0x4d7b41` | **COPY** | `(ram, 0xb60660, 1)` | `(ram, 0xb60660, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |