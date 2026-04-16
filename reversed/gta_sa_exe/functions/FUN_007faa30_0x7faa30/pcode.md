# P-code Listing: `FUN_007faa30`

> **Function:** `FUN_007faa30` | **Entry:** `0x7faa30` | **Total ops:** 282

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
| undefined4 | undefined4 | — |
| char | char | — |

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
| 0 | `0x7faa38` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7faa3a` | **LOAD** | `(unique, 0x100000fc, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7faa3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x7faa3a` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x7faa3d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7faa40` | **INT_NOTEQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x17000, 1), (const, 0x11, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7faa43` | **CBRANCH** | `` | `(ram, 0x7faa51, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7faa43` | **MULTIEQUAL** | `(unique, 0x100000c9, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x7faa43` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7faa43` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x7faa45` | **LOAD** | `(unique, 0x10000100, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x7faa45` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x7faa45` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x7faa48` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x7faa4b` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000c9, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x7faa57` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x100000c9, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x7faa58` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x7faa5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c58, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x7faa5c` | **CBRANCH** | `` | `(ram, 0x7faa9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x7faa63` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(ram, 0xc97c60, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x7faa63` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7faa66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x7faa66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x1c, 4)` | Integer equality comparison (==) |
| 23 | `0x7faa66` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7faa66` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x7faa66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7faa69` | **CBRANCH** | `` | `(ram, 0x7faade, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x7faa6b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 28 | `0x7faa74` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000130, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x7faa74` | **INT_EQUAL** | `(unique, 0x4a500, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x7faa74` | **CAST** | `(unique, 0x10000130, 4)` | `(unique, 0x6d00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7faa77` | **CBRANCH** | `` | `(ram, 0x7faa94, 1), (unique, 0x4a500, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7faa79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x7faa7b` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x10000134, 4)` | Integer subtraction |
| 34 | `0x7faa7b` | **COPY** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 35 | `0x7faa7b` | **CAST** | `(unique, 0x10000134, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x7faa7d` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0xc, 4), (unique, 0x10000138, 4)` | Integer addition |
| 37 | `0x7faa7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x7faa7d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000108, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x7faa7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x7faa7d` | **CAST** | `(unique, 0x10000138, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 41 | `0x7faa7d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7faa80` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 43 | `0x7faa80` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x7faa82` | **CBRANCH** | `` | `(ram, 0x7faad4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7faa84` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7faa87` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 47 | `0x7faa87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 48 | `0x7faa88` | **CBRANCH** | `` | `(ram, 0x7faa7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x7faa94` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (ram, 0xc97c58, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x7faa96` | **CBRANCH** | `` | `(ram, 0x7fabc1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x7faaa1` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c58, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 52 | `0x7faaa3` | **CBRANCH** | `` | `(ram, 0x7fab04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x7faaab` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97c5c, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 54 | `0x7faaae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc97c60, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x7faaba` | **CBRANCH** | `` | `(ram, 0x7faae8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7faac5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 57 | `0x7faac9` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 58 | `0x7faac9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x7faac9` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Indirect (virtual/computed) function call |
| 60 | `0x7faac9` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7faac9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7faac9` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7faac9` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(register, 0x0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7faac9` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7faac9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7faad2` | **BRANCH** | `` | `(ram, 0x7faaff, 1)` | Unconditional jump to target address |
| | | | | | |
| 67 | `0x7faade` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 68 | `0x7faadf` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x7faae2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (ram, 0xc97c58, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 70 | `0x7faae4` | **CBRANCH** | `` | `(ram, 0x7faa66, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x7faaeb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 72 | `0x7faaf6` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(ram, 0xc97b24, 4), (const, 0x13c, 4)` | Integer addition |
| 73 | `0x7faaf6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x7faaf6` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c60, 4), (register, 0x0,...` | Indirect (virtual/computed) function call |
| 75 | `0x7faaf6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x7faaf6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x7faaf6` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x7faaf6` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(register, 0x0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7faaf6` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x7faaf6` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0x1040411, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x7faaf6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7fab04` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x7fab04` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x7fab04` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x7fab04` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x7fab04` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x7fab0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x7fab12` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x158, 4)` | Integer addition |
| 89 | `0x7fab12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x7fab12` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 91 | `0x7fab12` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7fab12` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7fab12` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x7fab12` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7fab12` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7fab12` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7fab18` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 98 | `0x7fab1a` | **CBRANCH** | `` | `(ram, 0x7fabad, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x7fab2b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x7fab35` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(ram, 0xc97c58, 4), (const, 0xc, 4)` | Integer multiplication |
| 101 | `0x7fab35` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(ram, 0xc97c60, 4), (unique, 0x6a00, 4)` | Integer addition |
| 102 | `0x7fab35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 103 | `0x7fab35` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x7fab35` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7fab35` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7fab35` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7fab35` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7fab35` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7fab46` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97c60, 4), (const, 0x4, 4)` | Integer addition |
| 110 | `0x7fab46` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xc97c58, 4), (const, 0xc, 4)` | Integer multiplication |
| 111 | `0x7fab46` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 112 | `0x7fab46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1c, 4)` | Store value to memory address |
| 113 | `0x7fab46` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7fab46` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7fab46` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7fab46` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7fab46` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7fab46` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7fab50` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 120 | `0x7fab54` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 121 | `0x7fab54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x7fab54` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x1c, 4), (const, 0x4041...` | Indirect (virtual/computed) function call |
| 123 | `0x7fab54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7fab54` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7fab54` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7fab54` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7fab54` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7fab54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x7fab6e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97c60, 4), (const, 0x8, 4)` | Integer addition |
| 130 | `0x7fab6e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xc97c58, 4), (const, 0xc, 4)` | Integer multiplication |
| 131 | `0x7fab6e` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 132 | `0x7fab6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 133 | `0x7fab6e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fab6e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fab6e` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fab6e` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7fab6e` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7fab6e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7fab82` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97c60, 4), (const, 0x8, 4)` | Integer addition |
| 140 | `0x7fab82` | **INT_MULT** | `(unique, 0x7200, 4)` | `(ram, 0xc97c58, 4), (const, 0xc, 4)` | Integer multiplication |
| 141 | `0x7fab82` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 142 | `0x7fab82` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 143 | `0x7fab82` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x7fab88` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x10000174, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 145 | `0x7fab88` | **COPY** | `(unique, 0x10000114, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 146 | `0x7fab88` | **COPY** | `(unique, 0x10000124, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 147 | `0x7fab88` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x7fab8b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 149 | `0x7fab8b` | **CBRANCH** | `` | `(ram, 0x7fab8d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x7fab8b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 151 | `0x7fab8b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 152 | `0x7fab8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 153 | `0x7fab8b` | **BRANCH** | `` | `(ram, 0x7fab8b, 1)` | Unconditional jump to target address |
| 154 | `0x7fab8b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7fab8b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000118, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7fab8b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000128, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7fab8b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x7fab8b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7fab8b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7fab8b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7fab8b` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7fab8b` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7fab8b` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7fab8b` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7fab8b` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7fab8b` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x7fab8b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 168 | `0x7fab8b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7fab8b` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 170 | `0x7fab8b` | **COPY** | `(unique, 0x10000128, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x7fab8f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 172 | `0x7fab8f` | **COPY** | `(unique, 0x1000010c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 173 | `0x7fab8f` | **COPY** | `(unique, 0x1000011c, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x7fab92` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0x7fab92` | **CBRANCH** | `` | `(ram, 0x7fab94, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x7fab92` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 177 | `0x7fab92` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (const, 0x1, 4)` | Integer addition |
| 178 | `0x7fab92` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4), (const, 0x1, 4)` | Integer addition |
| 179 | `0x7fab92` | **LOAD** | `(unique, 0x10000104, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 180 | `0x7fab92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000188, 4), (unique, 0x12...` | Store value to memory address |
| 181 | `0x7fab92` | **BRANCH** | `` | `(ram, 0x7fab92, 1)` | Unconditional jump to target address |
| 182 | `0x7fab92` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7fab92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000010c, 4), (unique, 0x10000110, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7fab92` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000011c, 4), (unique, 0x10000120, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7fab92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7fab92` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x7fab92` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7fab92` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7fab92` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7fab92` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7fab92` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7fab92` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7fab92` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7fab92` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7fab92` | **SUBPIECE** | `(unique, 0x12e00, 1)` | `(unique, 0x10000104, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 196 | `0x7fab92` | **COPY** | `(unique, 0x10000110, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 197 | `0x7fab92` | **COPY** | `(unique, 0x10000120, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 198 | `0x7fab92` | **CAST** | `(unique, 0x10000178, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 199 | `0x7fab92` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| 200 | `0x7fab92` | **CAST** | `(unique, 0x10000180, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 201 | `0x7fab92` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| 202 | `0x7fab92` | **CAST** | `(unique, 0x10000188, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x7fab9a` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc97c58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 204 | `0x7fab9c` | **COPY** | `(ram, 0xc97c58, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 205 | `0x7faba1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x7faba6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 207 | `0x7faba8` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x7fabac` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 209 | `0x7fabac` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 210 | `0x7fabac` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 211 | `0x7fabac` | **COPY** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4)` | Direct copy/assignment of a value |
| 212 | `0x7fabac` | **COPY** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4)` | Direct copy/assignment of a value |
| 213 | `0x7fabac` | **COPY** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7fabad` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 4)` | Store value to memory address |
| 215 | `0x7fabad` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x7fabad` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7fabad` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7fabad` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7fabad` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x7fabb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x7fabb8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x7fabbc` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 223 | `0x7fabc0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 224 | `0x7fabc0` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 225 | `0x7fabc0` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 226 | `0x7fabc0` | **COPY** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4)` | Direct copy/assignment of a value |
| 227 | `0x7fabc0` | **COPY** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4)` | Direct copy/assignment of a value |
| 228 | `0x7fabc0` | **COPY** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 229 | `0x7fabca` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x8, 4), (const, 0xc, 4)` | Integer multiplication |
| | | | | | |
| 230 | `0x7fabcd` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (ram, 0xc97c60, 4)` | Integer addition |
| | | | | | |
| 231 | `0x7fabd0` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x18, 4), (ram, 0xc97c60, 4)` | Integer addition |
| 232 | `0x7fabd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 233 | `0x7fabd0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 234 | `0x7fabd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 235 | `0x7fabd5` | **CBRANCH** | `` | `(ram, 0x7fabdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 236 | `0x7fabd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 237 | `0x7fabda` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 238 | `0x7fabda` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x7fabda` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 240 | `0x7fabda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7fabda` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7fabda` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7fabda` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7fabda` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7fabda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x7fabdd` | **BRANCH** | `` | `(ram, 0x7fabf3, 1)` | Unconditional jump to target address |
| | | | | | |
| 247 | `0x7fabe6` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 248 | `0x7fabe6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x7fabe6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x7fabe9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0x7fabed` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x17200, 4), (const, 0x158, 4)` | Integer addition |
| 252 | `0x7fabed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 253 | `0x7fabed` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 254 | `0x7fabed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x7fabed` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x7fabed` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x7fabed` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x7fabed` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x7fabed` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7fabf3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7fabf3` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7fabf3` | **MULTIEQUAL** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (ram, 0xc97c58, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7fabf3` | **MULTIEQUAL** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (ram, 0xc97c5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7fabf3` | **MULTIEQUAL** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (ram, 0xc97c60, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x7fac00` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(register, 0x18, 4), (ram, 0xc97c60, 4)` | Integer addition |
| 266 | `0x7fac00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 267 | `0x7fac00` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x7fac06` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 269 | `0x7fac06` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7fac06` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7fac06` | **INDIRECT** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x7fac06` | **INDIRECT** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x7fac06` | **INDIRECT** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 274 | `0x7fac08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x7fac0c` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x7fac0f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 277 | `0x7fac0f` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 278 | `0x7fac0f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 279 | `0x7fac0f` | **COPY** | `(ram, 0xc97c58, 4)` | `(ram, 0xc97c58, 4)` | Direct copy/assignment of a value |
| 280 | `0x7fac0f` | **COPY** | `(ram, 0xc97c5c, 4)` | `(ram, 0xc97c5c, 4)` | Direct copy/assignment of a value |
| 281 | `0x7fac0f` | **COPY** | `(ram, 0xc97c60, 4)` | `(ram, 0xc97c60, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |