# P-code Listing: `FUN_006239f0`

> **Function:** `FUN_006239f0` | **Entry:** `0x6239f0` | **Total ops:** 106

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
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0061c9b0` | `0x61c9b0` | — | [method.md](../FUN_0061c9b0_0x61c9b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6239f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6239fb` | **CBRANCH** | `` | `(ram, 0x623a0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6239fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x623a00` | **CBRANCH** | `` | `(ram, 0x623a0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x623a02` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 5 | `0x623a02` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 6 | `0x623a02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x623a07` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x623a0a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 9 | `0x623a12` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x623a14` | **CBRANCH** | `` | `(ram, 0x623a36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x623a16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x623a1a` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x623a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x623a1a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x623a1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x623a20` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1f, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x623a20` | **CBRANCH** | `` | `(ram, 0x623a2e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x623a22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x623a26` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x623a26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x623a26` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 22 | `0x623a26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x623a29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x623a2c` | **CBRANCH** | `` | `(ram, 0x623a36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x623a30` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x623a33` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 27 | `0x623a36` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 28 | `0x623a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x623a36` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x623a39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x623a3b` | **CBRANCH** | `` | `(ram, 0x623a5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x623a3d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x623a40` | **CBRANCH** | `` | `(ram, 0x623a49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x623a42` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 35 | `0x623a42` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc47a000...` | Store value to memory address |
| 36 | `0x623a42` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x623a53` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100000f4, 4), (const, 0x0, 4)` | Direct function call |
| 38 | `0x623a53` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x623a58` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 40 | `0x623a58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x623a58` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x623a5f` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 43 | `0x623a5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x623a5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x623a62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x623a68` | **CBRANCH** | `` | `(ram, 0x623ad3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x623a71` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x100000f8, 4), (const, 0x0, 4)` | Direct function call |
| 48 | `0x623a71` | **PTRSUB** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x623a76` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 50 | `0x623a76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x623a76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x623a79` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 53 | `0x623a79` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x623a79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x623a87` | **CBRANCH** | `` | `(ram, 0x623acc, 1), (unique, 0x100000ea, 1)` | Conditional branch based on boolean condition |
| 56 | `0x623a87` | **FLOAT_LESS** | `(unique, 0x100000ea, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x623a89` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 58 | `0x623a89` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x623a89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x623a8c` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 61 | `0x623a97` | **CBRANCH** | `` | `(ram, 0x623acc, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x623a99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x623a9c` | **CBRANCH** | `` | `(ram, 0x623ab2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x623a9e` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 65 | `0x623a9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x623a9e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x623aa4` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 68 | `0x623aa4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x623aa4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x623aa7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x447a0000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x623ab0` | **BRANCH** | `` | `(ram, 0x623ac4, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x623ab2` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 73 | `0x623ab2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x623ab2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x623ab8` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 76 | `0x623ab8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x623ab8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x623abb` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x623ac4` | **CALL** | `` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 80 | `0x623ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x623ac4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x623ac4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x623acc` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 84 | `0x623acc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x623acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x623ad3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x623ad5` | **CBRANCH** | `` | `(ram, 0x623b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x623ad9` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 89 | `0x623ade` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x623ae0` | **CBRANCH** | `` | `(ram, 0x623b00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x623ae2` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 92 | `0x623ae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x623ae2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x623ae8` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 95 | `0x623ae8` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x623aee` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 97 | `0x623af4` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 98 | `0x623af4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x623af4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x623afb` | **CALL** | `` | `(ram, 0x61c9b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 101 | `0x623b01` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 102 | `0x623b01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 103 | `0x623b01` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x623b06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x623b09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |