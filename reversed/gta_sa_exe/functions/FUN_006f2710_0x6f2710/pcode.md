# P-code Listing: `FUN_006f2710`

> **Function:** `FUN_006f2710` | **Entry:** `0x6f2710` | **Total ops:** 229

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| short | short | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f2715` | **COPY** | `(ram, 0xc27994, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6f271a` | **COPY** | `(ram, 0xc27998, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x6f271f` | **COPY** | `(ram, 0xc2799c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x6f2725` | **COPY** | `(ram, 0xc279a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x6f2730` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x6f2732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x6f2738` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 7 | `0x6f2738` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x6f273b` | **CBRANCH** | `` | `(ram, 0x6f2742, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6f273d` | **PTRSUB** | `(unique, 0x100001ac, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x6f273d` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x6f2742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x6f2742` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x6f2744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x6f274a` | **CBRANCH** | `` | `(ram, 0x6f2751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x6f274c` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x6f274c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x6f274f` | **BRANCH** | `` | `(ram, 0x6f2756, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x6f2751` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x6f2756` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x6f275c` | **LOAD** | `(unique, 0x100001b4, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6f275c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6f275c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x6f276b` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x6f276f` | **FLOAT_MULT** | `(unique, 0x10000107, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x6f2771` | **FLOAT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x10000107, 4), (unique, 0x1000012f, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x6f2773` | **FLOAT_SQRT** | `(unique, 0x10000137, 4)` | `(unique, 0x10000133, 4)` | Floating-point square root |
| | | | | | |
| 27 | `0x6f277d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000137, 4)` | Floating-point less-than |
| | | | | | |
| 28 | `0x6f2780` | **CBRANCH** | `` | `(ram, 0x6f2790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6f2780` | **COPY** | `(unique, 0x1000019a, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 30 | `0x6f2780` | **COPY** | `(unique, 0x100001a2, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x6f2782` | **FLOAT_DIV** | `(unique, 0x1000013b, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000137, 4)` | Floating-point division |
| | | | | | |
| 32 | `0x6f278a` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(unique, 0x1000013b, 4), (ram, 0xb6f9ac, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x6f278c` | **FLOAT_MULT** | `(unique, 0x10000147, 4)` | `(unique, 0x1000013b, 4), (ram, 0xb6f9b0, 4)` | Floating-point multiplication |
| | | | | | |
| 34 | `0x6f278e` | **BRANCH** | `` | `(ram, 0x6f2792, 1)` | Unconditional jump to target address |
| 35 | `0x6f278e` | **COPY** | `(unique, 0x10000196, 4)` | `(unique, 0x1000010b, 4)` | Direct copy/assignment of a value |
| 36 | `0x6f278e` | **COPY** | `(unique, 0x1000019e, 4)` | `(unique, 0x10000147, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x6f2792` | **MULTIEQUAL** | `(unique, 0x1000010f, 4)` | `(unique, 0x10000196, 4), (unique, 0x1000019a, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x6f2792` | **MULTIEQUAL** | `(unique, 0x10000127, 4)` | `(unique, 0x1000019e, 4), (unique, 0x100001a2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x6f2797` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x6f2797` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x6f279a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x6f279c` | **CBRANCH** | `` | `(ram, 0x6f292e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x6f27a6` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x6f27ac` | **BRANCH** | `` | `(ram, 0x6f27b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x6f27b2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x6f27b2` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xc27994, 4)` | `(ram, 0xc27994, 4), (ram, 0xc27994, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xc27998, 4)` | `(ram, 0xc27998, 4), (ram, 0xc27998, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xc2799c, 4)` | `(ram, 0xc2799c, 4), (ram, 0xc2799c, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x6f27b2` | **MULTIEQUAL** | `(ram, 0xc279a0, 4)` | `(ram, 0xc279a0, 4), (ram, 0xc279a0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x6f27b2` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (unique, 0x10000165, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x6f27b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x6f27b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x6f27ba` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 59 | `0x6f27bb` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 60 | `0x6f27c1` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 61 | `0x6f27c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x6f27c1` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 63 | `0x6f27c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 64 | `0x6f27c1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x6f27c9` | **CBRANCH** | `` | `(ram, 0x6f2924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x6f27cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x6f27d1` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 68 | `0x6f27d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x6f27d3` | **CBRANCH** | `` | `(ram, 0x6f2924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x6f27d9` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x1c, 4), (const, 0x590, 4)` | Integer addition |
| 71 | `0x6f27d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 72 | `0x6f27d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 73 | `0x6f27d9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x6f27e0` | **CBRANCH** | `` | `(ram, 0x6f2924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x6f27e6` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x1c, 4), (const, 0x644, 4)` | Integer addition |
| 76 | `0x6f27e6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 77 | `0x6f27e6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 78 | `0x6f27e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x6f27ee` | **CBRANCH** | `` | `(ram, 0x6f2924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x6f27f4` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 81 | `0x6f27f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x6f27f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x6f27f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x6f27f9` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 85 | `0x6f27f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x6f27fc` | **CBRANCH** | `` | `(ram, 0x6f2801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x6f27fe` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 88 | `0x6f27fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x6f2801` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x6f2801` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x6f2803` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x6f2805` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 93 | `0x6f280d` | **CBRANCH** | `` | `(ram, 0x6f2814, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x6f280f` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 95 | `0x6f2812` | **BRANCH** | `` | `(ram, 0x6f2817, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x6f2814` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 97 | `0x6f2817` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 98 | `0x6f2817` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x6f2817` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x6f2817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x6f281a` | **FLOAT_SUB** | `(unique, 0x1000014b, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 102 | `0x6f2822` | **FLOAT_MULT** | `(unique, 0x10000123, 4)` | `(unique, 0x1000014b, 4), (unique, 0x10000127, 4)` | Floating-point multiplication |
| | | | | | |
| 103 | `0x6f2828` | **FLOAT_MULT** | `(unique, 0x10000113, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000010f, 4)` | Floating-point multiplication |
| | | | | | |
| 104 | `0x6f282a` | **FLOAT_ADD** | `(unique, 0x10000117, 4)` | `(unique, 0x10000113, 4), (unique, 0x10000123, 4)` | Floating-point addition |
| | | | | | |
| 105 | `0x6f2834` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000117, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 106 | `0x6f2837` | **CBRANCH** | `` | `(ram, 0x6f2938, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x6f283d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc1700000, 4), (unique, 0x10000117, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 108 | `0x6f2848` | **CBRANCH** | `` | `(ram, 0x6f2924, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x6f2852` | **FLOAT_MULT** | `(unique, 0x10000042, 4)` | `(unique, 0x1000014b, 4), (unique, 0x1000014b, 4)` | Floating-point multiplication |
| | | | | | |
| 110 | `0x6f285a` | **FLOAT_MULT** | `(unique, 0x10000056, 4)` | `(unique, 0x10000032, 4), (unique, 0x10000032, 4)` | Floating-point multiplication |
| | | | | | |
| 111 | `0x6f285e` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000042, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x6f286c` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004a, 4), (const, 0x45c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 113 | `0x6f286f` | **CBRANCH** | `` | `(ram, 0x6f2924, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x6f2879` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x18, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 115 | `0x6f2879` | **CBRANCH** | `` | `(ram, 0x6f288f, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x6f287b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 117 | `0x6f287e` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 118 | `0x6f287f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 119 | `0x6f287f` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x6f287f` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x6f287f` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x6f287f` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x6f287f` | **INDIRECT** | `(ram, 0xc27994, 4)` | `(ram, 0xc27994, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x6f287f` | **INDIRECT** | `(ram, 0xc27998, 4)` | `(ram, 0xc27998, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x6f287f` | **INDIRECT** | `(ram, 0xc2799c, 4)` | `(ram, 0xc2799c, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x6f287f` | **INDIRECT** | `(ram, 0xc279a0, 4)` | `(ram, 0xc279a0, 4), (const, 0x263, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x6f287f` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xc27994, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x6f287f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016e, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x6f288a` | **BRANCH** | `` | `(ram, 0x6f2924, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x6f288f` | **COPY** | `(register, 0x14, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x6f2892` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x6f289a` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x6f289c` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc27994, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x6f28a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 135 | `0x6f28a1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x6f28a1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x6f28a1` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x6f28a1` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(register, 0x14, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x6f28a3` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 140 | `0x6f28a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 141 | `0x6f28a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x6f28a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x6f28a8` | **CBRANCH** | `` | `(ram, 0x6f28af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x6f28aa` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 145 | `0x6f28aa` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x6f28ad` | **BRANCH** | `` | `(ram, 0x6f28b2, 1)` | Unconditional jump to target address |
| | | | | | |
| 147 | `0x6f28af` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 148 | `0x6f28af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x6f28b2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 150 | `0x6f28b2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 151 | `0x6f28b4` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 152 | `0x6f28b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 153 | `0x6f28b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6f28b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x6f28b9` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x6f28bd` | **CBRANCH** | `` | `(ram, 0x6f28c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x6f28bf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 158 | `0x6f28c2` | **BRANCH** | `` | `(ram, 0x6f28c7, 1)` | Unconditional jump to target address |
| | | | | | |
| 159 | `0x6f28c4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 160 | `0x6f28c7` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 161 | `0x6f28c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 162 | `0x6f28c7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x6f28c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x6f28ca` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 165 | `0x6f28d0` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000ac, 4)` | Floating-point multiplication |
| | | | | | |
| 166 | `0x6f28d4` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 167 | `0x6f28d6` | **FLOAT_ADD** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| | | | | | |
| 168 | `0x6f28dc` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 169 | `0x6f28e5` | **CBRANCH** | `` | `(ram, 0x6f28ef, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x6f28ed` | **BRANCH** | `` | `(ram, 0x6f28f1, 1)` | Unconditional jump to target address |
| 171 | `0x6f28ed` | **COPY** | `(unique, 0x10000192, 4)` | `(unique, 0x10000088, 4)` | Direct copy/assignment of a value |
| 172 | `0x6f28ed` | **COPY** | `(unique, 0x100001a6, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x6f28f1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000192, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x6f28f1` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| 175 | `0x6f28f1` | **MULTIEQUAL** | `(register, 0x14, 2)` | `(unique, 0x100001a6, 2), (register, 0x14, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x6f28f2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x6f28f9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 178 | `0x6f28f9` | **CBRANCH** | `` | `(ram, 0x6f28a1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x6f28fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 180 | `0x6f28ff` | **CBRANCH** | `` | `(ram, 0x6f2920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x6f2905` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000004a, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point less-than |
| | | | | | |
| 182 | `0x6f290e` | **CBRANCH** | `` | `(ram, 0x6f2916, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x6f2910` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x1c, 4), (const, 0x36, 4)` | Integer addition |
| 184 | `0x6f2910` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x6f2910` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| 186 | `0x6f2910` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 187 | `0x6f2910` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x6f2914` | **CBRANCH** | `` | `(ram, 0x6f2920, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x6f2916` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x14, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 190 | `0x6f2919` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 191 | `0x6f2919` | **INDIRECT** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x6f2919` | **INDIRECT** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x6f2919` | **INDIRECT** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x6f2919` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x6f2919` | **INDIRECT** | `(ram, 0xc27994, 4)` | `(ram, 0xc27994, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x6f2919` | **INDIRECT** | `(ram, 0xc27998, 4)` | `(ram, 0xc27998, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x6f2919` | **INDIRECT** | `(ram, 0xc2799c, 4)` | `(ram, 0xc2799c, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x6f2919` | **INDIRECT** | `(ram, 0xc279a0, 4)` | `(ram, 0xc279a0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x6f2919` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xc27994, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x6f2919` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000172, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x6f2924` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xc27994, 4)` | `(ram, 0xc27994, 4), (ram, 0xc27994, 4), (ram, 0xc27994, 4...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xc27998, 4)` | `(ram, 0xc27998, 4), (ram, 0xc27998, 4), (ram, 0xc27998, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xc2799c, 4)` | `(ram, 0xc2799c, 4), (ram, 0xc2799c, 4), (ram, 0xc2799c, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x6f2924` | **MULTIEQUAL** | `(ram, 0xc279a0, 4)` | `(ram, 0xc279a0, 4), (ram, 0xc279a0, 4), (ram, 0xc279a0, 4...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x6f2924` | **MULTIEQUAL** | `(unique, 0x10000165, 2)` | `(register, 0x18, 2), (register, 0x18, 2), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x6f2926` | **CBRANCH** | `` | `(ram, 0x6f27ae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4), (ram, 0xb6f03c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4), (ram, 0xb6f9ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4), (ram, 0xb6f9b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xc27994, 4)` | `(ram, 0xc27994, 4), (ram, 0xc27994, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xc27998, 4)` | `(ram, 0xc27998, 4), (ram, 0xc27998, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xc2799c, 4)` | `(ram, 0xc2799c, 4), (ram, 0xc2799c, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x6f292e` | **MULTIEQUAL** | `(ram, 0xc279a0, 4)` | `(ram, 0xc279a0, 4), (ram, 0xc279a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 220 | `0x6f2937` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 221 | `0x6f2937` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 222 | `0x6f2937` | **COPY** | `(ram, 0xb6f9ac, 4)` | `(ram, 0xb6f9ac, 4)` | Direct copy/assignment of a value |
| 223 | `0x6f2937` | **COPY** | `(ram, 0xb6f9b0, 4)` | `(ram, 0xb6f9b0, 4)` | Direct copy/assignment of a value |
| 224 | `0x6f2937` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 225 | `0x6f2937` | **COPY** | `(ram, 0xc27994, 4)` | `(ram, 0xc27994, 4)` | Direct copy/assignment of a value |
| 226 | `0x6f2937` | **COPY** | `(ram, 0xc27998, 4)` | `(ram, 0xc27998, 4)` | Direct copy/assignment of a value |
| 227 | `0x6f2937` | **COPY** | `(ram, 0xc2799c, 4)` | `(ram, 0xc2799c, 4)` | Direct copy/assignment of a value |
| 228 | `0x6f2937` | **COPY** | `(ram, 0xc279a0, 4)` | `(ram, 0xc279a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |