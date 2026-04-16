# P-code Listing: `FUN_007f5a00`

> **Function:** `FUN_007f5a00` | **Entry:** `0x7f5a00` | **Total ops:** 167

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
| uint * | uint | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5a0b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f5a0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97b8c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x7f5a10` | **CBRANCH** | `` | `(ram, 0x7f5a64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7f5a10` | **COPY** | `(unique, 0x10000084, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f5a12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x7f5a12` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000088, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7f5a12` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7f5a12` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7f5a15` | **LOAD** | `(unique, 0x100000a0, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x7f5a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x7f5a15` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7f5a18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x7f5a1a` | **CBRANCH** | `` | `(ram, 0x7f5a2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7f5a1a` | **COPY** | `(unique, 0x1000008c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7f5a1c` | **LOAD** | `(unique, 0x100000a4, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 15 | `0x7f5a1c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7f5a1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7f5a20` | **CBRANCH** | `` | `(ram, 0x7f5a48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7f5a22` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7f5a24` | **CBRANCH** | `` | `(ram, 0x7f5a2a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7f5a26` | **LOAD** | `(unique, 0x100000ac, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 21 | `0x7f5a26` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 22 | `0x7f5a26` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x7f5a28` | **CBRANCH** | `` | `(ram, 0x7f5a2c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f5a28` | **COPY** | `(unique, 0x10000090, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7f5a2a` | **COPY** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x7f5a2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x7f5a2c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000008c, 4), (unique, 0x10000090, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x7f5a30` | **CBRANCH** | `` | `(ram, 0x7f5a12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7f5a30` | **COPY** | `(unique, 0x10000088, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7f5a32` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x7f5a34` | **CBRANCH** | `` | `(ram, 0x7f5a64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7f5a36` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7f5a36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x7f5a36` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7f5a3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x7f5a3c` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 37 | `0x7f5a3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7f5a3c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 39 | `0x7f5a3c` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7f5a3c` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7f5a3c` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7f5a3c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7f5a3c` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x7f5a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7f5a3f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 46 | `0x7f5a3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x7f5a3f` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f5a3f` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7f5a3f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x7f5a3f` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7f5a3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x7f5a46` | **BRANCH** | `` | `(ram, 0x7f5a8f, 1)` | Unconditional jump to target address |
| 53 | `0x7f5a46` | **COPY** | `(unique, 0x10000098, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x7f5a4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7f5a4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7f5a4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 57 | `0x7f5a4f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f5a4f` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f5a4f` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7f5a4f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7f5a4f` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7f5a4f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7f5a57` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 64 | `0x7f5a57` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7f5a57` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7f5a57` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x7f5a57` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f5a57` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7f5a59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 70 | `0x7f5a59` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x7f5a59` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7f5a59` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7f5a59` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7f5a59` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7f5a59` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7f5a59` | **CAST** | `(unique, 0x100000a8, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7f5a5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x7f5a63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 79 | `0x7f5a63` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 80 | `0x7f5a63` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 81 | `0x7f5a63` | **COPY** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |
| 82 | `0x7f5a63` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 83 | `0x7f5a63` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x7f5a75` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Integer addition |
| 85 | `0x7f5a75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7f5a75` | **CALLIND** | `(unique, 0x100000b4, 4)` | `(unique, 0x17200, 4), (ram, 0xc97b90, 4), (const, 0x40411...` | Indirect (virtual/computed) function call |
| 87 | `0x7f5a75` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7f5a75` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7f5a75` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7f5a75` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7f5a75` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7f5a75` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| 93 | `0x7f5a75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x7f5a86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 95 | `0x7f5a86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7f5a86` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x7f5a86` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x7f5a86` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x7f5a86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x7f5a86` | **CAST** | `(unique, 0x100000b8, 4)` | `(ram, 0xc97b8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7f5a89` | **COPY** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x7f5a8f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x7f5a8f` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x7f5a8f` | **MULTIEQUAL** | `(ram, 0xc97b8c, 4)` | `(unique, 0x10000098, 4), (unique, 0x1000009c, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x7f5a8f` | **MULTIEQUAL** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (ram, 0xc97b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x7f5a8f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x7f5a8f` | **MULTIEQUAL** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (ram, 0xc9bf1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x7f5aa0` | **INT_NEGATE** | `(register, 0x0, 4)` | `(ram, 0xc9bf1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 109 | `0x7f5aa2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 110 | `0x7f5aa5` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 111 | `0x7f5aa8` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x7f5ab5` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 113 | `0x7f5ab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x7f5ab5` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 115 | `0x7f5ab5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7f5ab5` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7f5ab5` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7f5ab5` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7f5ab5` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7f5ab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7f5ab8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x7f5aba` | **CBRANCH** | `` | `(ram, 0x7f5ac2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7f5abe` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x7f5ac1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x7f5ac1` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 126 | `0x7f5ac1` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 127 | `0x7f5ac1` | **COPY** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |
| 128 | `0x7f5ac1` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 129 | `0x7f5ac1` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7f5ac2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x100000...` | Store value to memory address |
| 131 | `0x7f5ac2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7f5ac2` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7f5ac2` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7f5ac2` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7f5ac2` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7f5ac2` | **CAST** | `(unique, 0x100000c8, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7f5ac4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 138 | `0x7f5ac4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7f5ac4` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x7f5ac4` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7f5ac4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x7f5ac4` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x7f5ac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x7f5acb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7f5acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 146 | `0x7f5acd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x7f5acd` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7f5acd` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x7f5acd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x7f5acd` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x7f5acd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 152 | `0x7f5acd` | **CAST** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7f5ad0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 154 | `0x7f5ad0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x7f5ad0` | **INDIRECT** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7f5ad0` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x7f5ad0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7f5ad0` | **INDIRECT** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x7f5ad0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x7f5ad5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7f5adb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 162 | `0x7f5adb` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 163 | `0x7f5adb` | **COPY** | `(ram, 0xc97b8c, 4)` | `(ram, 0xc97b8c, 4)` | Direct copy/assignment of a value |
| 164 | `0x7f5adb` | **COPY** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |
| 165 | `0x7f5adb` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 166 | `0x7f5adb` | **COPY** | `(ram, 0xc9bf1c, 4)` | `(ram, 0xc9bf1c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |