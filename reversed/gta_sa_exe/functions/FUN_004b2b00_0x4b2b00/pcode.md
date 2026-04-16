# P-code Listing: `FUN_004b2b00`

> **Function:** `FUN_004b2b00` | **Entry:** `0x4b2b00` | **Total ops:** 154

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00608830` | `0x608830` | — | [method.md](../FUN_00608830_0x608830/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004ac1e0` | `0x4ac1e0` | — | [method.md](../FUN_004ac1e0_0x4ac1e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| uint | uint | — |
| float * | float | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b2b00` | **COPY** | `(unique, 0x10000170, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b2b06` | **LOAD** | `(unique, 0x1000016c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4b2b06` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4b2b06` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000016c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x4b2b09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4b2b0f` | **CBRANCH** | `` | `(ram, 0x4b2b1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4b2b11` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4b2b17` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 8 | `0x4b2b1f` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 9 | `0x4b2b1f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4b2b1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b2b26` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 12 | `0x4b2b26` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4b2b26` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4b2b2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4b2b2e` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x17200, 4), (const, 0xc8, 4)` | Integer addition |
| 16 | `0x4b2b2e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 17 | `0x4b2b2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4b2b3c` | **CBRANCH** | `` | `(ram, 0x4b2b49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x4b2b40` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4b2b46` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 21 | `0x4b2b51` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4b2b59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x4b2b62` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x10000170, 4), (const, 0x47c, 4)` | Integer addition |
| 24 | `0x4b2b62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4b2b62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4b2b6a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x130, 4)` | Integer addition |
| | | | | | |
| 27 | `0x4b2b6f` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4b2b77` | **BRANCH** | `` | `(ram, 0x4b2b85, 1)` | Unconditional jump to target address |
| | | | | | |
| 29 | `0x4b2b85` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4b2b85` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x4b2b89` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Signed integer less-than-or-equal (<=) |
| 32 | `0x4b2b89` | **CBRANCH** | `` | `(ram, 0x4b2cbe, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4b2b8f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x4b2b8f` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| 35 | `0x4b2b8f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 36 | `0x4b2b8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4b2b92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x4b2b94` | **CBRANCH** | `` | `(ram, 0x4b2cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4b2b9a` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000170, 4), (const, 0x598, 4)` | Integer addition |
| 40 | `0x4b2b9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x4b2b9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4b2ba5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x4b2ba7` | **CBRANCH** | `` | `(ram, 0x4b2bdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4b2ba9` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 45 | `0x4b2ba9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4b2ba9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 47 | `0x4b2ba9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4b2baf` | **CBRANCH** | `` | `(ram, 0x4b2cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4b2bb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 50 | `0x4b2bbc` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x0, 4), (const, 0x480, 4)` | Integer addition |
| 51 | `0x4b2bbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 52 | `0x4b2bbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4b2bc5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 54 | `0x4b2bc7` | **CBRANCH** | `` | `(ram, 0x4b2bcd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x4b2bc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 56 | `0x4b2bcb` | **BRANCH** | `` | `(ram, 0x4b2bcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x4b2bcd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4b2bcf` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 59 | `0x4b2bcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4b2bcf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4b2bcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4b2bd2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x4b2bd4` | **CBRANCH** | `` | `(ram, 0x4b2cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x4b2bde` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 65 | `0x4b2be3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x4b2be5` | **CBRANCH** | `` | `(ram, 0x4b2c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4b2bef` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 68 | `0x4b2bf6` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x10000170, 4), (const, 0x598, 4)` | Integer addition |
| 69 | `0x4b2bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x4b2bf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4b2bfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 72 | `0x4b2c05` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x4b2c07` | **BRANCH** | `` | `(ram, 0x4b2c1e, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x4b2c09` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 75 | `0x4b2c09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x4b2c09` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4b2c10` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608830, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 78 | `0x4b2c1c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 79 | `0x4b2c1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x4b2c1e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 81 | `0x4b2c20` | **CBRANCH** | `` | `(ram, 0x4b2cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x4b2c2a` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x4b2c2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x4b2c2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4b2c2d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x4b2c2f` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 87 | `0x4b2c2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4b2c32` | **CBRANCH** | `` | `(ram, 0x4b2c37, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x4b2c34` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x4b2c34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4b2c37` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000170, 4), (const, 0x14, 4)` | Integer addition |
| 92 | `0x4b2c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x4b2c37` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4b2c37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4b2c3a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x4b2c3c` | **CBRANCH** | `` | `(ram, 0x4b2c43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4b2c3e` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 98 | `0x4b2c3e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4b2c41` | **BRANCH** | `` | `(ram, 0x4b2c46, 1)` | Unconditional jump to target address |
| | | | | | |
| 100 | `0x4b2c43` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x10000170, 4), (const, 0x4, 4)` | Integer addition |
| 101 | `0x4b2c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4b2c46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 103 | `0x4b2c46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 104 | `0x4b2c48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 105 | `0x4b2c48` | **FLOAT_SUB** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x4b2c4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x4b2c4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 108 | `0x4b2c4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x4b2c4d` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 110 | `0x4b2c4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 111 | `0x4b2c50` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x4b2c50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x4b2c53` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4b2c53` | **FLOAT_SUB** | `(unique, 0x100000f9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 115 | `0x4b2c53` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x4b2c58` | **FLOAT_MULT** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000f9, 4), (unique, 0x100000f9, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x4b2c5c` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x10000081, 4), (unique, 0x10000081, 4)` | Floating-point multiplication |
| | | | | | |
| 118 | `0x4b2c5e` | **FLOAT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000099, 4), (unique, 0x100000f1, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x4b2c62` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000dd, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x4b2c64` | **FLOAT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000c1, 4), (unique, 0x1000009d, 4)` | Floating-point addition |
| | | | | | |
| 121 | `0x4b2c6a` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 122 | `0x4b2c76` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x100000a9, 4), (unique, 0x100000b5, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x4b2c7b` | **CBRANCH** | `` | `(ram, 0x4b2cac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x4b2c7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 125 | `0x4b2c81` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 126 | `0x4b2c81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4b2c81` | **CALLIND** | `(unique, 0x100001bc, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 128 | `0x4b2c81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| 129 | `0x4b2c81` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x4b2c88` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0xe, 4)` | Integer addition |
| 131 | `0x4b2c88` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc8, 2)` | Store value to memory address |
| 132 | `0x4b2c88` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 133 | `0x4b2c88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x4b2c8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c8, 4), (const, 0x0, 1)` | Store value to memory address |
| 135 | `0x4b2c8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x4b2c8e` | **CAST** | `(unique, 0x100001c8, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4b2c92` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4ac1e0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 138 | `0x4b2c9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x4b2c9c` | **CBRANCH** | `` | `(ram, 0x4b2ca4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x4b2c9e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 141 | `0x4b2ca2` | **BRANCH** | `` | `(ram, 0x4b2cac, 1)` | Unconditional jump to target address |
| | | | | | |
| 142 | `0x4b2ca4` | **LOAD** | `(unique, 0x100001cc, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 143 | `0x4b2ca4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4b2caa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 145 | `0x4b2caa` | **CALLIND** | `` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 146 | `0x4b2cac` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4), (stack, 0x4, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4b2cb0` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 148 | `0x4b2cb8` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 149 | `0x4b2cb8` | **CBRANCH** | `` | `(ram, 0x4b2b79, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4b2cbe` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x4b2cc3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 152 | `0x4b2cc6` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4b2ccd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |