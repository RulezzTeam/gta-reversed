# P-code Listing: `FUN_004f3a3e`

> **Function:** `FUN_004f3a3e` | **Entry:** `0x4f3a3e` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_free` | `0x8214bd` | — | [method.md](../free_0x8214bd/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f3a3e` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x4f3a3e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4f3a3e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4f3a41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4f3a43` | **CBRANCH** | `` | `(ram, 0x4f3a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4f3a43` | **COPY** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4f3a45` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 7 | `0x4f3a45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x4f3a45` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 9 | `0x4f3a45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4f3a49` | **CBRANCH** | `` | `(ram, 0x4f3a50, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4f3a4b` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x4f3a4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4f3a4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4f3a4e` | **BRANCH** | `` | `(ram, 0x4f3a53, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0x4f3a50` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 16 | `0x4f3a50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4f3a53` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4f3a55` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 19 | `0x4f3a58` | **COPY** | `(unique, 0x10000049, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 20 | `0x4f3a58` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4f3a5a` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x4f3a5a` | **CBRANCH** | `` | `(ram, 0x4f3a5c, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4f3a5a` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 24 | `0x4f3a5a` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x4f3a5a` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 26 | `0x4f3a5a` | **BRANCH** | `` | `(ram, 0x4f3a5a, 1)` | Unconditional jump to target address |
| 27 | `0x4f3a5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x4f3a5a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000049, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4f3a5a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4f3a5a` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4f3a5a` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x4f3a5a` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 33 | `0x4f3a5a` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x4f3a5a` | **COPY** | `(unique, 0x1000004d, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 35 | `0x4f3a5a` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4f3a5e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Bitwise AND |
| 37 | `0x4f3a5e` | **COPY** | `(unique, 0x10000041, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 38 | `0x4f3a5e` | **COPY** | `(unique, 0x10000051, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x4f3a61` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x4f3a61` | **CBRANCH** | `` | `(ram, 0x4f3a63, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4f3a61` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 42 | `0x4f3a61` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x1000009d, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x4f3a61` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(unique, 0x100000a5, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x4f3a61` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4)` | Load value from memory address |
| 45 | `0x4f3a61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (unique, 0x12...` | Store value to memory address |
| 46 | `0x4f3a61` | **BRANCH** | `` | `(ram, 0x4f3a61, 1)` | Unconditional jump to target address |
| 47 | `0x4f3a61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4f3a61` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000045, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4f3a61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4f3a61` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4f3a61` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4f3a61` | **COPY** | `(unique, 0x10000045, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 53 | `0x4f3a61` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 54 | `0x4f3a61` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 55 | `0x4f3a61` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| 56 | `0x4f3a61` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 57 | `0x4f3a61` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| 58 | `0x4f3a61` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 59 | `0x4f3a61` | **CAST** | `(unique, 0x100000b1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4f3a63` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x14, 4), (const, 0xffffffec, 4)` | Integer addition |
| 61 | `0x4f3a63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4f3a63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4f3a66` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x14, 4), (const, 0xc, 4)` | Integer addition |
| 64 | `0x4f3a66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4f3a66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4f3a69` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 67 | `0x4f3a69` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x4f3a69` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 69 | `0x4f3a69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000002d, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4f3a69` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x4f3a69` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4f3a69` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4f3a6d` | **CBRANCH** | `` | `(ram, 0x4f3a81, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x4f3a6f` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 75 | `0x4f3a6f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4f3a6f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4f3a73` | **CALL** | `` | `(ram, 0x8214bd, 8), (unique, 0x17200, 4)` | Direct function call |
| 78 | `0x4f3a73` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 79 | `0x4f3a73` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4f3a73` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x4f3a81` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 82 | `0x4f3a84` | **INT_ADD** | `(unique, 0x1000007d, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x4f3a84` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4f3a87` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000081, 4), (const, 0x0, 1)` | Store value to memory address |
| 85 | `0x4f3a87` | **CAST** | `(unique, 0x10000081, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4f3a8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 87 | `0x4f3a8c` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0xc, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x4f3a8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 89 | `0x4f3a8c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x4f3a8f` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 91 | `0x4f3a8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 92 | `0x4f3a8f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x4f3a92` | **CBRANCH** | `` | `(ram, 0x4f3a96, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x4f3a92` | **COPY** | `(unique, 0x10000039, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x4f3a94` | **COPY** | `(unique, 0x1000003d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x4f3a96` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000039, 4), (unique, 0x1000003d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x4f3a97` | **INT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x1000008d, 4), (register, 0x4, 4)` | Integer addition |
| 98 | `0x4f3a97` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 99 | `0x4f3a97` | **CAST** | `(unique, 0x1000008d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 100 | `0x4f3a97` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4f3a9b` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(register, 0x14, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 102 | `0x4f3a9b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x4f3a9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000095, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4f3a9f` | **COPY** | `(ram, 0xffdff000, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x4f3aaa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 106 | `0x4f3aaa` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |