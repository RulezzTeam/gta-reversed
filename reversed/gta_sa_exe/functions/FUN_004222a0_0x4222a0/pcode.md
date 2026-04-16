# P-code Listing: `FUN_004222a0`

> **Function:** `FUN_004222a0` | **Entry:** `0x4222a0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00410ce0` | `0x410ce0` | — | [method.md](../FUN_00410ce0_0x410ce0/method.md) | No |
| `FUN_006c21a0` | `0x6c21a0` | — | [method.md](../FUN_006c21a0_0x6c21a0/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4222a5` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer addition |
| 1 | `0x4222a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4222a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4222a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4222a8` | **INT_AND** | `(unique, 0x1000001d, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x4222ab` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4222ad` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(stack, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 7 | `0x4222ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4222ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 9 | `0x4222ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4222b4` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4222b6` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 12 | `0x4222b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4222b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4222bc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4222bf` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4222c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x4222c4` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4222c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x4222c9` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x4222cb` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 21 | `0x4222cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x4222cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4222ce` | **INT_RIGHT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 24 | `0x4222d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4222d3` | **CBRANCH** | `` | `(ram, 0x422323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4222d5` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x4222d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x4222d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4222d8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4222da` | **CBRANCH** | `` | `(ram, 0x4222e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4222dc` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 32 | `0x4222df` | **BRANCH** | `` | `(ram, 0x4222e4, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x4222e1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 34 | `0x4222e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x4222e7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x410ce0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 36 | `0x4222ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x4222f1` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x4222f3` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 39 | `0x4222f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4222f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4222f6` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 42 | `0x4222f8` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x60, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x4222fa` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 44 | `0x4222fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 45 | `0x4222fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4222fd` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 47 | `0x4222fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x4222fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x422303` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x422305` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x422308` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x422310` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x422315` | **CALL** | `` | `(ram, 0x6c21a0, 8), (register, 0x1c, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 54 | `0x42231a` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 55 | `0x42231e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Signed integer less-than (<) |
| 56 | `0x42231e` | **CBRANCH** | `` | `(ram, 0x422310, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x422322` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 58 | `0x422323` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x422325` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x422327` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 61 | `0x422327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x422327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x42232a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x42232c` | **CBRANCH** | `` | `(ram, 0x422333, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x42232e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 66 | `0x422331` | **BRANCH** | `` | `(ram, 0x422336, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x422333` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 68 | `0x422336` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x422339` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x410ce0, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 70 | `0x422341` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 71 | `0x422343` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x422345` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 73 | `0x422345` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x422345` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x422348` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(stack, 0x4, 4), (const, 0x590, 4)` | Integer addition |
| 76 | `0x422348` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x422348` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42234e` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 79 | `0x422351` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x18, 1)` | Bitwise OR |
| | | | | | |
| 80 | `0x422354` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x422356` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 82 | `0x422356` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 83 | `0x422356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x422359` | **CBRANCH** | `` | `(ram, 0x422368, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x42235b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x42235e` | **CBRANCH** | `` | `(ram, 0x422321, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x422363` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 88 | `0x422363` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 89 | `0x42236b` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 90 | `0x42236b` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |