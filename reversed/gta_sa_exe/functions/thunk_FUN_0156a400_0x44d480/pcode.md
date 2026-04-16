# P-code Listing: `thunk_FUN_0156a400`

> **Function:** `thunk_FUN_0156a400` | **Entry:** `0x44d480` | **Total ops:** 84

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
| short * | short | — |
| byte * | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156a403` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x156a408` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 2 | `0x156a408` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x156a408` | **INT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 4 | `0x156a408` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 5 | `0x156a408` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000042, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x156a40f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x156a412` | **CBRANCH** | `` | `(ram, 0x156a471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156a414` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xffff, 4)` | Bitwise AND |
| 9 | `0x156a414` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x156a419` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 11 | `0x156a419` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 12 | `0x156a419` | **INT_ADD** | `(unique, 0x10000046, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 13 | `0x156a419` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 14 | `0x156a419` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000046, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x156a420` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x156a422` | **CBRANCH** | `` | `(ram, 0x156a471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x156a428` | **INT_RIGHT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 18 | `0x156a42b` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 19 | `0x156a42e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 20 | `0x156a432` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 21 | `0x156a432` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x156a432` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x156a432` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x156a435` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x156a437` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xf, 4)` | Bitwise AND |
| 26 | `0x156a437` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000018, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x156a437` | **INT_AND** | `(unique, 0x10000018, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x156a43a` | **CBRANCH** | `` | `(ram, 0x156a471, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x156a43c` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 30 | `0x156a43c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x156a43c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x156a43c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x156a440` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xa44, 4)` | Integer addition |
| 34 | `0x156a440` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 35 | `0x156a440` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 36 | `0x156a440` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 37 | `0x156a440` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x156a447` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x156a44c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x156a44c` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x156a451` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 42 | `0x156a453` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x156a453` | **INT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 44 | `0x156a453` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 45 | `0x156a453` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (stack, 0x8, 2)` | Integer equality comparison (==) |
| 46 | `0x156a453` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000056, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x156a457` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 48 | `0x156a457` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 49 | `0x156a45a` | **CBRANCH** | `` | `(ram, 0x156a469, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x156a463` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4)` | Integer addition |
| 51 | `0x156a463` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x156a463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer equality comparison (==) |
| 53 | `0x156a463` | **SUBPIECE** | `(register, 0x14, 2)` | `(unique, 0x1000003a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 54 | `0x156a463` | **INT_RIGHT** | `(unique, 0x1000003a, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 55 | `0x156a463` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x156a467` | **CBRANCH** | `` | `(ram, 0x156a47a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x156a469` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 58 | `0x156a46a` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 59 | `0x156a46f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | Signed integer less-than (<) |
| 60 | `0x156a46f` | **CBRANCH** | `` | `(ram, 0x156a44c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x156a46f` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 62 | `0x156a46f` | **CAST** | `(unique, 0x1000006a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x156a471` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x156a474` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x156a477` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x156a47a` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 67 | `0x156a47f` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0x1c, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x156a482` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xc84, 4)` | Integer addition |
| 69 | `0x156a482` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 70 | `0x156a482` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 71 | `0x156a482` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 72 | `0x156a482` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 73 | `0x156a482` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x156a489` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| 75 | `0x156a489` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 76 | `0x156a489` | **SUBPIECE** | `(unique, 0x10000029, 1)` | `(unique, 0x1000003e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x156a489` | **INT_RIGHT** | `(unique, 0x1000003e, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x156a489` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x156a48e` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 80 | `0x156a491` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000030, 4), (const, 0xffffff01, 4)` | Bitwise AND |
| 81 | `0x156a491` | **INT_ZEXT** | `(unique, 0x10000030, 4)` | `(unique, 0x10000034, 2)` | Zero-extend integer to a larger bit-width |
| 82 | `0x156a491` | **PIECE** | `(unique, 0x10000034, 2)` | `(unique, 0x10000029, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 83 | `0x156a494` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |