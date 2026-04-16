# P-code Listing: `FUN_005e4a00`

> **Function:** `FUN_005e4a00` | **Entry:** `0x5e4a00` | **Total ops:** 201

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_005dec10` | `0x5dec10` | — | [method.md](../FUN_005dec10_0x5dec10/method.md) | No |
| `FUN_004d6a70` | `0x4d6a70` | — | [method.md](../FUN_004d6a70_0x4d6a70/method.md) | No |
| `FUN_004d6ad0` | `0x4d6ad0` | — | [method.md](../FUN_004d6ad0_0x4d6ad0/method.md) | No |
| `FUN_005def20` | `0x5def20` | — | [method.md](../FUN_005def20_0x5def20/method.md) | No |
| `thunk_FUN_004096d5` | `0x5e1950` | — | [method.md](../thunk_FUN_004096d5_0x5e1950/method.md) | No |
| `FUN_005f7f10` | `0x5f7f10` | — | [method.md](../FUN_005f7f10_0x5f7f10/method.md) | No |
| `FUN_005f7e80` | `0x5f7e80` | — | [method.md](../FUN_005f7e80_0x5f7e80/method.md) | No |
| `FUN_005f69a0` | `0x5f69a0` | — | [method.md](../FUN_005f69a0_0x5f69a0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| ushort | ushort | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e4a03` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 1 | `0x5e4a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x5e4a03` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5e4a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x5e4a0c` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5e4a12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5e4a15` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5e4a1b` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(register, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 8 | `0x5e4a1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x5e4a1b` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x4000000, 4)` | Bitwise AND |
| 10 | `0x5e4a1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x5e4a1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5e4a25` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5e4a2b` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 14 | `0x5e4a2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 15 | `0x5e4a2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5e4a31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x5e4a33` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5e4a39` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 19 | `0x5e4a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x5e4a39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e4a3f` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 22 | `0x5e4a3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5e4a3f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 24 | `0x5e4a3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5e4a45` | **CBRANCH** | `` | `(ram, 0x5e4abe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5e4a4a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 27 | `0x5e4a4a` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5e4a50` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 29 | `0x5e4a50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5e4a50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5e4a5e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 32 | `0x5e4a61` | **CBRANCH** | `` | `(ram, 0x5e4a7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x5e4a63` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x518, 4)` | Integer addition |
| 34 | `0x5e4a63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x5e4a63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e4a69` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xbc23d70a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 37 | `0x5e4a74` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5e4a7a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x5e4a7c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5e4a7f` | **CBRANCH** | `` | `(ram, 0x5e4a88, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x5e4a81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5e4a86` | **BRANCH** | `` | `(ram, 0x5e4a92, 1)` | Unconditional jump to target address |
| | | | | | |
| 43 | `0x5e4a88` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x5e4a8b` | **CBRANCH** | `` | `(ram, 0x5e4a92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x5e4a8d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5e4a92` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x5e4a93` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x5e4a93` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x5e4a93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5e4a97` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 51 | `0x5e4a9f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x5e4aa1` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x5e4aa7` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(register, 0x4, 4), (const, 0x47a, 4)` | Integer addition |
| 54 | `0x5e4aa7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5e4aa7` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x5e4aa7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x5e4aa7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5e4aae` | **CBRANCH** | `` | `(ram, 0x5e4c2e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x5e4ab7` | **CALL** | `` | `(ram, 0x5dec10, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 60 | `0x5e4abd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 61 | `0x5e4abe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x5e4ac0` | **CBRANCH** | `` | `(ram, 0x5e4aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5e4ac2` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 64 | `0x5e4ac2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5e4ac2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5e4ac9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 67 | `0x5e4aca` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5e4ace` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(register, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 69 | `0x5e4ace` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x5e4ace` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5e4ad4` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(register, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 72 | `0x5e4ad4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x5e4ad4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x5e4ada` | **CBRANCH** | `` | `(ram, 0x5e4ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5e4adc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x5e4adf` | **CBRANCH** | `` | `(ram, 0x5e4ae6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x5e4ae1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x5e4ae4` | **CBRANCH** | `` | `(ram, 0x5e4b3d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x5e4ae6` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 80 | `0x5e4ae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5e4ae6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5e4aec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6a70, 8), (unique, 0x17200, 4), (const, 0x10, 4)` | Direct function call |
| | | | | | |
| 83 | `0x5e4af4` | **INT_NOTEQUAL** | `(unique, 0x1000019f, 1)` | `(unique, 0x100001a0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x5e4af6` | **CBRANCH** | `` | `(ram, 0x5e4b2f, 1), (unique, 0x1000019f, 1)` | Conditional branch based on boolean condition |
| 85 | `0x5e4af6` | **MULTIEQUAL** | `(unique, 0x100001a0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x5e4afa` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001a0, 4), (const, 0x2e, 4)` | Integer addition |
| 87 | `0x5e4afa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x5e4afa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5e4afe` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17100, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 90 | `0x5e4b00` | **INT_RIGHT** | `(register, 0x8, 1)` | `(register, 0x4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x5e4b03` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0x5e4b03` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x5e4b06` | **CBRANCH** | `` | `(ram, 0x5e4b20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x5e4b0a` | **INT_RIGHT** | `(unique, 0x1000017d, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 95 | `0x5e4b0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017f, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 96 | `0x5e4b0d` | **INT_AND** | `(unique, 0x1000017f, 2)` | `(unique, 0x1000017d, 2), (const, 0x1, 2)` | Bitwise AND |
| | | | | | |
| 97 | `0x5e4b10` | **CBRANCH** | `` | `(ram, 0x5e4b20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5e4b12` | **INT_OR** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x4, 2)` | Bitwise OR |
| | | | | | |
| 99 | `0x5e4b15` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001a0, 4), (const, 0x1c, 4)` | Integer addition |
| 100 | `0x5e4b15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc000000...` | Store value to memory address |
| 101 | `0x5e4b15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5e4b1c` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001a0, 4), (const, 0x2e, 4)` | Integer addition |
| 103 | `0x5e4b1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 104 | `0x5e4b1c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5e4b23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d6ad0, 8), (unique, 0x100001a0, 4), (const, 0x10...` | Direct function call |
| | | | | | |
| 106 | `0x5e4b31` | **CALL** | `` | `(ram, 0x5def20, 8)` | Direct function call |
| | | | | | |
| 107 | `0x5e4b38` | **CALL** | `` | `(ram, 0x5e1950, 8)` | Direct function call |
| | | | | | |
| 108 | `0x5e4b3d` | **INT_ADD** | `(unique, 0x100001e9, 4)` | `(register, 0x4, 4), (const, 0x534, 4)` | Integer addition |
| 109 | `0x5e4b3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x5e4b3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5e4b4d` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 112 | `0x5e4b54` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 113 | `0x5e4b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x5e4b54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5e4b57` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x5e4b5c` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5e4b60` | **BRANCH** | `` | `(ram, 0x5e4c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x5e4b65` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x5e4b6a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x89, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5e4b6f` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5e4b71` | **BRANCH** | `` | `(ram, 0x5e4c0c, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x5e4b76` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 123 | `0x5e4b76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x5e4b76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x5e4b79` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x41800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x5e4b7e` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x8a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x5e4b83` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x5e4b86` | **BRANCH** | `` | `(ram, 0x5e4c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x5e4b8b` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 130 | `0x5e4b8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x5e4b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5e4b8e` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5e4b93` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x5e4b97` | **BRANCH** | `` | `(ram, 0x5e4c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x5e4b99` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(register, 0x4, 4), (const, 0x530, 4)` | Integer addition |
| 136 | `0x5e4b99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x5e4b99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 138 | `0x5e4b99` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5e4ba0` | **CBRANCH** | `` | `(ram, 0x5e4bab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5e4ba2` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x40400000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x5e4ba7` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5e4ba9` | **BRANCH** | `` | `(ram, 0x5e4c0b, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5e4bab` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 144 | `0x5e4bab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x5e4bab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x5e4bae` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x5e4bb3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x5e4bb7` | **BRANCH** | `` | `(ram, 0x5e4c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 149 | `0x5e4bba` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5f7f10, 8)` | Direct function call |
| | | | | | |
| 150 | `0x5e4bc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x5e4bc4` | **CBRANCH** | `` | `(ram, 0x5e4c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5e4bc7` | **CALL** | `` | `(ram, 0x5f7e80, 8)` | Direct function call |
| | | | | | |
| 153 | `0x5e4bd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 154 | `0x5e4bd7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x5e4bd9` | **CBRANCH** | `` | `(ram, 0x5e4c04, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x5e4bdc` | **CALL** | `` | `(ram, 0x5f7e80, 8)` | Direct function call |
| | | | | | |
| 157 | `0x5e4be7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69a0, 8)` | Direct function call |
| | | | | | |
| 158 | `0x5e4bec` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(register, 0x0, 4), (const, 0x534, 4)` | Integer addition |
| 159 | `0x5e4bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x5e4bec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x5e4bf3` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 162 | `0x5e4bf3` | **CBRANCH** | `` | `(ram, 0x5e4c04, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x5e4bf5` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 164 | `0x5e4bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x5e4bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5e4bf8` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x5e4bfd` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x5e4bff` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x36, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x5e4c02` | **BRANCH** | `` | `(ram, 0x5e4c10, 1)` | Unconditional jump to target address |
| | | | | | |
| 170 | `0x5e4c04` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x5e4c09` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 172 | `0x5e4c0c` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 173 | `0x5e4c0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x5e4c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4), (un...` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x5e4c0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5e4c0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x5e4c0c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x5e4c10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (stack, 0xffffffffffffffe8, 4), (stac...` | Direct function call |
| 179 | `0x5e4c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5e4c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5e4c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5e4c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x5e4c18` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x5e4c1a` | **CBRANCH** | `` | `(ram, 0x5e4c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x5e4c1c` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0x47a, 4)` | Integer addition |
| 186 | `0x5e4c1c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x5e4c1c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 188 | `0x5e4c1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 189 | `0x5e4c1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x5e4c23` | **CBRANCH** | `` | `(ram, 0x5e4c2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x5e4c28` | **CALL** | `` | `(ram, 0x5dec10, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 192 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 193 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 194 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 195 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 196 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 197 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 198 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 199 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 200 | `0x5e4c2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |