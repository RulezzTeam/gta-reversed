# P-code Listing: `FUN_006784c0`

> **Function:** `FUN_006784c0` | **Entry:** `0x6784c0` | **Total ops:** 177

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6784ca` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x6784cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x6784d6` | **CBRANCH** | `` | `(ram, 0x678619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x6784dc` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 4 | `0x6784dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x6784dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x6784e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000046, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x6784e2` | **INT_AND** | `(unique, 0x10000046, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x6784e4` | **CBRANCH** | `` | `(ram, 0x6784ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6784e6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000160, 4)` | Signed integer less-than (<) |
| 10 | `0x6784e6` | **CAST** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6784e8` | **CBRANCH** | `` | `(ram, 0x678619, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6784ee` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 13 | `0x6784ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x6784ee` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x6784ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x6784ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6784f4` | **CBRANCH** | `` | `(ram, 0x678619, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x6784fa` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 19 | `0x6784fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6784fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x678500` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 22 | `0x67850a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x67850c` | **CBRANCH** | `` | `(ram, 0x678522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x67850e` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 25 | `0x67850e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x67850e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x678512` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7c, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x678516` | **CBRANCH** | `` | `(ram, 0x67851e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x678516` | **COPY** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x678518` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7d, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x67851c` | **CBRANCH** | `` | `(ram, 0x678522, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x678522` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 33 | `0x678522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x678522` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x678528` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x7c, 4)` | Direct function call |
| | | | | | |
| 36 | `0x678530` | **COPY** | `(unique, 0x10000150, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x678532` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 38 | `0x678532` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000154, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x678534` | **CBRANCH** | `` | `(ram, 0x6785ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x678536` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 41 | `0x678536` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x678536` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x67853c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x7d, 4)` | Direct function call |
| | | | | | |
| 44 | `0x678546` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x678548` | **CBRANCH** | `` | `(ram, 0x6785ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x67854a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x67854c` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x678552` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 49 | `0x678552` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x678552` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x678555` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x678555` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x678555` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x678558` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 55 | `0x678558` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x678558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x67855b` | **FLOAT_MULT** | `(unique, 0x1000007a, 4)` | `(unique, 0xa900, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x678561` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x678568` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x678570` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 61 | `0x678570` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x678570` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x67857c` | **INT_AND** | `(unique, 0xae000, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x67857c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x67857c` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x1000014e, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x67857c` | **INT_RIGHT** | `(unique, 0x1000014e, 2)` | `(unique, 0x100001b8, 2), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x67857c` | **CAST** | `(unique, 0x100001b8, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x67857e` | **CBRANCH** | `` | `(ram, 0x678596, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x678580` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x678580` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x678580` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x678587` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 73 | `0x678593` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 74 | `0x678596` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 75 | `0x678596` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x678596` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x67859e` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 78 | `0x6785aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 79 | `0x6785ad` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x1c, 4), (const, 0x18, 4)` | Integer addition |
| 80 | `0x6785ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x6785ad` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x6785ad` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6785b8` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3e99999a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 84 | `0x6785bb` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x6785c1` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x1c, 4), (const, 0x1c, 4)` | Integer addition |
| 86 | `0x6785c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x6785c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6785c4` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 89 | `0x6785cf` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x6785d5` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 91 | `0x6785d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x6785d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x6785e0` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f2ac083, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x6785e3` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x6785e9` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x1c, 4), (const, 0x28, 4)` | Integer addition |
| 96 | `0x6785e9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x6785e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x6785ec` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x1c, 4), (const, 0x20, 4)` | Integer addition |
| 99 | `0x6785ec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6785ec` | **FLOAT_SUB** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 101 | `0x6785ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x6785ef` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000d6, 4), (const, 0x3f2ac083, 4)` | Floating-point less-than |
| 103 | `0x6785ef` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000d6, 4), (const, 0x3f2ac083, 4)` | Floating-point equality comparison |
| | | | | | |
| 104 | `0x6785f7` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x6785fa` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x678609` | **CALL** | `` | `(ram, 0x4cea80, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 107 | `0x67860e` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x1c, 4), (const, 0x2e, 4)` | Integer addition |
| 108 | `0x67860e` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x67860e` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Bitwise OR |
| 110 | `0x67860e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 111 | `0x67860e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x678616` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 113 | `0x678619` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 114 | `0x678619` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x678619` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x67861f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 117 | `0x67861f` | **INT_AND** | `(unique, 0x100000ea, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 118 | `0x678621` | **CBRANCH** | `` | `(ram, 0x678627, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x678623` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000016c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 120 | `0x678623` | **CAST** | `(unique, 0x1000016c, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x678625` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x678627` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 123 | `0x678627` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 124 | `0x678627` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 125 | `0x678627` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x678627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x67862d` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x67862f` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 129 | `0x67862f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x67862f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x678635` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 132 | `0x678637` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 133 | `0x678637` | **INT_AND** | `(unique, 0x1000012d, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 134 | `0x678639` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x67863b` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 136 | `0x67863b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x67863b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x678641` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x7c, 4)` | Direct function call |
| | | | | | |
| 139 | `0x678649` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x67864b` | **CBRANCH** | `` | `(ram, 0x67868c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x67864d` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 142 | `0x67864d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 143 | `0x67864d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x678653` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x7d, 4)` | Direct function call |
| | | | | | |
| 145 | `0x67865b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x67865d` | **CBRANCH** | `` | `(ram, 0x67868c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x67865f` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 148 | `0x67865f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x67865f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x678665` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 151 | `0x67866d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x67866f` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x678671` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 154 | `0x678671` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x678671` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 156 | `0x678671` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 157 | `0x678671` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x678674` | **CBRANCH** | `` | `(ram, 0x67869a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x678676` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 160 | `0x678676` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 161 | `0x678676` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x67867d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x678680` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 164 | `0x678680` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 165 | `0x678680` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x678689` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 167 | `0x67868c` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 168 | `0x67868c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x67868c` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 170 | `0x67868c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 171 | `0x67868c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x67868c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x678693` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 174 | `0x678693` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4040000...` | Store value to memory address |
| 175 | `0x678693` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x67869e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESS** | Floating-point less-than |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |