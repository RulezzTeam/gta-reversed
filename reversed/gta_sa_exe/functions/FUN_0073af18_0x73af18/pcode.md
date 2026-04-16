# P-code Listing: `FUN_0073af18`

> **Function:** `FUN_0073af18` | **Entry:** `0x73af18` | **Total ops:** 147

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007000e0` | `0x7000e0` | — | [method.md](../FUN_007000e0_0x7000e0/method.md) | No |
| `FUN_0056ba00` | `0x56ba00` | — | [method.md](../FUN_0056ba00_0x56ba00/method.md) | No |
| `FUN_00723750` | `0x723750` | — | [method.md](../FUN_00723750_0x723750/method.md) | No |
| `FUN_005def60` | `0x5def60` | — | [method.md](../FUN_005def60_0x5def60/method.md) | No |
| `FUN_004d3aa0` | `0x4d3aa0` | — | [method.md](../FUN_004d3aa0_0x4d3aa0/method.md) | No |
| `FUN_0073a530` | `0x73a530` | — | [method.md](../FUN_0073a530_0x73a530/method.md) | No |
| `FUN_006d7c90` | `0x6d7c90` | — | [method.md](../FUN_006d7c90_0x6d7c90/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_00821e70` | `0x821e70` | — | [method.md](../FUN_00821e70_0x821e70/method.md) | No |
| `FUN_00506ec0` | `0x506ec0` | — | [method.md](../FUN_00506ec0_0x506ec0/method.md) | No |
| `FUN_006eb690` | `0x6eb690` | — | [method.md](../FUN_006eb690_0x6eb690/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| byte | byte | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73af27` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x73af35` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x73af44` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x73af58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x73af5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x73af5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x73af61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x73af61` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x73af69` | **COPY** | `(stack, 0x24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x73af74` | **CALL** | `` | `(ram, 0x7000e0, 8), (const, 0x0, 4), (unique, 0x17200, 4)...` | Direct function call |
| 10 | `0x73af74` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x73af74` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x73af74` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x73af74` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x73af9f` | **CALL** | `` | `(ram, 0x56ba00, 8)` | Direct function call |
| 15 | `0x73af9f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x73af9f` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x73af9f` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x73af9f` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x73afc7` | **CALL** | `` | `(ram, 0x723750, 8)` | Direct function call |
| 20 | `0x73afc7` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x73afc7` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x73afc7` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x73afc7` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x73afc7` | **COPY** | `(unique, 0x100001fa, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x73afd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x73afd5` | **CBRANCH** | `` | `(ram, 0x73b150, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x73afdb` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(stack, 0x24, 4), (const, 0x36, 4)` | Integer addition |
| 28 | `0x73afdb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x73afdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x73afde` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 31 | `0x73afe0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x73afe2` | **CBRANCH** | `` | `(ram, 0x73b07e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x73afe8` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(stack, 0x24, 4), (const, 0x530, 4)` | Integer addition |
| 34 | `0x73afe8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x73afe8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x73afee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x73aff3` | **CBRANCH** | `` | `(ram, 0x73b0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x73aff9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x73affc` | **CBRANCH** | `` | `(ram, 0x73b0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x73b002` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(stack, 0x24, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x73b002` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x73b002` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x73b005` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x73b007` | **CBRANCH** | `` | `(ram, 0x73b00e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x73b009` | **INT_ADD** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x73b009` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x73b00c` | **BRANCH** | `` | `(ram, 0x73b011, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x73b00e` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(stack, 0x24, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x73b00e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x73b011` | **LOAD** | `(unique, 0x10000216, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 51 | `0x73b011` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x73b011` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000216, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x73b01d` | **LOAD** | `(unique, 0x1000021a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x73b01d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x73b01d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x73b024` | **LOAD** | `(unique, 0x1000021e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x73b024` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x73b024` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x73b03f` | **CALL** | `` | `(ram, 0x5def60, 8)` | Direct function call |
| 60 | `0x73b03f` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x73b03f` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x73b03f` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x73b03f` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x17200, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x73b050` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3aa0, 8)` | Direct function call |
| 65 | `0x73b050` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x73b050` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x73b050` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x73b050` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x73b055` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x73b055` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 71 | `0x73b055` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x73b05c` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 73 | `0x73b05c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4100000...` | Store value to memory address |
| 74 | `0x73b05c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x73b074` | **CALL** | `` | `(ram, 0x73a530, 8), (unique, 0x100001fa, 4), (const, 0x0,...` | Direct function call |
| 76 | `0x73b074` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x73b074` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x73b074` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x73b074` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x73b07c` | **BRANCH** | `` | `(ram, 0x73b0c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x73b07e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x73b080` | **CBRANCH** | `` | `(ram, 0x73b0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x73b08b` | **COPY** | `(stack, 0x30, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x73b099` | **COPY** | `(stack, 0x34, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x73b0a8` | **COPY** | `(stack, 0x38, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x73b0bf` | **CALL** | `` | `(ram, 0x6d7c90, 8), (const, 0x0, 4)` | Direct function call |
| 87 | `0x73b0bf` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x73b0bf` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x73b0bf` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x73b0bf` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x323, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 91 | `0x73b0c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x70, 4)` | Load value from memory address |
| 92 | `0x73b0c4` | **MULTIEQUAL** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (stack, 0x24, 4), (stack, 0x24, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 93 | `0x73b0ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 94 | `0x73b0ca` | **FLOAT_SUB** | `(unique, 0x10000116, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x73b0d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x73b0d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x70, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x73b0d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x73b0d3` | **FLOAT_SUB** | `(unique, 0x10000122, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 99 | `0x73b0d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x73b0da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x73b0da` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x70, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x73b0dd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x73b0dd` | **FLOAT_SUB** | `(unique, 0x1000012e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 104 | `0x73b0dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x73b0e4` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 106 | `0x73b0e4` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x73b0e4` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x10000116, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x73b0e4` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x10000122, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x73b0e4` | **INDIRECT** | `(stack, 0x38, 4)` | `(unique, 0x1000012e, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x73b0ed` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(stack, 0x54, 4), (stack, 0x38, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x73b0f5` | **FLOAT_MULT** | `(unique, 0x1000016a, 4)` | `(stack, 0x50, 4), (stack, 0x34, 4)` | Floating-point multiplication |
| | | | | | |
| 112 | `0x73b0f9` | **FLOAT_ADD** | `(unique, 0x10000146, 4)` | `(unique, 0x1000016a, 4), (unique, 0x1000013e, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x73b0ff` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(stack, 0x4c, 4), (stack, 0x30, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x73b103` | **FLOAT_ADD** | `(unique, 0x10000152, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000146, 4)` | Floating-point addition |
| | | | | | |
| 115 | `0x73b109` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000152, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 116 | `0x73b114` | **CBRANCH** | `` | `(ram, 0x73b1aa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x73b120` | **CALL** | `` | `(ram, 0x821e70, 8)` | Direct function call |
| 118 | `0x73b120` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x73b120` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x73b120` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x73b120` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x73b143` | **CALL** | `` | `(ram, 0x506ec0, 8)` | Direct function call |
| 123 | `0x73b143` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x73b143` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x73b143` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x73b143` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x73b14f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x73b15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x70, 4)` | Load value from memory address |
| | | | | | |
| 129 | `0x73b16d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6eb690, 8), (unique, 0x17200, 4)` | Direct function call |
| 130 | `0x73b16d` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x73b16d` | **INDIRECT** | `(stack, 0x30, 4)` | `(stack, 0x30, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x73b16d` | **INDIRECT** | `(stack, 0x34, 4)` | `(stack, 0x34, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x73b16d` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x359, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x73b175` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x73b177` | **CBRANCH** | `` | `(ram, 0x73b1aa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x73b179` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x73b179` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x70, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x73b17c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x70, 4)` | Load value from memory address |
| | | | | | |
| 139 | `0x73b19a` | **COPY** | `(stack, 0x38, 4)` | `(unique, 0x100001fe, 4)` | Direct copy/assignment of a value |
| 140 | `0x73b19a` | **CAST** | `(unique, 0x100001fe, 4)` | `(stack, 0x28, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x73b1a5` | **CALL** | `` | `(ram, 0x506ec0, 8)` | Direct function call |
| 142 | `0x73b1a5` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x73b1a5` | **INDIRECT** | `(stack, 0x30, 4)` | `(unique, 0x17200, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x73b1a5` | **INDIRECT** | `(stack, 0x34, 4)` | `(unique, 0x17200, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x73b1a5` | **INDIRECT** | `(stack, 0x38, 4)` | `(stack, 0x38, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 146 | `0x73b1b1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **RETURN** | Return from current function |