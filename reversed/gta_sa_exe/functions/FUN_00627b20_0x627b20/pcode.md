# P-code Listing: `FUN_00627b20`

> **Function:** `FUN_00627b20` | **Entry:** `0x627b20` | **Total ops:** 273

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d3a30` | `0x4d3a30` | — | [method.md](../FUN_004d3a30_0x4d3a30/method.md) | No |
| `thunk_FUN_004017fa` | `0x4d3940` | — | [method.md](../thunk_FUN_004017fa_0x4d3940/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004cebc0` | `0x4cebc0` | — | [method.md](../FUN_004cebc0_0x4cebc0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| byte * | byte | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x627b29` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 1 | `0x627b29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x627b29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x627b2f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 4 | `0x627b2f` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 5 | `0x627b2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 6 | `0x627b2f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x627b32` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x627b34` | **CBRANCH** | `` | `(ram, 0x627b45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x627b37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 10 | `0x627b37` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x627b37` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x627b3d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 13 | `0x627b3d` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x627b3d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x627b45` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x627b45` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x627b45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x627b45` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x627b45` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x627b45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x627b4a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 22 | `0x627b50` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 23 | `0x627b53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x627b56` | **CBRANCH** | `` | `(ram, 0x627b6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x627b58` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 26 | `0x627b61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 27 | `0x627b61` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x627b61` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x627b69` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 30 | `0x627b69` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x627b69` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x627b69` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x627b6c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x627b6c` | **COPY** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4)` | Direct copy/assignment of a value |
| 35 | `0x627b6c` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x627b6f` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 37 | `0x627b6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x627b6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x627b72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x627b74` | **CBRANCH** | `` | `(ram, 0x627b83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x627b77` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x4, 4)` | Direct function call |
| 42 | `0x627b77` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x627b77` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x627b7f` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x4, 4), (const, 0x9, 4)` | Integer addition |
| 45 | `0x627b7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 46 | `0x627b7f` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x627b7f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x627b7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x627b83` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 50 | `0x627b83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x627b83` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x627b83` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x627b83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x627b86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xbf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x627b8b` | **CBRANCH** | `` | `(ram, 0x627b94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x627b8d` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 57 | `0x627b8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x627b8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x627b90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x627b92` | **CBRANCH** | `` | `(ram, 0x627b69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x627b94` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 62 | `0x627b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x627b94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x627b97` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x627b99` | **CBRANCH** | `` | `(ram, 0x627bb0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x627b9b` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 67 | `0x627b9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x627b9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x627b9f` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 70 | `0x627b9f` | **CBRANCH** | `` | `(ram, 0x627ba8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x627ba1` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x627ba1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x627ba1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x627ba4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x627ba6` | **CBRANCH** | `` | `(ram, 0x627bd9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x627bb0` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 77 | `0x627bb0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x627bb0` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 79 | `0x627bb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x627bb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x627bb6` | **CBRANCH** | `` | `(ram, 0x627c85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x627bbc` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 83 | `0x627bbc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x627bbc` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000127, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x627bbc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 86 | `0x627bbc` | **INT_RIGHT** | `(unique, 0x10000127, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x627bbc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x627bbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 89 | `0x627bc1` | **CBRANCH** | `` | `(ram, 0x627bcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x627bc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x627bc5` | **CBRANCH** | `` | `(ram, 0x627bcf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x627bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x627bc9` | **CBRANCH** | `` | `(ram, 0x627c85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x627bcf` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 95 | `0x627bcf` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x627bcf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x627bd3` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Signed integer less-than (<) |
| 98 | `0x627bd3` | **CBRANCH** | `` | `(ram, 0x627c85, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x627bdc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x627bdf` | **CBRANCH** | `` | `(ram, 0x627bf6, 1), (unique, 0x10000114, 1)` | Conditional branch based on boolean condition |
| 101 | `0x627bdf` | **BOOL_NEGATE** | `(unique, 0x10000114, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 102 | `0x627be8` | **CALL** | `` | `(ram, 0x4cebc0, 8), (unique, 0x1000011d, 4), (const, 0x0, 4)` | Direct function call |
| 103 | `0x627be8` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x627be8` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x627be8` | **PTRSUB** | `(unique, 0x1000011d, 4)` | `(const, 0x0, 4), (const, 0x4d1390, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x627bed` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 107 | `0x627bed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x627bed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x627bf0` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 110 | `0x627bf0` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x627bf0` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 112 | `0x627bf0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 113 | `0x627bf0` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x627bf0` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x627bf0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x627bf6` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 117 | `0x627bf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x627bf6` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x627bf6` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x627bf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x627bf9` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 122 | `0x627bf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x627bf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x627c00` | **INT_ADD** | `(unique, 0x1000017b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 125 | `0x627c00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x627c00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x627c0b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 128 | `0x627c0b` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x627c0b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x627c1b` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 131 | `0x627c1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 132 | `0x627c1b` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x627c1b` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x627c1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x627c1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cebc0, 8), (unique, 0x10000121, 4), (register, 0...` | Direct function call |
| 136 | `0x627c1e` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x627c1e` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x627c1e` | **PTRSUB** | `(unique, 0x10000121, 4)` | `(const, 0x0, 4), (const, 0x621be0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x627c23` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 140 | `0x627c23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x627c23` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 142 | `0x627c23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x627c27` | **CBRANCH** | `` | `(ram, 0x627c44, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x627c29` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| 145 | `0x627c29` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x627c29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x627c2d` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Signed integer less-than (<) |
| 148 | `0x627c2d` | **CBRANCH** | `` | `(ram, 0x627c44, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x627c2f` | **INT_ADD** | `(unique, 0x1000018b, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 150 | `0x627c2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x627c2f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x627c32` | **INT_ADD** | `(unique, 0x1000018f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 153 | `0x627c32` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x627c32` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 155 | `0x627c32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x627c39` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x2, 4), (register, 0x4, 4)` | Direct function call |
| 157 | `0x627c39` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x627c39` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 159 | `0x627c41` | **INT_ADD** | `(unique, 0x10000193, 4)` | `(register, 0x4, 4), (const, 0x11, 4)` | Integer addition |
| 160 | `0x627c41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 161 | `0x627c41` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 162 | `0x627c41` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x627c41` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x627c41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000193, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x627c44` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x627c44` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x627c44` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x627c46` | **CBRANCH** | `` | `(ram, 0x627c79, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x627c52` | **CALL** | `` | `(ram, 0x4cea80, 8), (ram, 0x8d2e7c, 4)` | Direct function call |
| 170 | `0x627c52` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x627c52` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 172 | `0x627c57` | **INT_ADD** | `(unique, 0x100001a7, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 173 | `0x627c57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x627c57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x627c5a` | **INT_ADD** | `(unique, 0x100001ab, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 176 | `0x627c5a` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x627c5a` | **INT_AND** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 178 | `0x627c5a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 179 | `0x627c5a` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x627c5a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x627c5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x627c60` | **INT_ADD** | `(unique, 0x100001af, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 183 | `0x627c60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 184 | `0x627c60` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x627c60` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x627c60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x627c64` | **INT_ADD** | `(unique, 0x100001b3, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 188 | `0x627c64` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x627c64` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x627c64` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x20f, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x627c64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x627c68` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 193 | `0x627c68` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x627c68` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 195 | `0x627c6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 196 | `0x627c6d` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 197 | `0x627c6f` | **CBRANCH** | `` | `(ram, 0x627c83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x627c71` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x16, 4)` | Integer addition |
| 199 | `0x627c71` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x64, 2)` | Store value to memory address |
| 200 | `0x627c71` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x627c71` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x627c71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x627c77` | **BRANCH** | `` | `(ram, 0x627c83, 1)` | Unconditional jump to target address |
| | | | | | |
| 204 | `0x627c79` | **INT_ADD** | `(unique, 0x10000197, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 205 | `0x627c79` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 206 | `0x627c79` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x1000012b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 207 | `0x627c79` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 208 | `0x627c79` | **INT_RIGHT** | `(unique, 0x1000012b, 4)` | `(unique, 0x1000019b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x627c79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000197, 4)` | Type cast without changing bit representation |
| 210 | `0x627c79` | **CAST** | `(unique, 0x1000019b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x627c7c` | **INT_ADD** | `(unique, 0x1000019f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 212 | `0x627c7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 213 | `0x627c7c` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x627c7c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x627c7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x627c7f` | **INT_ADD** | `(unique, 0x100001a3, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 217 | `0x627c7f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 218 | `0x627c7f` | **INDIRECT** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x627c7f` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x627c7f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x627c85` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 222 | `0x627c85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x627c85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (register, 0x0,...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x627c85` | **MULTIEQUAL** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4), (ram, 0x8d2e7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x627c85` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x627c85` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x627c88` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 228 | `0x627c8a` | **CBRANCH** | `` | `(ram, 0x627b69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x627c90` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 230 | `0x627c90` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x627c90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x627c93` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 233 | `0x627c93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point less-than |
| 234 | `0x627c93` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f666666, 4)` | Floating-point equality comparison |
| 235 | `0x627c93` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000107, 2), (const, 0x8, 4)` | Left bit shift |
| 236 | `0x627c93` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 237 | `0x627c93` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 238 | `0x627c93` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 239 | `0x627c93` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0x627c93` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 241 | `0x627c93` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 242 | `0x627c93` | **INT_ZEXT** | `(unique, 0x10000107, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 243 | `0x627c99` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000012f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 244 | `0x627c99` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 245 | `0x627c99` | **INT_RIGHT** | `(unique, 0x1000012f, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 246 | `0x627c9b` | **INT_EQUAL** | `(unique, 0x100000f2, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 247 | `0x627c9e` | **CBRANCH** | `` | `(ram, 0x627b69, 1), (unique, 0x10000119, 1)` | Conditional branch based on boolean condition |
| 248 | `0x627c9e` | **BOOL_AND** | `(unique, 0x10000119, 1)` | `(unique, 0x1000011a, 1), (unique, 0x100000f2, 1)` | Boolean AND |
| 249 | `0x627c9e` | **BOOL_NEGATE** | `(unique, 0x1000011a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 250 | `0x627ca4` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 251 | `0x627ca4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x627ca4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x627ca7` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 254 | `0x627ca7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 255 | `0x627ca7` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 256 | `0x627ca7` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000109, 2), (const, 0x8, 4)` | Left bit shift |
| 257 | `0x627ca7` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 258 | `0x627ca7` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 259 | `0x627ca7` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 260 | `0x627ca7` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 261 | `0x627ca7` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 262 | `0x627ca7` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 263 | `0x627ca7` | **INT_ZEXT** | `(unique, 0x10000109, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 264 | `0x627cad` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 265 | `0x627cb2` | **CBRANCH** | `` | `(ram, 0x627b69, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 266 | `0x627cb2` | **BOOL_NEGATE** | `(unique, 0x1000011c, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 267 | `0x627cb8` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000133, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 268 | `0x627cb8` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 269 | `0x627cb8` | **INT_RIGHT** | `(unique, 0x10000133, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 270 | `0x627cbb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 271 | `0x627cbb` | **COPY** | `(ram, 0x8d2e7c, 4)` | `(ram, 0x8d2e7c, 4)` | Direct copy/assignment of a value |
| 272 | `0x627cbb` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **BOOL_AND** | Boolean AND |