# P-code Listing: `FUN_004099e0`

> **Function:** `FUN_004099e0` | **Entry:** `0x4099e0` | **Total ops:** 90

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00536bc0` | `0x536bc0` | — | [method.md](../FUN_00536bc0_0x536bc0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| short | short | — |
| char | char | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4099e5` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x4099e5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x4099e7` | **INT_EQUAL** | `(unique, 0x1000007c, 1)` | `(unique, 0x10000078, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4099ec` | **CBRANCH** | `` | `(ram, 0x409a75, 1), (unique, 0x1000007c, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4099ec` | **MULTIEQUAL** | `(unique, 0x10000078, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4099ec` | **MULTIEQUAL** | `(unique, 0x1000007d, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x1000007d, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4099ec` | **MULTIEQUAL** | `(unique, 0x1000007f, 2)` | `(unique, 0x10000092, 2), (unique, 0x10000094, 2), (unique...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x4099ec` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(ram, 0x8e4cb4, 4), (unique, 0x10000081, 4), (ram, 0x8e4c...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4099ec` | **COPY** | `(unique, 0x10000092, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x409a00` | **LOAD** | `(unique, 0x100000a8, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 10 | `0x409a00` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x409a02` | **LOAD** | `(unique, 0x1000008e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x409a02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x1000007f, 2)` | Integer equality comparison (==) |
| 13 | `0x409a02` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x409a02` | **SUBPIECE** | `(unique, 0x17100, 2)` | `(unique, 0x1000008e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 15 | `0x409a06` | **LOAD** | `(unique, 0x100000ac, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x409a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x409a06` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x409a09` | **CBRANCH** | `` | `(ram, 0x409a71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 19 | `0x409a09` | **COPY** | `(unique, 0x10000094, 2)` | `(unique, 0x1000007f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x409a0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (unique, 0x10...` | Store value to memory address |
| 21 | `0x409a0b` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000081, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x409a0b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000007d, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x409a0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x409a0b` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x409a0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x409a0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x409a12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000021, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 28 | `0x409a12` | **INT_AND** | `(unique, 0x10000021, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x409a15` | **CBRANCH** | `` | `(ram, 0x409a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x409a15` | **COPY** | `(unique, 0x10000096, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x409a17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x409a17` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x409a1a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 34 | `0x409a1c` | **CBRANCH** | `` | `(ram, 0x409a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x409a20` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x536bc0, 8)` | Direct function call |
| 36 | `0x409a20` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x409a20` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x409a25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x409a27` | **CBRANCH** | `` | `(ram, 0x409a32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x409a27` | **COPY** | `(unique, 0x100000a2, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x409a29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x409a29` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000, 4)` | Bitwise AND |
| 43 | `0x409a29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x409a29` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x409a30` | **CBRANCH** | `` | `(ram, 0x409a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x409a32` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000b4, 4), (const, 0x22, 4)` | Integer addition |
| 47 | `0x409a32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x409a32` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x409a32` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 50 | `0x409a32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x409a39` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer multiplication |
| 52 | `0x409a39` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000054, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 53 | `0x409a39` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 54 | `0x409a39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 55 | `0x409a39` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x409a39` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x409a42` | **CBRANCH** | `` | `(ram, 0x409a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x409a44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x409a48` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 60 | `0x409a48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x409a48` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 62 | `0x409a48` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x409a48` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x409a48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x409a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x409a4b` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x409a4b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000058, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x409a52` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x409a52` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x409a52` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 71 | `0x409a52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x409a57` | **CBRANCH** | `` | `(ram, 0x409a6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 73 | `0x409a57` | **COPY** | `(unique, 0x1000009e, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x409a5a` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x1c, 4)` | Direct function call |
| 75 | `0x409a5a` | **INDIRECT** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x409a5a` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 77 | `0x409a69` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(stack, 0x8, 4), (ram, 0x8e4cb4, 4)` | Signed integer less-than-or-equal (<=) |
| 78 | `0x409a69` | **CBRANCH** | `` | `(ram, 0x409a7c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 79 | `0x409a69` | **COPY** | `(unique, 0x100000a0, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x409a75` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(unique, 0x10000081, 4)` | Direct copy/assignment of a value |
| 81 | `0x409a75` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x1000007d, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x409a78` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x409a7b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 84 | `0x409a7b` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 85 | `0x409a7b` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x409a7f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x409a82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 88 | `0x409a82` | **COPY** | `(ram, 0x8e4cb4, 4)` | `(ram, 0x8e4cb4, 4)` | Direct copy/assignment of a value |
| 89 | `0x409a82` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |