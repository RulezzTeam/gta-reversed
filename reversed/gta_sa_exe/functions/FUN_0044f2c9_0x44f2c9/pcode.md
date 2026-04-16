# P-code Listing: `FUN_0044f2c9`

> **Function:** `FUN_0044f2c9` | **Entry:** `0x44f2c9` | **Total ops:** 129

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044f190` | `0x44f190` | — | [method.md](../FUN_0044f190_0x44f190/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| float * | float | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44f2cd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 1 | `0x44f2cd` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 2 | `0x44f2cd` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x44f2cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x44f2cd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x44f2d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x44f2d7` | **CBRANCH** | `` | `(ram, 0x44f448, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x44f2dd` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x2c, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x44f2e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x44f2e5` | **CBRANCH** | `` | `(ram, 0x44f2fe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x44f2e7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x44f2e8` | **CBRANCH** | `` | `(ram, 0x44f30d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 12 | `0x44f2e8` | **COPY** | `(unique, 0x100000ec, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x44f2ea` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfa4, 4)` | Integer addition |
| 14 | `0x44f2ea` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x44f2ea` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 16 | `0x44f2ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 17 | `0x44f2ea` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x44f2f1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 19 | `0x44f2f1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 20 | `0x44f2f1` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 21 | `0x44f2f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x44f2f1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x44f2fc` | **BRANCH** | `` | `(ram, 0x44f311, 1)` | Unconditional jump to target address |
| 24 | `0x44f2fc` | **COPY** | `(unique, 0x100000e4, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x44f2fe` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x10c4, 4)` | Integer addition |
| 26 | `0x44f2fe` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x44f2fe` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 28 | `0x44f2fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 29 | `0x44f2fe` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x44f305` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x44f30b` | **BRANCH** | `` | `(ram, 0x44f311, 1)` | Unconditional jump to target address |
| 32 | `0x44f30b` | **COPY** | `(unique, 0x100000e8, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x44f311` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e4, 4), (unique, 0x100000e8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x44f311` | **MULTIEQUAL** | `(stack, 0x2c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x2c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x44f317` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000100, 4), (unique, 0x10000104, 4)` | Signed integer less-than (<) |
| 36 | `0x44f317` | **CBRANCH** | `` | `(ram, 0x44f448, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 37 | `0x44f317` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 38 | `0x44f317` | **CAST** | `(unique, 0x10000104, 4)` | `(stack, 0x2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x44f321` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 40 | `0x44f328` | **BRANCH** | `` | `(ram, 0x44f330, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x44f330` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x804, 4)` | Integer addition |
| 42 | `0x44f330` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 43 | `0x44f330` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 44 | `0x44f330` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 45 | `0x44f330` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x44f330` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x44f330` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x44f337` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 49 | `0x44f33d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x34, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x44f33f` | **CBRANCH** | `` | `(ram, 0x44f34b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x44f341` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 52 | `0x44f341` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x44f341` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 54 | `0x44f341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 55 | `0x44f341` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x44f345` | **CBRANCH** | `` | `(ram, 0x44f430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x44f34f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x38, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 58 | `0x44f351` | **CBRANCH** | `` | `(ram, 0x44f35d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x44f353` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 60 | `0x44f353` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x44f353` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 62 | `0x44f353` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x44f353` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x44f357` | **CBRANCH** | `` | `(ram, 0x44f430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x44f35d` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 66 | `0x44f35d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x44f35d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x44f364` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x44f367` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x3c, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x44f369` | **CBRANCH** | `` | `(ram, 0x44f430, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x44f36f` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 72 | `0x44f36f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x44f36f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x44f36f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x44f373` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 76 | `0x44f373` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x44f373` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 78 | `0x44f373` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x44f37b` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 80 | `0x44f37b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x44f37b` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x44f37b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x44f37f` | **INT2FLOAT** | `(unique, 0x1000002e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 84 | `0x44f387` | **FLOAT_MULT** | `(unique, 0x1000002a, 4)` | `(unique, 0x1000002e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x44f391` | **INT2FLOAT** | `(unique, 0x100000be, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 86 | `0x44f399` | **FLOAT_MULT** | `(unique, 0x10000036, 4)` | `(unique, 0x100000be, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x44f39f` | **INT2FLOAT** | `(unique, 0x100000b6, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 88 | `0x44f3a3` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x100000b6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x44f3a9` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000ae, 4), (stack, 0x28, 4)` | Floating-point subtraction |
| | | | | | |
| 90 | `0x44f3ad` | **FLOAT_ABS** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000a6, 4)` | Floating-point absolute value |
| | | | | | |
| 91 | `0x44f3af` | **FLOAT_MULT** | `(unique, 0x1000009a, 4)` | `(unique, 0x100000a2, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x44f3b7` | **FLOAT_SUB** | `(unique, 0x10000042, 4)` | `(unique, 0x10000036, 4), (stack, 0x24, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x44f3bb` | **FLOAT_ABS** | `(unique, 0x10000046, 4)` | `(unique, 0x10000042, 4)` | Floating-point absolute value |
| | | | | | |
| 94 | `0x44f3c1` | **FLOAT_ADD** | `(unique, 0x10000056, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000009a, 4)` | Floating-point addition |
| | | | | | |
| 95 | `0x44f3c7` | **FLOAT_SUB** | `(unique, 0x1000007a, 4)` | `(unique, 0x1000002a, 4), (stack, 0x20, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x44f3cb` | **FLOAT_ABS** | `(unique, 0x10000076, 4)` | `(unique, 0x1000007a, 4)` | Floating-point absolute value |
| | | | | | |
| 97 | `0x44f3d1` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000056, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x44f3d3` | **FLOAT_MULT** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000062, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 99 | `0x44f3dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x30, 4)` | Load value from memory address |
| 100 | `0x44f3dd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 101 | `0x44f3e4` | **CBRANCH** | `` | `(ram, 0x44f430, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x44f402` | **CALL** | `(unique, 0x10000124, 10)` | `(ram, 0x44f190, 8), (register, 0x4, 4), (stack, 0x20, 4),...` | Direct function call |
| 103 | `0x44f402` | **INDIRECT** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x44f402` | **INDIRECT** | `(stack, 0x8, 4)` | `(unique, 0x1000002a, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x44f402` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000124, 10)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x44f407` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e4ccccd, 4)` | P-code operation |
| 107 | `0x44f407` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 108 | `0x44f40d` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x1000006a, 4)` | P-code operation |
| 109 | `0x44f40d` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 110 | `0x44f411` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x30, 4)` | Load value from memory address |
| 111 | `0x44f411` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 112 | `0x44f411` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 113 | `0x44f418` | **CBRANCH** | `` | `(ram, 0x44f42e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x44f41e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 115 | `0x44f41e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x30, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 116 | `0x44f425` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (stack, 0x1c, 2)` | Store value to memory address |
| | | | | | |
| 117 | `0x44f428` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x14, 2)` | Store value to memory address |
| 118 | `0x44f428` | **SUBPIECE** | `(register, 0x14, 2)` | `(register, 0x14, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 119 | `0x44f428` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x44f42c` | **BRANCH** | `` | `(ram, 0x44f430, 1)` | Unconditional jump to target address |
| | | | | | |
| 121 | `0x44f430` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 122 | `0x44f438` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 123 | `0x44f439` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| | | | | | |
| 124 | `0x44f442` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000012e, 4), (unique, 0x10000132, 4)` | Signed integer less-than (<) |
| 125 | `0x44f442` | **CBRANCH** | `` | `(ram, 0x44f330, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 126 | `0x44f442` | **CAST** | `(unique, 0x1000012e, 4)` | `(register, 0x14, 4)` | Type cast without changing bit representation |
| 127 | `0x44f442` | **CAST** | `(unique, 0x10000132, 4)` | `(stack, 0x2c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x44f44f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |