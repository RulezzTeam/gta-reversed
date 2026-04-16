# P-code Listing: `FUN_007f5b10`

> **Function:** `FUN_007f5b10` | **Entry:** `0x7f5b10` | **Total ops:** 171

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f5a00` | `0x7f5a00` | — | [method.md](../FUN_007f5a00_0x7f5a00/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5b25` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 1 | `0x7f5b2a` | **INT_AND** | `(unique, 0xad800, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10000, 4)` | Bitwise AND |
| 2 | `0x7f5b2a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x7f5b2f` | **CBRANCH** | `` | `(ram, 0x7f5ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7f5b31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x7f5b31` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x7f5b31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000bf, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7f5b3a` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 8 | `0x7f5b3a` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 9 | `0x7f5b3e` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (stack, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 10 | `0x7f5b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x7f5b42` | **PTRSUB** | `(unique, 0x100000cf, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f5b42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cf, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7f5b49` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 14 | `0x7f5b4c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 15 | `0x7f5b51` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x6c00, 4), (unique, 0x10000141, 4)` | Unsigned integer less-than-or-equal (<=) |
| 16 | `0x7f5b51` | **CBRANCH** | `` | `(ram, 0x7f5bac, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7f5b51` | **COPY** | `(unique, 0x10000125, 4)` | `(unique, 0x6c00, 4)` | Direct copy/assignment of a value |
| 18 | `0x7f5b51` | **COPY** | `(unique, 0x10000131, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 19 | `0x7f5b51` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x7f5b53` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7f5b55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xc97b94, 4)` | Integer inequality comparison (!=) |
| 22 | `0x7f5b55` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x7f5b57` | **CBRANCH** | `` | `(ram, 0x7f5b7f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x7f5b59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 25 | `0x7f5b59` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f5b59` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c3, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7f5b64` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x7f5b64` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 29 | `0x7f5b6a` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x7400, 4), (stack, 0x4, 4)` | Unsigned integer division |
| | | | | | |
| 30 | `0x7f5b6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 31 | `0x7f5b6e` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x7f5b6e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d3, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x7f5b75` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x7f5b78` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 35 | `0x7f5b7d` | **INT_LESSEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x6c00, 4), (unique, 0x10000145, 4)` | Unsigned integer less-than-or-equal (<=) |
| 36 | `0x7f5b7d` | **CBRANCH** | `` | `(ram, 0x7f5b87, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x7f5b7d` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x7f5b7f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x7f5b80` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x7f5b83` | **CBRANCH** | `` | `(ram, 0x7f5b55, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7f5b89` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 42 | `0x7f5b92` | **CBRANCH** | `` | `(ram, 0x7f5bac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7f5b92` | **COPY** | `(unique, 0x1000012d, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7f5b94` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x7f5b94` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x1000012d, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x7f5b95` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x7f5b9e` | **CBRANCH** | `` | `(ram, 0x7f5ba8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7f5ba2` | **COPY** | `(ram, 0xc97b94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x7f5ba8` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f5ba8` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (register, 0x14, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x7f5baa` | **COPY** | `(unique, 0x10000129, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 52 | `0x7f5baa` | **COPY** | `(unique, 0x10000135, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7f5bac` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 54 | `0x7f5bac` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000149, 4), (register, 0x1c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 55 | `0x7f5bac` | **INT_SUB** | `(unique, 0x67800, 4)` | `(register, 0x1c, 4), (unique, 0xa300, 4)` | Integer subtraction |
| 56 | `0x7f5bac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x67800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x7f5bac` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7f5bac` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x7f5bac` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000131, 4), (unique, 0x10000135, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x7f5bac` | **PTRSUB** | `(unique, 0x100000d7, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7f5bac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d7, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x7f5bac` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7f5bb3` | **CBRANCH** | `` | `(ram, 0x7f5bff, 1), (unique, 0x100000bb, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7f5bb3` | **BOOL_AND** | `(unique, 0x100000bb, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean AND |
| | | | | | |
| 65 | `0x7f5bba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 66 | `0x7f5bba` | **PTRSUB** | `(unique, 0x100000df, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x7f5bba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000df, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x7f5bc3` | **INT_NOTEQUAL** | `(unique, 0x1000011f, 1)` | `(unique, 0x10000120, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x7f5bc5` | **CBRANCH** | `` | `(ram, 0x7f5be1, 1), (unique, 0x1000011f, 1)` | Conditional branch based on boolean condition |
| 70 | `0x7f5bc5` | **MULTIEQUAL** | `(unique, 0x10000120, 4)` | `(unique, 0x1000013d, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7f5bc5` | **COPY** | `(unique, 0x1000013d, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7f5bc7` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000120, 4), (const, 0x8, 4)` | Integer addition |
| 73 | `0x7f5bc7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7f5bc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 75 | `0x7f5bc7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7f5bca` | **CBRANCH** | `` | `(ram, 0x7f5bd5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f5bcc` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x10000120, 4), (const, 0x10, 4)` | Integer addition |
| 78 | `0x7f5bcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x7f5bcc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7f5bd5` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x10000120, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x7f5bd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x7f5bd5` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7f5bd5` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7f5bd5` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7f5bd5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7f5bd8` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x10000120, 4), (const, 0xc, 4)` | Integer addition |
| 87 | `0x7f5bd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 88 | `0x7f5bd8` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f5bd8` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f5bd8` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f5bd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7f5be1` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x7f5be1` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7f5be1` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x7f5be1` | **PTRSUB** | `(unique, 0x100000e3, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x7f5be1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e3, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7f5be8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 98 | `0x7f5be8` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f5be8` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7f5be8` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f5be8` | **PTRSUB** | `(unique, 0x100000db, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x7f5be8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000db, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x7f5bf1` | **CALL** | `` | `(ram, 0x7f5a00, 8), (register, 0x1c, 4), (unique, 0x6f00, 4)` | Direct function call |
| 104 | `0x7f5bf1` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7f5bf1` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7f5bf1` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 107 | `0x7f5bff` | **LOAD** | `(unique, 0x1000015d, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 108 | `0x7f5bff` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7f5bff` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7f5bff` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7f5bff` | **PTRSUB** | `(unique, 0x100000e7, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x7f5bff` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e7, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7f5bff` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7f5c06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 115 | `0x7f5c08` | **CBRANCH** | `` | `(ram, 0x7f5c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x7f5c0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x7f5c1a` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 118 | `0x7f5c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x7f5c1a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x0, ...` | Indirect (virtual/computed) function call |
| 120 | `0x7f5c1a` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f5c1a` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7f5c1a` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7f5c1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7f5c28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 125 | `0x7f5c28` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7f5c28` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7f5c28` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7f5c28` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 129 | `0x7f5c28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c7, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x7f5c2f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x0, 4), (const, 0x0, 4)` | Store value to memory address |
| 131 | `0x7f5c2f` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f5c2f` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f5c2f` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x7f5c31` | **BRANCH** | `` | `(ram, 0x7f5c63, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x7f5c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x7f5c43` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 137 | `0x7f5c43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x7f5c43` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (register, 0x...` | Indirect (virtual/computed) function call |
| 139 | `0x7f5c43` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f5c43` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f5c43` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f5c43` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x7f5c50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0xc, 4)` | Store value to memory address |
| 144 | `0x7f5c50` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f5c50` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f5c50` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f5c50` | **PTRSUB** | `(unique, 0x100000cb, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x7f5c50` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cb, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x7f5c59` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x18, 4), (register, 0x1c, 4)` | Unsigned integer division |
| | | | | | |
| 150 | `0x7f5c61` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x0, 4), (register, 0x0, 4)` | Store value to memory address |
| 151 | `0x7f5c61` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7f5c61` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f5c61` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x7f5c63` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7f5c63` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7f5c63` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7f5c63` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 158 | `0x7f5c6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 159 | `0x7f5c6b` | **PTRSUB** | `(unique, 0x100000eb, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x7f5c6b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000eb, 4), (ram, 0xc97b94, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x7f5c77` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x14, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 162 | `0x7f5c77` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7f5c77` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7f5c77` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7f5c7b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 166 | `0x7f5c7d` | **COPY** | `(register, 0x0, 1)` | `(register, 0x207, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7f5c80` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 168 | `0x7f5c80` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 169 | `0x7f5c80` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 170 | `0x7f5c80` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_AND** | Boolean AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |