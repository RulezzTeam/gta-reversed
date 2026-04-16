# P-code Listing: `FUN_007aeeca`

> **Function:** `FUN_007aeeca` | **Entry:** `0x7aeeca` | **Total ops:** 344

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint * | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7aeed4` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x7aeed4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7aeed4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7aeed7` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 4 | `0x7aeed7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7aeedb` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x7aeedb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7aeedb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7aeede` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x7aeee1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x10000150, 4), (const, 0x4, 4)` | Integer multiplication |
| 10 | `0x7aeee1` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 11 | `0x7aeee1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 12 | `0x7aeee1` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 13 | `0x7aeee1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7aeee5` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 15 | `0x7aeee5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7aeee5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7aeee8` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x7aeeeb` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 19 | `0x7aeeeb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7aeeeb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7aeeee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7aeef7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7aeefa` | **CBRANCH** | `` | `(ram, 0x7aef03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7aef03` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7aef07` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 26 | `0x7aef07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x7aef07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x7aef07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7aef0c` | **CBRANCH** | `` | `(ram, 0x7aef42, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7aef0e` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x7aef0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7aef0e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x7aef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7aef14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x7aef17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x7aef19` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0x7aef19` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 38 | `0x7aef19` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 39 | `0x7aef19` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7aef1c` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 41 | `0x7aef1c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7aef1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7aef1f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 44 | `0x7aef1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x7aef21` | **CBRANCH** | `` | `(ram, 0x7aef33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7aef23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7aef23` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7aef29` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 49 | `0x7aef29` | **CBRANCH** | `` | `(ram, 0x7aef33, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x7aef2b` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x7aef2d` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7aef33` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x7aef39` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 54 | `0x7aef39` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7aef3d` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x7aef3d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7aef3d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 58 | `0x7aef3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7aef40` | **CBRANCH** | `` | `(ram, 0x7aef14, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7aef42` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 61 | `0x7aef42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7aef42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7aef45` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 64 | `0x7aef45` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 65 | `0x7aef45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 66 | `0x7aef45` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7aef48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x7aef4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 69 | `0x7aef4d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7aef50` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7aef56` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x7aef56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7aef56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x7aef59` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x7aef5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 76 | `0x7aef5f` | **CBRANCH** | `` | `(ram, 0x7aefbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7aef61` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x7aef61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7aef61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7aef67` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7aef67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7aef67` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x7aef6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 84 | `0x7aef6c` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 85 | `0x7aef6c` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 86 | `0x7aef6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 87 | `0x7aef6c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7aef6f` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 89 | `0x7aef6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7aef6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 91 | `0x7aef6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7aef72` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x7aef78` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 94 | `0x7aef78` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7aef78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 96 | `0x7aef78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7aef7b` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x7aef81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 99 | `0x7aef84` | **CBRANCH** | `` | `(ram, 0x7aefa1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x7aef89` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 101 | `0x7aef8f` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (stack, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 102 | `0x7aef93` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 103 | `0x7aef93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7aef93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 105 | `0x7aef93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7aef96` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x7aefa4` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 108 | `0x7aefa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x7aefa4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x14, 4)` | Integer inequality comparison (!=) |
| 110 | `0x7aefa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7aefa7` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x7aefad` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 113 | `0x7aefb0` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 114 | `0x7aefb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7aefb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7aefb3` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 117 | `0x7aefb3` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x7aefb7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x7aefbd` | **CBRANCH** | `` | `(ram, 0x7aef67, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x7aefbf` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x7aefc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x7aefc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 123 | `0x7aefc5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x7aefcb` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7aefd1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x7aefd1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x7aefd6` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0x8, 4), (unique, 0x1000019c, 4)` | Integer multiplication |
| 128 | `0x7aefd6` | **CAST** | `(unique, 0x1000019c, 4)` | `(stack, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7aefdc` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Unsigned integer less-than-or-equal (<=) |
| 130 | `0x7aefdc` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7aefe2` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7aefe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x7aefe8` | **CBRANCH** | `` | `(ram, 0x7af021, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7aefe8` | **COPY** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7aefed` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 136 | `0x7aefed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x7aefed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x7aeff0` | **LOAD** | `(unique, 0x100001a4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x7aeff0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7aeff0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x7aeff6` | **BRANCH** | `` | `(ram, 0x7aeffb, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x7aeffb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 143 | `0x7aeffb` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7aeffb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 145 | `0x7aeffd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 146 | `0x7aeffd` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 147 | `0x7aeffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 148 | `0x7aeffd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7af003` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 150 | `0x7af003` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x7af005` | **CBRANCH** | `` | `(ram, 0x7af013, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x7af00a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x7af00a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x7af00d` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x100001ac, 4)` | Unsigned integer less-than (<) |
| 155 | `0x7af00d` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 156 | `0x7af00d` | **CAST** | `(unique, 0x100001ac, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7af013` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 158 | `0x7af016` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x7af016` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7af019` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7af01c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 162 | `0x7af01f` | **CBRANCH** | `` | `(ram, 0x7aeff8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7af021` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 164 | `0x7af021` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a2, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x7af025` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x7af027` | **CBRANCH** | `` | `(ram, 0x7af03e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x7af029` | **LOAD** | `(unique, 0x100001b0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7af029` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7af029` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7af02c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 171 | `0x7af02c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x7af02c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x7af02e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001b4, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 174 | `0x7af02e` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7af031` | **CBRANCH** | `` | `(ram, 0x7af03e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x7af033` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| 177 | `0x7af033` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x7af036` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x7af039` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 180 | `0x7af03c` | **CBRANCH** | `` | `(ram, 0x7af02c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x7af03e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x1c, 4)` | Integer inequality comparison (!=) |
| 182 | `0x7af03e` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x7af041` | **CBRANCH** | `` | `(ram, 0x7af11a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7af047` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 185 | `0x7af04a` | **CBRANCH** | `` | `(ram, 0x7af079, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x7af04c` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7af04e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 188 | `0x7af050` | **CBRANCH** | `` | `(ram, 0x7af079, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x7af054` | **INT_LEFT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 190 | `0x7af057` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x7af057` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7af057` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7af057` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x7af05a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 195 | `0x7af05a` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 196 | `0x7af05a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7af05d` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 198 | `0x7af05d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 199 | `0x7af05d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x7af060` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 201 | `0x7af062` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 202 | `0x7af064` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7af064` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x7af067` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 205 | `0x7af067` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 206 | `0x7af067` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7af06a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 208 | `0x7af06b` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 209 | `0x7af06e` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 210 | `0x7af071` | **CBRANCH** | `` | `(ram, 0x7af057, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 211 | `0x7af079` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| 212 | `0x7af079` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7af079` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7af07d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 215 | `0x7af07d` | **CBRANCH** | `` | `(ram, 0x7af10c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 216 | `0x7af083` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 217 | `0x7af083` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 218 | `0x7af083` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x7af086` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 220 | `0x7af086` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x7af086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x7af089` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 223 | `0x7af08c` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 224 | `0x7af08e` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7af091` | **CBRANCH** | `` | `(ram, 0x7af10c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x7af098` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 227 | `0x7af098` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x7af098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x7af098` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 230 | `0x7af09a` | **CBRANCH** | `` | `(ram, 0x7af0e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 231 | `0x7af09c` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 232 | `0x7af09c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x7af09c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7af09f` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 235 | `0x7af0a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x7af0a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7af0a7` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100001d4, 4)` | Integer subtraction |
| 238 | `0x7af0a7` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x7af0a9` | **COPY** | `(unique, 0x10000124, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 240 | `0x7af0a9` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 241 | `0x7af0ac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000124, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7af0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7af0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7af0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7af0ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000140, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 246 | `0x7af0af` | **COPY** | `(stack, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x7af0b3` | **COPY** | `(stack, 0x10, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x7af0b6` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (unique, 0x100001d8, 4)` | Integer addition |
| 249 | `0x7af0b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 250 | `0x7af0b6` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x7af0b6` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x7af0b6` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 253 | `0x7af0b6` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7af0bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 255 | `0x7af0bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x7af0be` | **CBRANCH** | `` | `(ram, 0x7af0d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7af0c0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 258 | `0x7af0c6` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0x7af0ca` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 260 | `0x7af0cd` | **CBRANCH** | `` | `(ram, 0x7af0b6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x7af0d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 262 | `0x7af0d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 263 | `0x7af0d6` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7af0d6` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7af0d6` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7af0d6` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7af0d6` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x7af0d6` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100000ee, 4), (stack, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 269 | `0x7af0dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7af0dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7af0dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7af0dd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7af0dd` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7af0e0` | **INT_SUB** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer subtraction |
| 275 | `0x7af0e0` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa300, 4)` | Direct copy/assignment of a value |
| 276 | `0x7af0e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 277 | `0x7af0e3` | **CBRANCH** | `` | `(ram, 0x7af0ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x7af0e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7af0e5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x7af0f1` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffcc, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x7af0f1` | **COPY** | `(unique, 0x10000118, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| 282 | `0x7af0f1` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 283 | `0x7af0f1` | **COPY** | `(unique, 0x10000138, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 284 | `0x7af0f4` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 285 | `0x7af0f4` | **CBRANCH** | `` | `(ram, 0x7af0f6, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x7af0f4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 287 | `0x7af0f4` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 288 | `0x7af0f4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 289 | `0x7af0f4` | **BRANCH** | `` | `(ram, 0x7af0f4, 1)` | Unconditional jump to target address |
| 290 | `0x7af0f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000118, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7af0f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000128, 4), (unique, 0x1000012c, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7af0f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000138, 4), (unique, 0x1000013c, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x7af0f4` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 294 | `0x7af0f4` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 295 | `0x7af0f4` | **COPY** | `(unique, 0x1000012c, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 296 | `0x7af0f4` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 297 | `0x7af0fb` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 298 | `0x7af0fb` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 299 | `0x7af0fb` | **COPY** | `(unique, 0x10000130, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 300 | `0x7af0fe` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 301 | `0x7af0fe` | **CBRANCH** | `` | `(ram, 0x7af100, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x7af0fe` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 303 | `0x7af0fe` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x100001e0, 4), (const, 0x1, 4)` | Integer addition |
| 304 | `0x7af0fe` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(unique, 0x100001e8, 4), (const, 0x1, 4)` | Integer addition |
| 305 | `0x7af0fe` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100001f0, 4)` | Load value from memory address |
| 306 | `0x7af0fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001f4, 4), (unique, 0x12...` | Store value to memory address |
| 307 | `0x7af0fe` | **BRANCH** | `` | `(ram, 0x7af0fe, 1)` | Unconditional jump to target address |
| 308 | `0x7af0fe` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7af0fe` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7af0fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000130, 4), (unique, 0x10000134, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7af0fe` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 312 | `0x7af0fe` | **COPY** | `(unique, 0x10000134, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 313 | `0x7af0fe` | **CAST** | `(unique, 0x100001e0, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 314 | `0x7af0fe` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| 315 | `0x7af0fe` | **CAST** | `(unique, 0x100001e8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 316 | `0x7af0fe` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| 317 | `0x7af0fe` | **CAST** | `(unique, 0x100001f0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 318 | `0x7af0fe` | **CAST** | `(unique, 0x100001f4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 319 | `0x7af105` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 320 | `0x7af107` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xffffffffffffffe0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 321 | `0x7af10a` | **CBRANCH** | `` | `(ram, 0x7af095, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x7af10c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 323 | `0x7af10f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x7af111` | **CBRANCH** | `` | `(ram, 0x7af11c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 325 | `0x7af116` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 326 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 327 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 328 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 329 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 330 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 331 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 332 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 333 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 334 | `0x7af11d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 336 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 337 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 338 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 339 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 340 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 341 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 342 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 343 | `0x7af120` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |