# P-code Listing: `_fputwc`

> **Function:** `_fputwc` | **Entry:** `0x12ad1ca` | **Total ops:** 138

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_wctomb` | `0x1162f9b` | — | [method.md](../wctomb_0x1162f9b/method.md) | No |
| `__flsbuf` | `0x115dcd1` | — | [method.md](../flsbuf_0x115dcd1/method.md) | No |
| `__flswbuf` | `0x12ad49f` | — | [method.md](../flswbuf_0x12ad49f/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| wchar_t | wchar_t | — |
| undefined * | undefined | — |
| FILE * | FILE | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ad1da` | **LOAD** | `(unique, 0x100000db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x12ad1da` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x100000db, 4), (const, 0x40, 4)` | Bitwise AND |
| 2 | `0x12ad1da` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x12ad1da` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x12ad1de` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x12ad1e2` | **CBRANCH** | `` | `(ram, 0x12ad26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12ad1e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x12ad1e8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x12ad1eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x12ad1ee` | **CBRANCH** | `` | `(ram, 0x12ad204, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x12ad1f2` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(unique, 0x100000df, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x12ad1f2` | **CAST** | `(unique, 0x100000df, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x12ad1f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 13 | `0x12ad1f5` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x1424560, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x12ad1f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000085, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x12ad1fc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x12ad1ff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 17 | `0x12ad1ff` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 18 | `0x12ad1ff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x12ad202` | **BRANCH** | `` | `(ram, 0x12ad209, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x12ad204` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x14cb0e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x12ad209` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x12ad209` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x12ad209` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 24 | `0x12ad209` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x12ad209` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x12ad20d` | **CBRANCH** | `` | `(ram, 0x12ad26f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x12ad212` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x12ad216` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1162f9b, 8), (unique, 0x6600, 4), (stack, 0x4, 2)` | Direct function call |
| 29 | `0x12ad216` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x12ad216` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x12ad216` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x12ad21d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x12ad222` | **CBRANCH** | `` | `(ram, 0x12ad234, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x12ad224` | **COPY** | `(ram, 0x14227e8, 4)` | `(const, 0x2a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x12ad22e` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x12ad22e` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x12ad234` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x12ad238` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 39 | `0x12ad238` | **CBRANCH** | `` | `(ram, 0x12ad269, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x12ad23a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x12ad23a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffff, 4)` | Integer addition |
| 42 | `0x12ad23a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 43 | `0x12ad23a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x12ad23a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 45 | `0x12ad23a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x12ad23a` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x12ad23a` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x12ad23a` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x12ad23a` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x12ad23a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x12ad23a` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x12ad23d` | **CBRANCH** | `` | `(ram, 0x12ad251, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x12ad23f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4)` | Load value from memory address |
| 54 | `0x12ad23f` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x12ad241` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 56 | `0x12ad241` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x12ad241` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000a9, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x12ad245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17000...` | Store value to memory address |
| 59 | `0x12ad245` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x12ad245` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x12ad247` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4)` | Load value from memory address |
| 62 | `0x12ad247` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 63 | `0x12ad249` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 64 | `0x12ad249` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000e7, 1)` | Zero-extend integer to a larger bit-width |
| 65 | `0x12ad249` | **CAST** | `(unique, 0x100000e7, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x12ad24c` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x12ad24d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4), (register, 0x...` | Store value to memory address |
| 68 | `0x12ad24d` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x12ad24d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x12ad24d` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x12ad24f` | **BRANCH** | `` | `(ram, 0x12ad25f, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x12ad251` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 73 | `0x12ad251` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 74 | `0x12ad251` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x12ad251` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000c1, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x12ad258` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115dcd1, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| 77 | `0x12ad258` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x12ad258` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x12ad258` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x12ad25f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 81 | `0x12ad25f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x12ad25f` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x12ad25f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x12ad25f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x12ad262` | **CBRANCH** | `` | `(ram, 0x12ad22e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x12ad264` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 87 | `0x12ad267` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 88 | `0x12ad267` | **CBRANCH** | `` | `(ram, 0x12ad23a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x12ad26f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x12ad26f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 91 | `0x12ad26f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 92 | `0x12ad26f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x12ad26f` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 94 | `0x12ad26f` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x12ad26f` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x12ad26f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x12ad273` | **CBRANCH** | `` | `(ram, 0x12ad282, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x12ad275` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 99 | `0x12ad275` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x12ad27a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ea, 4), (stack, 0x4, 2)` | Store value to memory address |
| 101 | `0x12ad27a` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x12ad27a` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x12ad27a` | **CAST** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x12ad27d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4)` | Load value from memory address |
| 105 | `0x12ad27d` | **PTRADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 106 | `0x12ad27d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4), (unique, 0xa3...` | Store value to memory address |
| 107 | `0x12ad27d` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x12ad27d` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x12ad27d` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x12ad27d` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x12ad280` | **BRANCH** | `` | `(ram, 0x12ad28f, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x12ad282` | **INT_ZEXT** | `(unique, 0x10000081, 4)` | `(unique, 0x100000e8, 2)` | Zero-extend integer to a larger bit-width |
| 113 | `0x12ad282` | **CAST** | `(unique, 0x100000e8, 2)` | `(stack, 0x4, 2)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x12ad288` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12ad49f, 8), (unique, 0x10000081, 4), (stack, 0x8...` | Direct function call |
| 115 | `0x12ad288` | **SUBPIECE** | `(register, 0x0, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x12ad288` | **INDIRECT** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x12ad288` | **INDIRECT** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x12ad288` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x12ad28f` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(stack, 0x4, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x12ad28f` | **MULTIEQUAL** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4), (ram, 0x14227e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x12ad28f` | **MULTIEQUAL** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4), (ram, 0x14cafb0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x12ad29b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 123 | `0x12ad29b` | **COPY** | `(register, 0x0, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| 124 | `0x12ad29b` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 125 | `0x12ad29b` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 126 | `0x12ad29b` | **COPY** | `(register, 0x0, 2)` | `(stack, 0x4, 2)` | Direct copy/assignment of a value |
| 127 | `0x12ad29b` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 128 | `0x12ad29b` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 129 | `0x12ad29b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 130 | `0x12ad29b` | **COPY** | `(register, 0x0, 2)` | `(stack, 0x4, 2)` | Direct copy/assignment of a value |
| 131 | `0x12ad29b` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 132 | `0x12ad29b` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 133 | `0x12ad29b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 134 | `0x12ad29b` | **COPY** | `(register, 0x0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 135 | `0x12ad29b` | **COPY** | `(ram, 0x14227e8, 4)` | `(ram, 0x14227e8, 4)` | Direct copy/assignment of a value |
| 136 | `0x12ad29b` | **COPY** | `(ram, 0x14cafb0, 4)` | `(ram, 0x14cafb0, 4)` | Direct copy/assignment of a value |
| 137 | `0x12ad29b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |