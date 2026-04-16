# P-code Listing: `FUN_0061c7f0`

> **Function:** `FUN_0061c7f0` | **Entry:** `0x61c7f0` | **Total ops:** 211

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
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| bool | bool | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61c7f0` | **COPY** | `(unique, 0x10000113, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x61c7f5` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x61c7fa` | **CBRANCH** | `` | `(ram, 0x61c84d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x61c7fc` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x61c7fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x61c7fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x61c7ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x61c802` | **CBRANCH** | `` | `(ram, 0x61c846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x61c804` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 9 | `0x61c804` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x61c804` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61c807` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x61c809` | **CBRANCH** | `` | `(ram, 0x61c846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x61c814` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 14 | `0x61c814` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 15 | `0x61c814` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 16 | `0x61c814` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x61c817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x61c819` | **CBRANCH** | `` | `(ram, 0x61c82a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x61c81c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x61c81c` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x61c822` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x61c822` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x61c82a` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 24 | `0x61c82a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x61c82a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x61c82a` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x61c82a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x61c82d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x61c82f` | **CBRANCH** | `` | `(ram, 0x61c846, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x61c831` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 31 | `0x61c836` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 32 | `0x61c83a` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| 33 | `0x61c83a` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x61c842` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 35 | `0x61c842` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 36 | `0x61c842` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x61c842` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x61c846` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x61c847` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x61c847` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x61c847` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x61c84a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 43 | `0x61c84a` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 44 | `0x61c84a` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 45 | `0x61c84a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 46 | `0x61c84a` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 47 | `0x61c84a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 48 | `0x61c84d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 49 | `0x61c850` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x61c852` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x61c854` | **CBRANCH** | `` | `(ram, 0x61c860, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x61c859` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(stack, 0x8, 1), (const, 0xb, 1)` | Signed integer less-than (<) |
| 53 | `0x61c859` | **CBRANCH** | `` | `(ram, 0x61c846, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x61c85e` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0xe, 1), (stack, 0x8, 1)` | Signed integer less-than (<) |
| 55 | `0x61c85e` | **CBRANCH** | `` | `(ram, 0x61c846, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x61c865` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0x718, 4)` | Integer addition |
| 57 | `0x61c865` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x61c865` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 59 | `0x61c865` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x61c86c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 61 | `0x61c86f` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x5a0, 4)` | Integer addition |
| 62 | `0x61c86f` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 63 | `0x61c86f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 64 | `0x61c86f` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x61c879` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (unique, 0x17200, 4), (const, 0x1, 4)` | Direct function call |
| 66 | `0x61c879` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x61c87e` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(register, 0x0, 4), (const, 0x6e, 4)` | Integer addition |
| 68 | `0x61c87e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x61c87e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x61c884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x61c88b` | **CBRANCH** | `` | `(ram, 0x61c89b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x61c88d` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x4, 4), (const, 0x72d, 4)` | Integer addition |
| 73 | `0x61c88d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x61c88d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x61c899` | **BRANCH** | `` | `(ram, 0x61c8d1, 1)` | Unconditional jump to target address |
| 76 | `0x61c899` | **COPY** | `(unique, 0x10000117, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x61c89b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x61c89d` | **CBRANCH** | `` | `(ram, 0x61c8b4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 79 | `0x61c89d` | **COPY** | `(unique, 0x10000114, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x61c89f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x61c8a2` | **CBRANCH** | `` | `(ram, 0x61c8a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x61c8a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x61c8a6` | **CBRANCH** | `` | `(ram, 0x61c8d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 84 | `0x61c8a6` | **COPY** | `(unique, 0x10000118, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x61c8a8` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x72d, 4)` | Integer addition |
| 86 | `0x61c8a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 87 | `0x61c8a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x61c8b2` | **COPY** | `(unique, 0x10000115, 1)` | `(unique, 0x17000, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x61c8b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000113, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x61c8b4` | **MULTIEQUAL** | `(unique, 0x10000116, 1)` | `(unique, 0x10000114, 1), (unique, 0x10000115, 1)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x61c8b4` | **COPY** | `(stack, 0x8, 1)` | `(unique, 0x10000116, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x61c8b6` | **CBRANCH** | `` | `(ram, 0x61c8d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x61c8b8` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x61c8bb` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 95 | `0x61c8be` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer multiplication |
| | | | | | |
| 96 | `0x61c8c4` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x1000013d, 4), (unique, 0x100000fc, 4)` | Integer addition |
| 97 | `0x61c8c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 98 | `0x61c8c4` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 99 | `0x61c8c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 100 | `0x61c8c4` | **PTRSUB** | `(unique, 0x100000f4, 4)` | `(const, 0x0, 4), (const, 0xc17154, 4)` | Pointer subtraction or struct field offset access |
| 101 | `0x61c8c4` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x61c8c4` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| 103 | `0x61c8c4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x61c8cb` | **CBRANCH** | `` | `(ram, 0x61c99a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x61c8d1` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| 106 | `0x61c8d1` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(unique, 0x10000117, 1), (unique, 0x10000118, 1), (stack,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 107 | `0x61c8d4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xfffffffc, 4)` | Integer addition |
| | | | | | |
| 108 | `0x61c8dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x61c8dd` | **PTRSUB** | `(unique, 0x100000ec, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x61c8dd` | **INT_MULT** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer multiplication |
| 111 | `0x61c8dd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ec, 4), (unique, 0x10000100, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x61c8e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x21, 4)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x61c8e6` | **PTRSUB** | `(unique, 0x100000f0, 4)` | `(const, 0x0, 4), (const, 0xc170d0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x61c8e6` | **INT_MULT** | `(unique, 0x10000108, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer multiplication |
| 115 | `0x61c8e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f0, 4), (unique, 0x10000108, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x61c8ec` | **CBRANCH** | `` | `(ram, 0x61c99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x61c8f2` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 118 | `0x61c8f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x61c8f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x61c8f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x61c8f7` | **CBRANCH** | `` | `(ram, 0x61c928, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x61c8f9` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 123 | `0x61c8f9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x61c8f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x61c8fc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x61c8fe` | **CBRANCH** | `` | `(ram, 0x61c921, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x61c908` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 128 | `0x61c908` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 129 | `0x61c908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 130 | `0x61c908` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x61c90b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 132 | `0x61c911` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 133 | `0x61c915` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x4, 4)` | Direct function call |
| 134 | `0x61c915` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x61c91d` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 136 | `0x61c91d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 137 | `0x61c91d` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x61c91d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x61c921` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 140 | `0x61c921` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x61c923` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 142 | `0x61c923` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 143 | `0x61c923` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x61c923` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x61c926` | **BRANCH** | `` | `(ram, 0x61c92f, 1)` | Unconditional jump to target address |
| | | | | | |
| 146 | `0x61c928` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 147 | `0x61c928` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x61c928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x61c92b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 150 | `0x61c92d` | **CBRANCH** | `` | `(ram, 0x61c99c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x61c92f` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 152 | `0x61c92f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x61c92f` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x61c92f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x61c93b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| 156 | `0x61c93b` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(ram, 0xb4ea34, 4), (unique, 0x6a00, 4)` | Integer addition |
| 157 | `0x61c93b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 158 | `0x61c93b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x61c93e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 160 | `0x61c940` | **CBRANCH** | `` | `(ram, 0x61c951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 161 | `0x61c943` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3a30, 8), (unique, 0x17200, 4)` | Direct function call |
| 162 | `0x61c943` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 163 | `0x61c949` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3940, 8), (register, 0x0, 4)` | Direct function call |
| 164 | `0x61c949` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x61c951` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 166 | `0x61c951` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x61c951` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x61c951` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x61c951` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x61c956` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff4a2b60, 4)` | Integer addition |
| | | | | | |
| 171 | `0x61c95c` | **INT_SRIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 172 | `0x61c95f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x61c961` | **CBRANCH** | `` | `(ram, 0x61c97a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x61c964` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x4, 4)` | Direct function call |
| 175 | `0x61c964` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x61c969` | **COPY** | `(register, 0x0, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x61c971` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 178 | `0x61c971` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 179 | `0x61c971` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x61c971` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x61c977` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 182 | `0x61c977` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x61c97a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 184 | `0x61c983` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x4, 4), (const, 0x8, 4)` | Direct function call |
| 185 | `0x61c983` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x61c988` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 187 | `0x61c988` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x61c988` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x61c990` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xa, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 190 | `0x61c990` | **CBRANCH** | `` | `(ram, 0x61c99a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x61c994` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Signed integer less-than (<) |
| 192 | `0x61c994` | **CBRANCH** | `` | `(ram, 0x61c99a, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x61c996` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(register, 0x4, 4), (const, 0x26, 4)` | Integer addition |
| 194 | `0x61c996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xb, 1)` | Store value to memory address |
| 195 | `0x61c996` | **INDIRECT** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x61c996` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x61c99a` | **MULTIEQUAL** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4), (ram, 0xb4ea34, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x61c99c` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 199 | `0x61c99c` | **COPY** | `(register, 0x0, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| 200 | `0x61c99c` | **COPY** | `(register, 0x0, 1)` | `(stack, 0x8, 1)` | Direct copy/assignment of a value |
| 201 | `0x61c99c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 202 | `0x61c99c` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x61c99f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 204 | `0x61c99f` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 205 | `0x61c99f` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 206 | `0x61c99f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 207 | `0x61c99f` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 208 | `0x61c99f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 209 | `0x61c99f` | **COPY** | `(ram, 0xb4ea34, 4)` | `(ram, 0xb4ea34, 4)` | Direct copy/assignment of a value |
| 210 | `0x61c99f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |