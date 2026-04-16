# P-code Listing: `FUN_007f5840`

> **Function:** `FUN_007f5840` | **Entry:** `0x7f5840` | **Total ops:** 129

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f584b` | **COPY** | `(ram, 0xc97b94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f5851` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x7f5851` | **COPY** | `(unique, 0x1000006e, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f5853` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (register, 0x4, 4)` | Integer addition |
| 4 | `0x7f5853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x7f5853` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7f5853` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000006e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7f5853` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7f5853` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f5853` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7f5853` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f5853` | **CAST** | `(unique, 0x1000008e, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| 12 | `0x7f5853` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x7f5859` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x10000096, 4), (register, 0x4, 4)` | Integer addition |
| 14 | `0x7f5859` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x7f5859` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f5859` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f5859` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f5859` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xc97b98, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f5859` | **CAST** | `(unique, 0x10000096, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| 20 | `0x7f5859` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7f585f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x7f5861` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x1000009e, 4), (register, 0x4, 4)` | Integer addition |
| 23 | `0x7f5861` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7f5861` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f5861` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f5861` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f5861` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xc97ba8, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f5861` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| 29 | `0x7f5861` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7f5867` | **CBRANCH** | `` | `(ram, 0x7f588f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 31 | `0x7f5867` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x7f5869` | **INT_NOTEQUAL** | `(unique, 0x10000061, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x7f586d` | **CBRANCH** | `` | `(ram, 0x7f5889, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 34 | `0x7f586d` | **MULTIEQUAL** | `(unique, 0x10000062, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7f586d` | **COPY** | `(unique, 0x10000066, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x7f586f` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000062, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x7f586f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7f586f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| 39 | `0x7f586f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x7f5872` | **CBRANCH** | `` | `(ram, 0x7f587d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x7f5874` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x10000062, 4), (const, 0x10, 4)` | Integer addition |
| 42 | `0x7f5874` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7f5874` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7f5879` | **COPY** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7f587d` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(unique, 0x10000062, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x7f587d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x7f587d` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f587d` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f587d` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f587d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7f5880` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x10000062, 4), (const, 0xc, 4)` | Integer addition |
| 52 | `0x7f5880` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 53 | `0x7f5880` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7f5880` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7f5880` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7f5880` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7f5883` | **COPY** | `(unique, 0x1000006a, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7f5889` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (register, 0x4, 4)` | Integer addition |
| 59 | `0x7f5889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x7f5889` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x7f5889` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f5889` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7f5889` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7f5889` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7f5889` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f5889` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7f5889` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xc97bb8, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x7f5889` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| 69 | `0x7f5889` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f588f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 71 | `0x7f588f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7f588f` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (ram, 0xc97b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7f588f` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (ram, 0xc97b94, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x7f588f` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x7f5892` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xf, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x7f5895` | **CBRANCH** | `` | `(ram, 0x7f5853, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7f5897` | **INT_AND** | `(unique, 0xade00, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x10000, 4)` | Bitwise AND |
| 78 | `0x7f5897` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 79 | `0x7f58a1` | **CBRANCH** | `` | `(ram, 0x7f58c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 80 | `0x7f58a1` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x7f58a3` | **INT_NOTEQUAL** | `(unique, 0x10000040, 1)` | `(unique, 0x10000041, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x7f58a5` | **CBRANCH** | `` | `(ram, 0x7f58c9, 1), (unique, 0x10000040, 1)` | Conditional branch based on boolean condition |
| 83 | `0x7f58a5` | **MULTIEQUAL** | `(unique, 0x10000082, 4)` | `(unique, 0x10000072, 4), (unique, 0x10000076, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7f58a5` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(ram, 0xc97b8c, 4), (unique, 0x10000045, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7f58a5` | **MULTIEQUAL** | `(unique, 0x10000049, 4)` | `(ram, 0xc97b94, 4), (unique, 0x10000049, 4), (ram, 0xc97b...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7f58a5` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(ram, 0xc9bf1c, 4), (unique, 0x1000004d, 4), (ram, 0xc9bf...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x7f58a5` | **COPY** | `(unique, 0x10000041, 4)` | `(unique, 0x10000082, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x7f58a7` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x10000041, 4), (const, 0x8, 4)` | Integer addition |
| 89 | `0x7f58a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7f58a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7f58aa` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000041, 4), (const, 0x10, 4)` | Integer addition |
| 92 | `0x7f58aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x7f58aa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7f58ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x7f58af` | **CBRANCH** | `` | `(ram, 0x7f58c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 96 | `0x7f58af` | **COPY** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x7f58b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 98 | `0x7f58b4` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 99 | `0x7f58b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x7f58b4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 101 | `0x7f58b4` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000045, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7f58b4` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(unique, 0x10000049, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7f58b4` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(unique, 0x1000004d, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7f58b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7f58b7` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(unique, 0x10000041, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x7f58b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 107 | `0x7f58b7` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7f58b7` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7f58b7` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7f58b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7f58ba` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000041, 4), (const, 0xc, 4)` | Integer addition |
| 112 | `0x7f58ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x7f58ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7f58bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x7f58bf` | **CBRANCH** | `` | `(ram, 0x7f58c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7f58bf` | **COPY** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x7f58c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x7f58c1` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f58c1` | **INDIRECT** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f58c1` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7f58c1` | **COPY** | `(unique, 0x1000007e, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x7f58c9` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (unique, 0x10000045, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x7f58c9` | **MULTIEQUAL** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4), (unique, 0x10000049, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x7f58c9` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (unique, 0x1000004d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x7f58cc` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 126 | `0x7f58cc` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 127 | `0x7f58cc` | **COPY** | `(ram, 0xc97b94, 4)` | `(ram, 0xc97b94, 4)` | Direct copy/assignment of a value |
| 128 | `0x7f58cc` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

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
| **INT_AND** | Bitwise AND |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |