# P-code Listing: `FUN_008099f0`

> **Function:** `FUN_008099f0` | **Entry:** `0x8099f0` | **Total ops:** 96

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
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8099fa` | **INT_ADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x8099fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x8099fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x8099fd` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x8099fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x8099fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x809a00` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 7 | `0x809a00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x809a00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x809a05` | **INT_LESSEQUAL** | `(unique, 0x18100, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than-or-equal (<=) |
| 10 | `0x809a05` | **CBRANCH** | `` | `(ram, 0x809a82, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x809a07` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 12 | `0x809a0f` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x809a0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x809a0f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x809a0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x809a18` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x809a1d` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 18 | `0x809a1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x809a1d` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 20 | `0x809a1d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x809a1d` | **PTRSUB** | `(unique, 0x1000005e, 4)` | `(const, 0x0, 4), (const, 0x1030409, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x809a1d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x809a28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x809a2a` | **CBRANCH** | `` | `(ram, 0x809a68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x809a2c` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 26 | `0x809a2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x809a2c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x809a2f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x809a37` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 30 | `0x809a40` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x80000013, 4), (register, 0x...` | Direct function call |
| 31 | `0x809a40` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x809a40` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x809a49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x809a4e` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 35 | `0x809a4e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x809a4e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x809a4e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x809a53` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x809a53` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x809a53` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x809a59` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffe0, 4)` | Integer addition |
| | | | | | |
| 42 | `0x809a5c` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 43 | `0x809a5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 44 | `0x809a5c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x809a5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x809a5f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x809a5f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 48 | `0x809a5f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x809a67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 50 | `0x809a67` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 51 | `0x809a67` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 52 | `0x809a67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 53 | `0x809a68` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 54 | `0x809a68` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x809a68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 56 | `0x809a68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x809a6b` | **CBRANCH** | `` | `(ram, 0x809a7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x809a6b` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x809a6d` | **INT_NOTEQUAL** | `(unique, 0x1000006a, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x809a6f` | **CBRANCH** | `` | `(ram, 0x809a7f, 1), (unique, 0x1000006a, 1)` | Conditional branch based on boolean condition |
| 61 | `0x809a6f` | **MULTIEQUAL** | `(unique, 0x10000066, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x809a6f` | **MULTIEQUAL** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000074, 4), (unique, 0x10000078, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x809a6f` | **MULTIEQUAL** | `(unique, 0x1000006f, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x809a73` | **INT_ADD** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000006b, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x809a73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x809a73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x809a76` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 68 | `0x809a76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 69 | `0x809a76` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000006f, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x809a76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x809a79` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000006b, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 72 | `0x809a7c` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x10000066, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 73 | `0x809a7d` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x809a7f` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 75 | `0x809a7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 76 | `0x809a7f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x809a7f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x1000006f, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x809a7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x809a82` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x809a82` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x809a82` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x809a84` | **CBRANCH** | `` | `(ram, 0x809a5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x809a86` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 84 | `0x809a86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x809a86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x809a89` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 87 | `0x809a89` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (unique, 0x6a00, 4)` | Integer addition |
| 88 | `0x809a89` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x809a8c` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x809a8d` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x809a8d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 92 | `0x809a8d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x809a8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x809a96` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 95 | `0x809a96` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |