# P-code Listing: `FUN_007f5d20`

> **Function:** `FUN_007f5d20` | **Entry:** `0x7f5d20` | **Total ops:** 425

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
| `FUN_00801b80` | `0x801b80` | — | [method.md](../FUN_00801b80_0x801b80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5d2a` | **COPY** | `(ram, 0xc97b94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f5d30` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f5d32` | **COPY** | `(unique, 0x100001b9, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f5d33` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(unique, 0x100001e1, 4), (register, 0x8, 4)` | Integer addition |
| 4 | `0x7f5d33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f5d33` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001b9, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7f5d33` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7f5d33` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f5d33` | **PTRSUB** | `(unique, 0x10000190, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f5d33` | **CAST** | `(unique, 0x100001e1, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| 17 | `0x7f5d33` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x7f5d39` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x100001e9, 4), (register, 0x8, 4)` | Integer addition |
| 19 | `0x7f5d39` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f5d39` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f5d39` | **PTRSUB** | `(unique, 0x10000188, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x7f5d39` | **CAST** | `(unique, 0x100001e9, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| 30 | `0x7f5d39` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7f5d3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7f5d41` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x100001f1, 4), (register, 0x8, 4)` | Integer addition |
| 33 | `0x7f5d41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f5d41` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f5d41` | **PTRSUB** | `(unique, 0x1000018c, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f5d41` | **CAST** | `(unique, 0x100001f1, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| 44 | `0x7f5d41` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7f5d47` | **CBRANCH** | `` | `(ram, 0x7f5d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 46 | `0x7f5d47` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x7f5d49` | **INT_NOTEQUAL** | `(unique, 0x1000019c, 1)` | `(unique, 0x1000019d, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x7f5d4d` | **CBRANCH** | `` | `(ram, 0x7f5d69, 1), (unique, 0x1000019c, 1)` | Conditional branch based on boolean condition |
| 49 | `0x7f5d4d` | **MULTIEQUAL** | `(unique, 0x1000019d, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x7f5d4d` | **COPY** | `(unique, 0x100001b1, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7f5d4f` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x1000019d, 4), (const, 0x8, 4)` | Integer addition |
| 52 | `0x7f5d4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7f5d4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 54 | `0x7f5d4f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7f5d52` | **CBRANCH** | `` | `(ram, 0x7f5d5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7f5d54` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x1000019d, 4), (const, 0x10, 4)` | Integer addition |
| 57 | `0x7f5d54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x7f5d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7f5d59` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x7f5d5d` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x1000019d, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x7f5d5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 62 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f5d5d` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7f5d5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7f5d60` | **INT_ADD** | `(unique, 0x10000201, 4)` | `(unique, 0x1000019d, 4), (const, 0xc, 4)` | Integer addition |
| 72 | `0x7f5d60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7f5d60` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x7f5d60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7f5d63` | **COPY** | `(unique, 0x100001b5, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x7f5d69` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(unique, 0x10000209, 4), (register, 0x8, 4)` | Integer addition |
| 84 | `0x7f5d69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x7f5d69` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001b1, 4), (unique, 0x100001b5, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x7f5d69` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7f5d69` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x7f5d69` | **PTRSUB** | `(unique, 0x10000194, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x7f5d69` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| 104 | `0x7f5d69` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7f5d6f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 106 | `0x7f5d6f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7f5d6f` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 115 | `0x7f5d72` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 116 | `0x7f5d75` | **CBRANCH** | `` | `(ram, 0x7f5d33, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x7f5d77` | **INT_NOTEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000f9, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x7f5d79` | **CBRANCH** | `` | `(ram, 0x7f5dcb, 1), (unique, 0x100000f8, 1)` | Conditional branch based on boolean condition |
| 119 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x100000f9, 4)` | `(unique, 0x100001bd, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x100000fd, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x10000101, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x10000105, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x10000109, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x1000010d, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x10000111, 4)` | `(unique, 0x100001c1, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x10000115, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x7f5d79` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x7f5d7b` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x100000f9, 4), (const, 0x8, 4)` | Integer addition |
| 129 | `0x7f5d7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x7f5d7b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7f5d7e` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x100000f9, 4), (const, 0x10, 4)` | Integer addition |
| 132 | `0x7f5d7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x7f5d7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x7f5d81` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x7f5d83` | **CBRANCH** | `` | `(ram, 0x7f5da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 136 | `0x7f5d83` | **COPY** | `(unique, 0x100001a5, 4)` | `(unique, 0x100000f9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x7f5d85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 138 | `0x7f5d88` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 139 | `0x7f5d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x7f5d88` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 141 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000fd, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(unique, 0x10000101, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000105, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(unique, 0x10000109, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(unique, 0x1000010d, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000111, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000115, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f5d88` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000119, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f5d88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x7f5d91` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(ram, 0xc97b8c, 4), (const, 0x8, 4)` | Integer addition |
| 151 | `0x7f5d91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 152 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f5d91` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7f5d91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x7f5d9a` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(ram, 0xc97b8c, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x7f5d9a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x7f5d9a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x7f5d9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x7f5d9f` | **CBRANCH** | `` | `(ram, 0x7f5da9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 166 | `0x7f5d9f` | **COPY** | `(unique, 0x100001a9, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 167 | `0x7f5da1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 168 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7f5da1` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x7f5da3` | **COPY** | `(unique, 0x100001ad, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7f5da9` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100001a5, 4), (unique, 0x100001a9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000fd, 4), (ram, 0xc97b24, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(unique, 0x10000101, 4), (ram, 0xc97b7c, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000105, 4), (ram, 0xc97b80, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(unique, 0x10000109, 4), (ram, 0xc97b84, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(unique, 0x1000010d, 4), (ram, 0xc97b88, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000111, 4), (ram, 0xc97b8c, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000115, 4), (ram, 0xc97b90, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7f5da9` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000119, 4), (ram, 0xc97b94, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 186 | `0x7f5db6` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 187 | `0x7f5db6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 188 | `0x7f5db6` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97b90, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 189 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x7f5db6` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x7f5db6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7f5dc9` | **COPY** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 199 | `0x7f5dc9` | **COPY** | `(unique, 0x100001c1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7f5dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000115, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 201 | `0x7f5dd2` | **CBRANCH** | `` | `(ram, 0x7f5de3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 202 | `0x7f5dd2` | **COPY** | `(unique, 0x100001a1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 203 | `0x7f5dd2` | **COPY** | `(unique, 0x100001cd, 4)` | `(unique, 0x100001a1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 204 | `0x7f5dd5` | **CALL** | `` | `(ram, 0x801b80, 8), (unique, 0x10000115, 4)` | Direct function call |
| 205 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000fd, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(unique, 0x10000101, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000105, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(unique, 0x10000109, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(unique, 0x1000010d, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000111, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000115, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7f5dd5` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000119, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 213 | `0x7f5ddd` | **COPY** | `(ram, 0xc97b90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x7f5ddd` | **COPY** | `(unique, 0x100001d1, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7f5de9` | **INT_NOTEQUAL** | `(unique, 0x1000011d, 1)` | `(unique, 0x10000122, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 216 | `0x7f5deb` | **CBRANCH** | `` | `(ram, 0x7f5e9c, 1), (unique, 0x1000011d, 1)` | Conditional branch based on boolean condition |
| 217 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x1000011e, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100000fd, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x10000122, 4)` | `(unique, 0x100001c5, 4), (unique, 0x10000101, 4), (ram, 0...` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x10000126, 4)` | `(ram, 0xc97b80, 4), (unique, 0x10000105, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(ram, 0xc97b84, 4), (unique, 0x10000109, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(ram, 0xc97b88, 4), (unique, 0x1000010d, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(ram, 0xc97b8c, 4), (unique, 0x10000111, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x100001d5, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x7f5deb` | **MULTIEQUAL** | `(unique, 0x1000013a, 4)` | `(ram, 0xc97b94, 4), (unique, 0x10000119, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x7f5deb` | **COPY** | `(unique, 0x10000136, 4)` | `(unique, 0x100001d5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 226 | `0x7f5df1` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(unique, 0x10000122, 4), (const, 0x4, 4)` | Integer addition |
| 227 | `0x7f5df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x7f5df1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x7f5df4` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(unique, 0x10000122, 4), (const, 0xc, 4)` | Integer addition |
| 230 | `0x7f5df4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x7f5df4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x7f5df7` | **INT_NOTEQUAL** | `(unique, 0x10000142, 1)` | `(unique, 0x1000013e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 233 | `0x7f5df9` | **CBRANCH** | `` | `(ram, 0x7f5e2a, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x1000013e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x10000143, 4)` | `(unique, 0x1000011e, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x10000147, 4)` | `(unique, 0x10000122, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x1000014b, 4)` | `(unique, 0x10000126, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x1000014f, 4)` | `(unique, 0x1000012a, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x10000153, 4)` | `(unique, 0x1000012e, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x10000157, 4)` | `(unique, 0x10000132, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 241 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x1000015b, 4)` | `(unique, 0x10000136, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7f5df9` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(unique, 0x1000013a, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 243 | `0x7f5dfb` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x1000013e, 4), (const, 0xc, 4)` | Integer addition |
| 244 | `0x7f5dfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x7f5dfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7f5e0b` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x10000143, 4), (const, 0x148, 4)` | Integer addition |
| 247 | `0x7f5e0b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 248 | `0x7f5e0b` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000014f, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 249 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000143, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(unique, 0x10000147, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(unique, 0x1000014b, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(unique, 0x1000014f, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(unique, 0x10000153, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000157, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(unique, 0x1000015b, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7f5e0b` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x1000015f, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7f5e0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 258 | `0x7f5e1a` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(ram, 0xc97b7c, 4), (const, 0x4, 4)` | Integer addition |
| 259 | `0x7f5e1a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 260 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7f5e1a` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7f5e1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x7f5e23` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(ram, 0xc97b7c, 4), (const, 0x4, 4)` | Integer addition |
| 270 | `0x7f5e23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x7f5e23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 272 | `0x7f5e2a` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(unique, 0x10000147, 4), (const, 0x8, 4)` | Integer addition |
| 273 | `0x7f5e2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7f5e2a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7f5e2d` | **INT_NOTEQUAL** | `(unique, 0x10000167, 1)` | `(unique, 0x10000163, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x7f5e2f` | **CBRANCH** | `` | `(ram, 0x7f5e75, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000168, 4)` | `(unique, 0x10000143, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000147, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000170, 4)` | `(unique, 0x1000014b, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000174, 4)` | `(unique, 0x1000014f, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000178, 4)` | `(unique, 0x10000153, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000157, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x1000015b, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x7f5e2f` | **MULTIEQUAL** | `(unique, 0x10000184, 4)` | `(unique, 0x1000015f, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x7f5e31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x7f5e31` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x7f5e34` | **LOAD** | `(unique, 0x10000245, 4)` | `(const, 0x1a1, 4), (unique, 0x10000163, 4)` | Load value from memory address |
| 289 | `0x7f5e34` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x7f5e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 291 | `0x7f5e38` | **CBRANCH** | `` | `(ram, 0x7f5e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x7f5e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 293 | `0x7f5e3d` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 294 | `0x7f5e3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x7f5e3d` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 296 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000168, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(unique, 0x1000016c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000170, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(unique, 0x10000174, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(unique, 0x10000178, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x1000017c, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000180, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7f5e3d` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000184, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7f5e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x7f5e46` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(ram, 0xc97b7c, 4), (const, 0x8, 4)` | Integer addition |
| 306 | `0x7f5e46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000168, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(unique, 0x1000016c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000170, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 310 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(unique, 0x10000174, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(unique, 0x10000178, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(unique, 0x1000017c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000180, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7f5e46` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000184, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7f5e46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x7f5e57` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 317 | `0x7f5e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 318 | `0x7f5e57` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97b88, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 319 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7f5e57` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7f5e57` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x7f5e65` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(ram, 0xc97b7c, 4), (const, 0x8, 4)` | Integer addition |
| 329 | `0x7f5e65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 330 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x7f5e65` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x7f5e65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x7f5e6e` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(ram, 0xc97b7c, 4), (const, 0x8, 4)` | Integer addition |
| 340 | `0x7f5e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x7f5e6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 342 | `0x7f5e83` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000168, 4), (const, 0x148, 4)` | Integer addition |
| 343 | `0x7f5e83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 344 | `0x7f5e83` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000170, 4), (unique, 0...` | Indirect (virtual/computed) function call |
| 345 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000168, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(unique, 0x1000016c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000170, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(unique, 0x10000174, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(unique, 0x10000178, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x1000017c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000180, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7f5e83` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000184, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7f5e83` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 354 | `0x7f5e96` | **COPY** | `(unique, 0x100001c5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 355 | `0x7f5e96` | **COPY** | `(unique, 0x100001c9, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x7f5ea2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 357 | `0x7f5ea5` | **CBRANCH** | `` | `(ram, 0x7f5eb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x7f5ea8` | **CALL** | `` | `(ram, 0x801b80, 8), (unique, 0x1000012e, 4)` | Direct function call |
| 359 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000011e, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(unique, 0x10000122, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000126, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(unique, 0x1000012a, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(unique, 0x1000012e, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000132, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000136, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7f5ea8` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x1000013a, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 367 | `0x7f5eb0` | **COPY** | `(ram, 0xc97b88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000011e, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(unique, 0x10000122, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(unique, 0x10000126, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(unique, 0x1000012a, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(unique, 0x1000012e, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000132, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(unique, 0x10000136, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x7f5eb6` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(unique, 0x1000013a, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 376 | `0x7f5ebb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b84, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 377 | `0x7f5ebd` | **CBRANCH** | `` | `(ram, 0x7f5ece, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 378 | `0x7f5ec0` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xc97b84, 4)` | Direct function call |
| 379 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7f5ec0` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 387 | `0x7f5ec8` | **COPY** | `(ram, 0xc97b84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 388 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7f5ece` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 396 | `0x7f5ed3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b80, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 397 | `0x7f5ed5` | **CBRANCH** | `` | `(ram, 0x7f5ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x7f5ed8` | **CALL** | `` | `(ram, 0x801b80, 8), (ram, 0xc97b80, 4)` | Direct function call |
| 399 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x7f5ed8` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 407 | `0x7f5ee0` | **COPY** | `(ram, 0xc97b80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 408 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4), (ram, 0xc97b7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (ram, 0xc97b80, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (ram, 0xc97b84, 4)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (ram, 0xc97b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x7f5ee6` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 416 | `0x7f5ee7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 417 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 418 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b7c, 4)` | `(ram, 0xc97b7c, 4)` | Direct copy/assignment of a value |
| 419 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4)` | Direct copy/assignment of a value |
| 420 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 421 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4)` | Direct copy/assignment of a value |
| 422 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 423 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |
| 424 | `0x7f5ee7` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |