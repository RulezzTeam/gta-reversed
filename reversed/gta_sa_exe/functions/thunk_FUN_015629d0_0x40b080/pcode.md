# P-code Listing: `thunk_FUN_015629d0`

> **Function:** `thunk_FUN_015629d0` | **Entry:** `0x40b080` | **Total ops:** 440

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015674c0` | `0x407480` | — | [method.md](../thunk_FUN_015674c0_0x407480/method.md) | No |
| `FUN_004089a0` | `0x4089a0` | — | [method.md](../FUN_004089a0_0x4089a0/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| ushort | ushort | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c60` | `DAT_008e4c60` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_008e4c60/code.c) | [references.md](../../data/globals/DAT_008e4c60/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x15629d5` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x15629dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 2 | `0x15629dc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x15629dc` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x15629dc` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x15629dc` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x15629dc` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x15629dc` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x15629dc` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x15629de` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x15629e0` | **CBRANCH** | `` | `(ram, 0x1562a9b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x15629e9` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 12 | `0x15629ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x15629ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 14 | `0x15629ec` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x15629f2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x15629f2` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x15629f8` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 18 | `0x15629fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x15629fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 20 | `0x15629fb` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15629fb` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15629fb` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15629fb` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x15629fb` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x15629fb` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x15629fb` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x15629fe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x15629fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x15629fe` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 30 | `0x1562a04` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 31 | `0x1562a04` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x1562a07` | **CBRANCH** | `` | `(ram, 0x1562a33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1562a09` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x1562a09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x1562a09` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 36 | `0x1562a09` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 37 | `0x1562a10` | **CBRANCH** | `` | `(ram, 0x1562a25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1562a12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001eb, 4)` | Load value from memory address |
| 39 | `0x1562a12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 40 | `0x1562a12` | **CAST** | `(unique, 0x100001eb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1562a16` | **CBRANCH** | `` | `(ram, 0x1562a33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1562a1e` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 43 | `0x1562a1e` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x1562a1e` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x1562a1e` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x1562a1e` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1562a1e` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x1562a1e` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x1562a23` | **BRANCH** | `` | `(ram, 0x1562a33, 1)` | Unconditional jump to target address |
| | | | | | |
| 50 | `0x1562a25` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 51 | `0x1562a25` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x1562a28` | **CBRANCH** | `` | `(ram, 0x1562a33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x1562a2b` | **CALL** | `` | `(ram, 0x4089a0, 8), (unique, 0x17200, 4)` | Direct function call |
| 54 | `0x1562a2b` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1562a2b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1562a2b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1562a2b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1562a2b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1562a2b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 60 | `0x1562a33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 61 | `0x1562a33` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x1562a33` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x1562a33` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x1562a33` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x1562a33` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x1562a33` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x1562a35` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 68 | `0x1562a35` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x1562a35` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018b, 4), (unique, 0x17200, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x1562a3c` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 71 | `0x1562a3c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x1562a3c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x1562a3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x1562a40` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 75 | `0x1562a49` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x1562a4c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x1562a4c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x1562a4c` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 79 | `0x1562a52` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 80 | `0x1562a52` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x1562a58` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 82 | `0x1562a5b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 83 | `0x1562a5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 84 | `0x1562a5b` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x1562a5b` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x1562a5b` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x1562a5b` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x1562a5b` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x1562a5b` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x1562a5b` | **PTRSUB** | `(unique, 0x1000016f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x1562a5e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x1562a5e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x1562a5e` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 94 | `0x1562a64` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 95 | `0x1562a64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x1562a67` | **CBRANCH** | `` | `(ram, 0x1562a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x1562a69` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x1562a69` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x1562a69` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 100 | `0x1562a69` | **PTRSUB** | `(unique, 0x1000017f, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x1562a70` | **CBRANCH** | `` | `(ram, 0x1562a87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x1562a72` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001f3, 4)` | Load value from memory address |
| 103 | `0x1562a72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 104 | `0x1562a72` | **CAST** | `(unique, 0x100001f3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1562a76` | **CBRANCH** | `` | `(ram, 0x1562a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x1562a80` | **CALL** | `` | `(ram, 0x407480, 8), (ram, 0x8e4c60, 4)` | Direct function call |
| 107 | `0x1562a80` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x1562a80` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x1562a80` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1562a80` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1562a80` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1562a80` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x1562a85` | **BRANCH** | `` | `(ram, 0x1562a95, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x1562a87` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 115 | `0x1562a87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x1562a8a` | **CBRANCH** | `` | `(ram, 0x1562a95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x1562a8d` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x8, 4)` | Direct function call |
| 118 | `0x1562a8d` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1562a8d` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x1562a8d` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x1562a8d` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x1562a8d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x1562a8d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 124 | `0x1562a95` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 125 | `0x1562a95` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1562a95` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x1562a95` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x1562a95` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x1562a95` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x1562a95` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x1562a95` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1562a95` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x1562a95` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x1562a95` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x1562a95` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x1562a95` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 137 | `0x1562a9b` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x1562a9b` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x1562a9b` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x1562a9b` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x1562a9b` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x1562a9b` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x1562a9b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x1562aa4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001f7, 4), (const, 0x8e4c20, 4)` | Signed integer less-than (<) |
| 145 | `0x1562aa4` | **CBRANCH** | `` | `(ram, 0x15629dc, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 146 | `0x1562aa4` | **CAST** | `(unique, 0x100001f7, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x1562aae` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x1562ab8` | **CALL** | `` | `(ram, 0x4087e0, 8), (const, 0x7, 4), (const, 0x2, 4)` | Direct function call |
| 149 | `0x1562ab8` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x1562ab8` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x1562ab8` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x1562ab8` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1562ab8` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x1562ab8` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x1562ac5` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x8d2618, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 156 | `0x1562acb` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 157 | `0x1562acb` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1562acb` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x1562acb` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x1562acb` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x1562acb` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x1562acb` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x1562acb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1562acd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| 165 | `0x1562acd` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x1562acd` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x1562acd` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2)` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x1562acd` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x1562acd` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x1562acd` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x1562acd` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x1562acf` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 173 | `0x1562ad2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 174 | `0x1562ad4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 175 | `0x1562ad4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000193, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 176 | `0x1562ad4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001fb, 4)` | Load value from memory address |
| 177 | `0x1562ad4` | **PTRSUB** | `(unique, 0x10000193, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x1562ad4` | **CAST** | `(unique, 0x100001fb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x1562adc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x7d0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x1562ae0` | **CBRANCH** | `` | `(ram, 0x1562c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x1562ae6` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 182 | `0x1562aec` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x1562aef` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x1562aef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x1562aef` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 186 | `0x1562af5` | **PTRADD** | `(unique, 0x100001ff, 4)` | `(unique, 0x1000013b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x1562af5` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x1562af5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x1562afb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 190 | `0x1562afe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x1562afe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 192 | `0x1562afe` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x1562afe` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x1562afe` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x1562afe` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x1562afe` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x1562afe` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x1562afe` | **PTRSUB** | `(unique, 0x10000173, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x1562afe` | **COPY** | `(unique, 0x100001db, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 200 | `0x1562afe` | **COPY** | `(unique, 0x100001e3, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 201 | `0x1562b01` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x1562b01` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x1562b01` | **PTRSUB** | `(unique, 0x1000015f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x1562b07` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 205 | `0x1562b07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 206 | `0x1562b0a` | **CBRANCH** | `` | `(ram, 0x1562b85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 207 | `0x1562b0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000183, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 208 | `0x1562b0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 209 | `0x1562b0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 210 | `0x1562b0c` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 211 | `0x1562b13` | **CBRANCH** | `` | `(ram, 0x1562b77, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x1562b15` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 213 | `0x1562b15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x1562b19` | **CBRANCH** | `` | `(ram, 0x1562b85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x1562b29` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000203, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 216 | `0x1562b29` | **CAST** | `(unique, 0x10000203, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x1562b30` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 218 | `0x1562b30` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 219 | `0x1562b32` | **INT_ADD** | `(unique, 0x100000d3, 2)` | `(unique, 0x10000103, 2), (unique, 0x10000105, 2)` | Integer addition |
| 220 | `0x1562b32` | **INT_SDIV** | `(unique, 0x100000ed, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 221 | `0x1562b3a` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x100000d3, 2), (unique, 0x100000d9, 2)` | Integer subtraction |
| | | | | | |
| 222 | `0x1562b3e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c60, 4)` | Load value from memory address |
| | | | | | |
| 223 | `0x1562b41` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 224 | `0x1562b41` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x1562b41` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x1562b41` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x1562b41` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x1562b41` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x1562b41` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 230 | `0x1562b46` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000207, 4), (unique, 0x100001e3, 4)` | Integer subtraction |
| 231 | `0x1562b46` | **CAST** | `(unique, 0x10000207, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x1562b4d` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 233 | `0x1562b4d` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 234 | `0x1562b4f` | **INT_ADD** | `(unique, 0x1000008a, 2)` | `(unique, 0x100000fd, 2), (unique, 0x100000ff, 2)` | Integer addition |
| 235 | `0x1562b4f` | **INT_SDIV** | `(unique, 0x100000f5, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 236 | `0x1562b57` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x1000008a, 2), (unique, 0x100000cf, 2)` | Integer subtraction |
| | | | | | |
| 237 | `0x1562b59` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x1562b59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020b, 4), (register, 0x...` | Store value to memory address |
| 239 | `0x1562b59` | **SUBPIECE** | `(unique, 0x100000cf, 2)` | `(unique, 0x100001ab, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x1562b59` | **SUBPIECE** | `(unique, 0x100000fd, 2)` | `(unique, 0x100000f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 241 | `0x1562b59` | **SUBPIECE** | `(unique, 0x100000ff, 2)` | `(unique, 0x100001b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 242 | `0x1562b59` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x1562b59` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x1562b59` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x1562b59` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x1562b59` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x1562b59` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x1562b59` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x1562b59` | **INT_SRIGHT** | `(unique, 0x100001ab, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 250 | `0x1562b59` | **INT_SRIGHT** | `(unique, 0x100001b3, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 251 | `0x1562b59` | **CAST** | `(unique, 0x1000020b, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x1562b5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001db, 4), (register, 0x...` | Store value to memory address |
| 253 | `0x1562b5d` | **SUBPIECE** | `(unique, 0x100000d9, 2)` | `(unique, 0x100001b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 254 | `0x1562b5d` | **SUBPIECE** | `(unique, 0x10000103, 2)` | `(unique, 0x100000ed, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 255 | `0x1562b5d` | **SUBPIECE** | `(unique, 0x10000105, 2)` | `(unique, 0x100001bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 256 | `0x1562b5d` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x1562b5d` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x1562b5d` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x1562b5d` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x1562b5d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x1562b5d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x1562b5d` | **INT_SRIGHT** | `(unique, 0x100001b7, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 263 | `0x1562b5d` | **INT_SRIGHT** | `(unique, 0x100001bf, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 264 | `0x1562b60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 265 | `0x1562b60` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 266 | `0x1562b70` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 267 | `0x1562b70` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 268 | `0x1562b70` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 269 | `0x1562b70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 270 | `0x1562b70` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x1562b70` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x1562b70` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x1562b70` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x1562b70` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x1562b70` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x1562b70` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x1562b75` | **BRANCH** | `` | `(ram, 0x1562b85, 1)` | Unconditional jump to target address |
| | | | | | |
| 278 | `0x1562b77` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 279 | `0x1562b77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 280 | `0x1562b7a` | **CBRANCH** | `` | `(ram, 0x1562b85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x1562b7d` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 282 | `0x1562b7d` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x1562b7d` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x1562b7d` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x1562b7d` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x1562b7d` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x1562b7d` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 288 | `0x1562b85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| 289 | `0x1562b85` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x1562b85` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x1562b85` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x1562b85` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x1562b85` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x1562b85` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 295 | `0x1562b87` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 296 | `0x1562b8a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 297 | `0x1562b8c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 298 | `0x1562b8c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000197, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 299 | `0x1562b8c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000213, 4)` | Load value from memory address |
| 300 | `0x1562b8c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 301 | `0x1562b8c` | **PTRSUB** | `(unique, 0x10000197, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 302 | `0x1562b8c` | **CAST** | `(unique, 0x10000213, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x1562b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 304 | `0x1562b94` | **PTRSUB** | `(unique, 0x1000018f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 305 | `0x1562b94` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000018f, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 306 | `0x1562b9b` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer addition |
| 307 | `0x1562b9b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x1562b9b` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 309 | `0x1562b9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x1562b9f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4e20, 4)` | Integer addition |
| | | | | | |
| 311 | `0x1562ba8` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 312 | `0x1562bab` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 313 | `0x1562bab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 314 | `0x1562bab` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 315 | `0x1562bb1` | **PTRADD** | `(unique, 0x1000021b, 4)` | `(unique, 0x1000013f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 316 | `0x1562bb1` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x8e4cc0, 4)` | Pointer subtraction or struct field offset access |
| 317 | `0x1562bb1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x1562bb7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 319 | `0x1562bba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000177, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 320 | `0x1562bba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 321 | `0x1562bba` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x1562bba` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x1562bba` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x1562bba` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x1562bba` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x1562bba` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x1562bba` | **PTRSUB** | `(unique, 0x10000177, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| 328 | `0x1562bba` | **COPY** | `(unique, 0x100001df, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 329 | `0x1562bba` | **COPY** | `(unique, 0x100001e7, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 330 | `0x1562bbd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000167, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x1562bbd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 332 | `0x1562bbd` | **PTRSUB** | `(unique, 0x10000167, 4)` | `(const, 0x0, 4), (const, 0x8e4cc6, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 333 | `0x1562bc3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 334 | `0x1562bc3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 335 | `0x1562bc6` | **CBRANCH** | `` | `(ram, 0x1562c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 336 | `0x1562bc8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000187, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 337 | `0x1562bc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 338 | `0x1562bc8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 339 | `0x1562bc8` | **PTRSUB** | `(unique, 0x10000187, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 340 | `0x1562bcf` | **CBRANCH** | `` | `(ram, 0x1562c33, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 341 | `0x1562bd1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 342 | `0x1562bd1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 343 | `0x1562bd5` | **CBRANCH** | `` | `(ram, 0x1562c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x1562be5` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x1000021f, 4), (ram, 0x9654b4, 4)` | Integer subtraction |
| 345 | `0x1562be5` | **CAST** | `(unique, 0x1000021f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 346 | `0x1562bec` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 347 | `0x1562bec` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 348 | `0x1562bee` | **INT_ADD** | `(unique, 0x100000e3, 2)` | `(unique, 0x1000011f, 2), (unique, 0x10000121, 2)` | Integer addition |
| 349 | `0x1562bee` | **INT_SDIV** | `(unique, 0x10000109, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 350 | `0x1562bf6` | **INT_SUB** | `(register, 0x18, 2)` | `(unique, 0x100000e3, 2), (unique, 0x100000e9, 2)` | Integer subtraction |
| | | | | | |
| 351 | `0x1562bfa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (ram, 0x8e4c60, 4)` | Load value from memory address |
| | | | | | |
| 352 | `0x1562bfd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 353 | `0x1562bfd` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x1562bfd` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x1562bfd` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x1562bfd` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x1562bfd` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x1562bfd` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 359 | `0x1562c02` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x10000223, 4), (unique, 0x100001e7, 4)` | Integer subtraction |
| 360 | `0x1562c02` | **CAST** | `(unique, 0x10000223, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 361 | `0x1562c09` | **INT_SEXT** | `(unique, 0x78300, 8)` | `(register, 0x8, 4)` | Sign-extend integer to a larger bit-width |
| 362 | `0x1562c09` | **INT_MULT** | `(unique, 0x78500, 8)` | `(unique, 0x78300, 8), (const, 0x66666667, 8)` | Integer multiplication |
| | | | | | |
| 363 | `0x1562c0b` | **INT_ADD** | `(unique, 0x100000b1, 2)` | `(unique, 0x10000119, 2), (unique, 0x1000011b, 2)` | Integer addition |
| 364 | `0x1562c0b` | **INT_SDIV** | `(unique, 0x10000111, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 365 | `0x1562c13` | **INT_SUB** | `(register, 0x8, 2)` | `(unique, 0x100000b1, 2), (unique, 0x100000df, 2)` | Integer subtraction |
| | | | | | |
| 366 | `0x1562c15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 367 | `0x1562c15` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000227, 4), (register, 0x...` | Store value to memory address |
| 368 | `0x1562c15` | **SUBPIECE** | `(unique, 0x100000df, 2)` | `(unique, 0x100001c3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 369 | `0x1562c15` | **SUBPIECE** | `(unique, 0x10000119, 2)` | `(unique, 0x10000111, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 370 | `0x1562c15` | **SUBPIECE** | `(unique, 0x1000011b, 2)` | `(unique, 0x100001cb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 371 | `0x1562c15` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x1562c15` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x1562c15` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x1562c15` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x1562c15` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x1562c15` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x1562c15` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x8e4cc2, 4)` | Pointer subtraction or struct field offset access |
| 378 | `0x1562c15` | **INT_SRIGHT** | `(unique, 0x100001c3, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 379 | `0x1562c15` | **INT_SRIGHT** | `(unique, 0x100001cb, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 380 | `0x1562c15` | **CAST** | `(unique, 0x10000227, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x1562c19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001df, 4), (register, 0x...` | Store value to memory address |
| 382 | `0x1562c19` | **SUBPIECE** | `(unique, 0x100000e9, 2)` | `(unique, 0x100001cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 383 | `0x1562c19` | **SUBPIECE** | `(unique, 0x1000011f, 2)` | `(unique, 0x10000109, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 384 | `0x1562c19` | **SUBPIECE** | `(unique, 0x10000121, 2)` | `(unique, 0x100001d7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 385 | `0x1562c19` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x1562c19` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x1562c19` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x1562c19` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x1562c19` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x1562c19` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x1562c19` | **INT_SRIGHT** | `(unique, 0x100001cf, 8)` | `(unique, 0x78500, 8), (const, 0x3f, 4)` | Signed (arithmetic) right bit shift |
| 392 | `0x1562c19` | **INT_SRIGHT** | `(unique, 0x100001d7, 4)` | `(register, 0x8, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 393 | `0x1562c1c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 394 | `0x1562c1c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 395 | `0x1562c2c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0x9654b4, 4), (const, 0x2, 4)` | Integer addition |
| 396 | `0x1562c2c` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 397 | `0x1562c2c` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 398 | `0x1562c2c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x18, 2)` | Store value to memory address |
| 399 | `0x1562c2c` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x1562c2c` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x1562c2c` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x1562c2c` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x1562c2c` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x1562c2c` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x40f, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x1562c2c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 406 | `0x1562c31` | **BRANCH** | `` | `(ram, 0x1562c41, 1)` | Unconditional jump to target address |
| | | | | | |
| 407 | `0x1562c33` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 408 | `0x1562c33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 409 | `0x1562c36` | **CBRANCH** | `` | `(ram, 0x1562c41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x1562c39` | **CALL** | `` | `(ram, 0x4089a0, 8), (register, 0x18, 4)` | Direct function call |
| 411 | `0x1562c39` | **INDIRECT** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x1562c39` | **INDIRECT** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x1562c39` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x1562c39` | **INDIRECT** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x1562c39` | **INDIRECT** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x1562c39` | **INDIRECT** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 417 | `0x1562c41` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| 418 | `0x1562c41` | **MULTIEQUAL** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2), (ram, 0x8e4ba8, 2...` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x1562c41` | **MULTIEQUAL** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2), (ram, 0x8e4bac, 2...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x1562c41` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4), (ram, 0x8e4bb0, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x1562c41` | **MULTIEQUAL** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4), (ram, 0x8e4c20, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x1562c41` | **MULTIEQUAL** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4), (ram, 0x8e4c60, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x1562c41` | **MULTIEQUAL** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4), (ram, 0x9654b4, 4), (ram, 0x9654b4, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 424 | `0x1562c45` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 425 | `0x1562c45` | **CBRANCH** | `` | `(ram, 0x1562acd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 426 | `0x1562c4b` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 427 | `0x1562c58` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000022f, 4), (const, 0x8d2690, 4)` | Signed integer less-than (<) |
| 428 | `0x1562c58` | **CBRANCH** | `` | `(ram, 0x1562acb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 429 | `0x1562c58` | **CAST** | `(unique, 0x1000022f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x1562c63` | **COPY** | `(ram, 0x8e4c20, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 431 | `0x1562c6d` | **COPY** | `(ram, 0x8e4bac, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 432 | `0x1562c73` | **COPY** | `(ram, 0x8e4ba8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x1562c7b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 434 | `0x1562c7b` | **COPY** | `(ram, 0x8e4ba8, 2)` | `(ram, 0x8e4ba8, 2)` | Direct copy/assignment of a value |
| 435 | `0x1562c7b` | **COPY** | `(ram, 0x8e4bac, 2)` | `(ram, 0x8e4bac, 2)` | Direct copy/assignment of a value |
| 436 | `0x1562c7b` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 437 | `0x1562c7b` | **COPY** | `(ram, 0x8e4c20, 4)` | `(ram, 0x8e4c20, 4)` | Direct copy/assignment of a value |
| 438 | `0x1562c7b` | **COPY** | `(ram, 0x8e4c60, 4)` | `(ram, 0x8e4c60, 4)` | Direct copy/assignment of a value |
| 439 | `0x1562c7b` | **COPY** | `(ram, 0x9654b4, 4)` | `(ram, 0x9654b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **RETURN** | Return from current function |