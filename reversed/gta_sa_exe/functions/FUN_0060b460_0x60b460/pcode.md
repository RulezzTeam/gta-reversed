# P-code Listing: `FUN_0060b460`

> **Function:** `FUN_0060b460` | **Entry:** `0x60b460` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0073b360` | `0x73b360` | — | [method.md](../FUN_0073b360_0x73b360/method.md) | No |
| `FUN_0050ab10` | `0x50ab10` | — | [method.md](../FUN_0050ab10_0x50ab10/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_005e6580` | `0x5e6580` | — | [method.md](../FUN_005e6580_0x5e6580/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60b463` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 1 | `0x60b463` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60b463` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 3 | `0x60b463` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x60b46a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x60b46d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 6 | `0x60b46d` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x60b474` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x60b476` | **CBRANCH** | `` | `(ram, 0x60b47d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x60b478` | **CALL** | `` | `(ram, 0x73b360, 8)` | Direct function call |
| | | | | | |
| 10 | `0x60b47d` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 11 | `0x60b47d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x60b47d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 13 | `0x60b47d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x60b484` | **CBRANCH** | `` | `(ram, 0x60b490, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x60b48b` | **CALL** | `` | `(ram, 0x50ab10, 8)` | Direct function call |
| | | | | | |
| 16 | `0x60b498` | **CALL** | `` | `(ram, 0x5e6280, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 17 | `0x60b49d` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 18 | `0x60b49d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x60b49d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x60b4a3` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 21 | `0x60b4a3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x60b4a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x60b4a9` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 24 | `0x60b4a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 25 | `0x60b4a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x60b4ac` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 27 | `0x60b4ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x60b4ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x60b4b2` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 30 | `0x60b4b2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x60b4b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x60b4b9` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 33 | `0x60b4b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x60b4b9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 35 | `0x60b4b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x60b4c0` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 37 | `0x60b4c3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x5a0, 4)` | Integer addition |
| 38 | `0x60b4c3` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 39 | `0x60b4c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 40 | `0x60b4c3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x60b4cc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5e6580, 8)` | Direct function call |
| | | | | | |
| 42 | `0x60b4d3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 43 | `0x60b4da` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 44 | `0x60b4da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x60b4da` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 46 | `0x60b4da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x60b4e1` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 48 | `0x60b4e1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x60b4e1` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 50 | `0x60b4e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x60b4e5` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 52 | `0x60b4e8` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5ac, 4)` | Integer addition |
| 53 | `0x60b4e8` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 54 | `0x60b4e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 55 | `0x60b4e8` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x60b4ef` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 57 | `0x60b4f6` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Signed integer less-than-or-equal (<=) |
| 58 | `0x60b4f6` | **CBRANCH** | `` | `(ram, 0x60b4fa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 59 | `0x60b4f6` | **COPY** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x60b4f8` | **COPY** | `(unique, 0x10000092, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x60b4fa` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x0, 4), (const, 0x5a8, 4)` | Integer addition |
| 62 | `0x60b4fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 63 | `0x60b4fa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000008e, 4), (unique, 0x10000092, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x60b4fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x60b500` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 66 | `0x60b500` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x60b500` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 68 | `0x60b500` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x60b500` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x60b504` | **CBRANCH** | `` | `(ram, 0x60b50d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x60b508` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| | | | | | |
| 72 | `0x60b50d` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 73 | `0x60b50d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x60b50d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x60b510` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 76 | `0x60b513` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000074, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x60b513` | **INT_AND** | `(unique, 0x10000074, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x60b517` | **CBRANCH** | `` | `(ram, 0x60b523, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x60b519` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 80 | `0x60b519` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x60b519` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x60b51f` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 83 | `0x60b51f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x60b51f` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 85 | `0x60b51f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 86 | `0x60b51f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x60b523` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x60b523` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x60b523` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x60b52c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0xe0, 4)` | Direct function call |
| | | | | | |
| 91 | `0x60b534` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x60b537` | **CBRANCH** | `` | `(ram, 0x60b53d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x60b539` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 94 | `0x60b539` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x60b539` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x9, 1)` | Bitwise OR |
| 96 | `0x60b539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 97 | `0x60b539` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x60b542` | **CALL** | `` | `(ram, 0x50ab10, 8)` | Direct function call |
| | | | | | |
| 99 | `0x60b547` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |