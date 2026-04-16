# P-code Listing: `FUN_0076626b`

> **Function:** `FUN_0076626b` | **Entry:** `0x76626b` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76626f` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x766274` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x766274` | **CBRANCH** | `` | `(ram, 0x766308, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x766286` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x766289` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x2, 4)` | Integer multiplication |
| 5 | `0x766289` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 6 | `0x766289` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 7 | `0x766289` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x76628d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x766290` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000014, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 10 | `0x766290` | **INT_AND** | `(unique, 0x10000014, 2)` | `(unique, 0x17100, 2), (const, 0x7c00, 2)` | Bitwise AND |
| | | | | | |
| 11 | `0x766296` | **CBRANCH** | `` | `(ram, 0x7662d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x766298` | **INT_AND** | `(unique, 0xae200, 2)` | `(unique, 0x17100, 2), (const, 0x3ff, 2)` | Bitwise AND |
| 13 | `0x766298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae200, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x76629b` | **CBRANCH** | `` | `(ram, 0x7662cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7662a1` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0xfffffff2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x7662a2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x7662a4` | **BRANCH** | `` | `(ram, 0x7662a9, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x7662a6` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 19 | `0x7662a7` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 20 | `0x7662a9` | **INT_AND** | `(unique, 0xae400, 4)` | `(register, 0x8, 4), (const, 0x400, 4)` | Bitwise AND |
| 21 | `0x7662a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 22 | `0x7662a9` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7662a9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x87300, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x7662ab` | **CBRANCH** | `` | `(ram, 0x7662a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x7662ad` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff8080, 4)` | Bitwise AND |
| | | | | | |
| 26 | `0x7662b3` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 27 | `0x7662b6` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 28 | `0x7662b8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffbff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x7662be` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x7f, 4)` | Integer addition |
| | | | | | |
| 30 | `0x7662c1` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4)` | Left bit shift |
| | | | | | |
| 31 | `0x7662c4` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 32 | `0x7662c7` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 33 | `0x7662cd` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x7662d3` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 35 | `0x7662d6` | **BRANCH** | `` | `(ram, 0x7662c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 36 | `0x7662dc` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x4, 4), (const, 0xffff8000, 4)` | Bitwise AND |
| | | | | | |
| 37 | `0x7662e2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x1000001e, 2)` | Zero-extend integer to a larger bit-width |
| 38 | `0x7662e2` | **INT_RIGHT** | `(unique, 0x1000001e, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x7662e5` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 40 | `0x7662e8` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 41 | `0x7662eb` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x4, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 42 | `0x7662ed` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 43 | `0x7662ef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| | | | | | |
| 44 | `0x7662f2` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xd, 4)` | Left bit shift |
| | | | | | |
| 45 | `0x7662f5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x800000, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x7662f8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 47 | `0x7662fa` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x7662fd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 49 | `0x7662fd` | **INT_ADD** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 50 | `0x7662fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 4)` | Store value to memory address |
| 51 | `0x7662fd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x766300` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x766301` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 4), (stack, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 54 | `0x766304` | **CBRANCH** | `` | `(ram, 0x766286, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x766308` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x76630d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |