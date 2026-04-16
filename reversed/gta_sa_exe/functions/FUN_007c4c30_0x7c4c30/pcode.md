# P-code Listing: `FUN_007c4c30`

> **Function:** `FUN_007c4c30` | **Entry:** `0x7c4c30` | **Total ops:** 143

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_007cd520` | `0x7cd520` | — | [method.md](../FUN_007cd520_0x7cd520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c4c44` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 1 | `0x7c4c44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7c4c44` | **CALLIND** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4), (ram, 0xc9b8cc, 4), (const, 0x3011e...` | Indirect (virtual/computed) function call |
| 3 | `0x7c4c44` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7c4c44` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7c4c44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| 6 | `0x7c4c44` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x7c4c56` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7cd520, 8), (stack, 0x4, 4), (stack, 0x14, 4)` | Direct function call |
| 8 | `0x7c4c56` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7c4c56` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7c4c5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 11 | `0x7c4c5b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7c4c5b` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7c4c5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7c4c67` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x7c4c67` | **INT_AND** | `(unique, 0x10000038, 4)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 16 | `0x7c4c69` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x10, 4)` | Store value to memory address |
| 17 | `0x7c4c69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7c4c69` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x7c4c6b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 20 | `0x7c4c6b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7c4c6b` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7c4c6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x7c4c6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7c4c6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7c4c6e` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7c4c6e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7c4c71` | **CBRANCH** | `` | `(ram, 0x7c4c9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x7c4c7b` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x7c4c7e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 30 | `0x7c4c87` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 31 | `0x7c4c87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x7c4c87` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x3011e...` | Indirect (virtual/computed) function call |
| 33 | `0x7c4c87` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7c4c87` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7c4c87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7c4c8d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 37 | `0x7c4c93` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0xfffffff0, 4)` | Bitwise AND |
| | | | | | |
| 38 | `0x7c4c96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 39 | `0x7c4c96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7c4c96` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7c4c96` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7c4c99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 43 | `0x7c4c99` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7c4c99` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x7c4c99` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7c4c9c` | **BRANCH** | `` | `(ram, 0x7c4ca4, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x7c4c9e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 48 | `0x7c4c9e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7c4c9e` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7c4c9e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x7c4ca1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 52 | `0x7c4ca1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7c4ca1` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7c4ca1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x7c4ca4` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x7c4ca4` | **MULTIEQUAL** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (ram, 0xc9b8cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x7c4cac` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 58 | `0x7c4cb5` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 59 | `0x7c4cb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7c4cb5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x3011e...` | Indirect (virtual/computed) function call |
| 61 | `0x7c4cb5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7c4cb5` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7c4cb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7c4cbe` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x7c4cc2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 66 | `0x7c4cc2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7c4cc2` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7c4cc2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7c4cc5` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x100000b5, 4)` | Signed integer less-than (<) |
| 70 | `0x7c4cc5` | **CBRANCH** | `` | `(ram, 0x7c4d1e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x7c4cc5` | **CAST** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7c4ccf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7c4cd1` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x100000b9, 4)` | Integer subtraction |
| 74 | `0x7c4cd1` | **CAST** | `(unique, 0x100000b9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7c4cd8` | **BRANCH** | `` | `(ram, 0x7c4cde, 1)` | Unconditional jump to target address |
| 76 | `0x7c4cd8` | **COPY** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x7c4cde` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7c4cde` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x7c4cde` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x7c4cde` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100000a1, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7c4cde` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x7c4cde` | **MULTIEQUAL** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (ram, 0xc9b8cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7c4cde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x7c4ce1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 85 | `0x7c4ce1` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 86 | `0x7c4ce1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x7c4ce1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7c4ce1` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7c4ce1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x7c4ced` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x7c4cef` | **CBRANCH** | `` | `(ram, 0x7c4cfa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x7c4cf1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7c4cf1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x7c4cf4` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0xc, 4), (unique, 0x100000c1, 4)` | Integer addition |
| 95 | `0x7c4cf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 96 | `0x7c4cf4` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 97 | `0x7c4cf4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7c4cf7` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 99 | `0x7c4cf7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 100 | `0x7c4cf7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7c4cf7` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7c4cf7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x7c4cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x7c4cfa` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7c4cfa` | **MULTIEQUAL** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (ram, 0xc9b8cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7c4cfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x7c4cfd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 108 | `0x7c4cfd` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 109 | `0x7c4cfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 4)` | Store value to memory address |
| 110 | `0x7c4cfd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7c4cfd` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7c4cfd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x7c4d05` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x7c4d07` | **CBRANCH** | `` | `(ram, 0x7c4d12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7c4d09` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x7c4d09` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7c4d0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 118 | `0x7c4d0e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 119 | `0x7c4d0e` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 120 | `0x7c4d0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 121 | `0x7c4d0e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7c4d0e` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7c4d0e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7c4d12` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 125 | `0x7c4d12` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7c4d12` | **MULTIEQUAL** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (ram, 0xc9b8cc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x7c4d13` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x7c4d16` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 129 | `0x7c4d1b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x100000d5, 4)` | Signed integer less-than (<) |
| 130 | `0x7c4d1b` | **CBRANCH** | `` | `(ram, 0x7c4cda, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 131 | `0x7c4d1b` | **CAST** | `(unique, 0x100000d5, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7c4d1e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 133 | `0x7c4d1e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7c4d1e` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7c4d1e` | **INDIRECT** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7c4d1e` | **MULTIEQUAL** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4), (ram, 0xc9b8cc, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7c4d1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x7c4d1e` | **CAST** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7c4d21` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x7c4d26` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 141 | `0x7c4d26` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 142 | `0x7c4d26` | **COPY** | `(ram, 0xc9b8cc, 4)` | `(ram, 0xc9b8cc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LEFT** | Left bit shift |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |