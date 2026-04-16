# P-code Listing: `FUN_007fde70`

> **Function:** `FUN_007fde70` | **Entry:** `0x7fde70` | **Total ops:** 486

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
| `FUN_007fdcd0` | `0x7fdcd0` | — | [method.md](../FUN_007fdcd0_0x7fdcd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint | uint | — |
| byte | byte | — |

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
| 0 | `0x7fde78` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x7fde7a` | **CBRANCH** | `` | `(ram, 0x7fdfec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7fde84` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7fde84` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7fde8f` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000226, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 5 | `0x7fde8f` | **CAST** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x7fde92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7fde92` | **PTRSUB** | `(unique, 0x10000172, 4)` | `(const, 0x0, 4), (const, 0xc9a50c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fde92` | **INT_MULT** | `(unique, 0x10000196, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 9 | `0x7fde92` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000196, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x7fde98` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 11 | `0x7fde9b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7fde9d` | **CBRANCH** | `` | `(ram, 0x7fdecf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7fdea6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 14 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7fdea6` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7fdea6` | **PTRSUB** | `(unique, 0x10000176, 4)` | `(const, 0x0, 4), (const, 0xc9a50c, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7fdea6` | **INT_MULT** | `(unique, 0x1000019e, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 26 | `0x7fdea6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000019e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7fdeac` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x7fdeac` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x7fdeac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000022a, 4)` | Load value from memory address |
| 30 | `0x7fdeac` | **PTRSUB** | `(unique, 0x1000013e, 4)` | `(const, 0x0, 4), (const, 0x88493c, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x7fdeac` | **CAST** | `(unique, 0x1000022a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7fdeb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7fdeb8` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x7fdeb8` | **PTRSUB** | `(unique, 0x1000014e, 4)` | `(const, 0x0, 4), (const, 0xc9893c, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x7fdeb8` | **INT_MULT** | `(unique, 0x100001a6, 4)` | `(stack, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 45 | `0x7fdeb8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014e, 4), (unique, 0x100001a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7fdec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x7fdec9` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 48 | `0x7fdec9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x7fdec9` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 50 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7fdec9` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7fdec9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x7fdecf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7fdecf` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7fdecf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7fded2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 74 | `0x7fded2` | **PTRSUB** | `(unique, 0x1000017a, 4)` | `(const, 0x0, 4), (const, 0xc9a510, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7fded2` | **INT_MULT** | `(unique, 0x100001b2, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 76 | `0x7fded2` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017a, 4), (unique, 0x100001b2, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x7fded8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000232, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x7fded8` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7fdedb` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 80 | `0x7fdede` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 81 | `0x7fdee0` | **CBRANCH** | `` | `(ram, 0x7fdf12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7fdee9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 83 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x7fdee9` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x7fdee9` | **PTRSUB** | `(unique, 0x1000017e, 4)` | `(const, 0x0, 4), (const, 0xc9a510, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x7fdee9` | **INT_MULT** | `(unique, 0x100001ba, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 95 | `0x7fdee9` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4), (unique, 0x100001ba, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7fdeef` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x7fdeef` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000142, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 98 | `0x7fdeef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000236, 4)` | Load value from memory address |
| 99 | `0x7fdeef` | **PTRSUB** | `(unique, 0x10000142, 4)` | `(const, 0x0, 4), (const, 0x88493c, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x7fdeef` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7fdefb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000152, 4), (unique, 0x10000124, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 102 | `0x7fdefb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000023a, 4), (unique, 0x17...` | Store value to memory address |
| 103 | `0x7fdefb` | **INT_MULT** | `(unique, 0x10000124, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer multiplication |
| 104 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x7fdefb` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7fdefb` | **PTRSUB** | `(unique, 0x10000152, 4)` | `(const, 0x0, 4), (const, 0xc98940, 4)` | Pointer subtraction or struct field offset access |
| 115 | `0x7fdefb` | **CAST** | `(unique, 0x1000023a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7fdf0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x7fdf0c` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 118 | `0x7fdf0c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x7fdf0c` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 120 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7fdf0c` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7fdf0c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x7fdf12` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x7fdf12` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x7fdf12` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x7fdf12` | **COPY** | `(unique, 0x1000020e, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7fdf1a` | **INT_AND** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 145 | `0x7fdf22` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc9a5e8, 4)` | Signed integer less-than (<) |
| 146 | `0x7fdf22` | **CBRANCH** | `` | `(ram, 0x7fdf62, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x7fdf26` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(ram, 0xc9a5e8, 4), (unique, 0x10000242, 4)` | Integer addition |
| 148 | `0x7fdf26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 149 | `0x7fdf26` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x7fdf26` | **CAST** | `(unique, 0x10000242, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 151 | `0x7fdf26` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7fdf29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x7fdf29` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xc9a51c, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x7fdf29` | **INT_MULT** | `(unique, 0x100001c6, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 155 | `0x7fdf29` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018a, 4), (unique, 0x100001c6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x7fdf31` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x7fdf33` | **CBRANCH** | `` | `(ram, 0x7fdf54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x7fdf3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 159 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x7fdf3b` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x7fdf3b` | **PTRSUB** | `(unique, 0x1000018e, 4)` | `(const, 0x0, 4), (const, 0xc9a51c, 4)` | Pointer subtraction or struct field offset access |
| 169 | `0x7fdf3b` | **INT_MULT** | `(unique, 0x100001ce, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 170 | `0x7fdf3b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000018e, 4), (unique, 0x100001ce, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x7fdf47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000020e, 4)` | Load value from memory address |
| | | | | | |
| 172 | `0x7fdf4e` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 173 | `0x7fdf4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x7fdf4e` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000020e, 4), (const, 0x...` | Indirect (virtual/computed) function call |
| 175 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(unique, 0x1000021e, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7fdf4e` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7fdf4e` | **COPY** | `(unique, 0x1000021e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 186 | `0x7fdf4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x7fdf54` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 197 | `0x7fdf5b` | **INT_LESS** | `(unique, 0x18c00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 198 | `0x7fdf5b` | **CBRANCH** | `` | `(ram, 0x7fdf62, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x7fdf5d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 200 | `0x7fdf62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 201 | `0x7fdf62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer inequality comparison (!=) |
| 202 | `0x7fdf62` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7fdf62` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7fdf62` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0xc9a514, 4)` | Pointer subtraction or struct field offset access |
| 214 | `0x7fdf62` | **INT_MULT** | `(unique, 0x100001d6, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 215 | `0x7fdf62` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4), (unique, 0x100001d6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 216 | `0x7fdf62` | **COPY** | `(unique, 0x10000212, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x7fdf68` | **CBRANCH** | `` | `(ram, 0x7fdfd6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x7fdf6a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 219 | `0x7fdf6a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000146, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 220 | `0x7fdf6a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4)` | Load value from memory address |
| 221 | `0x7fdf6a` | **PTRSUB** | `(unique, 0x10000146, 4)` | `(const, 0x0, 4), (const, 0x884950, 4)` | Pointer subtraction or struct field offset access |
| 222 | `0x7fdf6a` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x7fdf76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 224 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7fdf76` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7fdf76` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xc9a514, 4)` | Pointer subtraction or struct field offset access |
| 235 | `0x7fdf76` | **INT_MULT** | `(unique, 0x100001de, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 236 | `0x7fdf76` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4), (unique, 0x100001de, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7fdf83` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer multiplication |
| 238 | `0x7fdf83` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 239 | `0x7fdf83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000252, 4)` | Load value from memory address |
| 240 | `0x7fdf83` | **PTRSUB** | `(unique, 0x1000014a, 4)` | `(const, 0x0, 4), (const, 0x884954, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x7fdf83` | **CAST** | `(unique, 0x10000252, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x7fdf8c` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer multiplication |
| | | | | | |
| 243 | `0x7fdf92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 244 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x7fdf92` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x7fdf92` | **PTRSUB** | `(unique, 0x1000015a, 4)` | `(const, 0x0, 4), (const, 0xc98950, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x7fdf92` | **INT_MULT** | `(unique, 0x100001e6, 4)` | `(stack, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 256 | `0x7fdf92` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4), (unique, 0x100001e6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x7fdf98` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000212, 4)` | Load value from memory address |
| | | | | | |
| 258 | `0x7fdf9c` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 259 | `0x7fdf9c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 260 | `0x7fdf9c` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000212, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 261 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7fdf9c` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7fdf9c` | **COPY** | `(unique, 0x10000216, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 272 | `0x7fdf9c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x7fdfa8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 274 | `0x7fdfa8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000025a, 4), (unique, 0x17...` | Store value to memory address |
| 275 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x7fdfa8` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7fdfa8` | **PTRSUB** | `(unique, 0x10000156, 4)` | `(const, 0x0, 4), (const, 0xc9894c, 4)` | Pointer subtraction or struct field offset access |
| 286 | `0x7fdfa8` | **CAST** | `(unique, 0x1000025a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7fdfb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000216, 4)` | Load value from memory address |
| | | | | | |
| 288 | `0x7fdfb4` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 289 | `0x7fdfb4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x7fdfb4` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x10000216, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 291 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7fdfb4` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7fdfb4` | **COPY** | `(unique, 0x1000021a, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 302 | `0x7fdfb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7fdfc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 304 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x7fdfc0` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x7fdfc0` | **PTRSUB** | `(unique, 0x1000015e, 4)` | `(const, 0x0, 4), (const, 0xc98954, 4)` | Pointer subtraction or struct field offset access |
| 315 | `0x7fdfc0` | **INT_MULT** | `(unique, 0x100001ee, 4)` | `(stack, 0x8, 4), (const, 0xe, 4)` | Integer multiplication |
| 316 | `0x7fdfc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4), (unique, 0x100001ee, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 317 | `0x7fdfc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000021a, 4)` | Load value from memory address |
| | | | | | |
| 318 | `0x7fdfcc` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 319 | `0x7fdfcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 320 | `0x7fdfcc` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x1000021a, 4), (stack, 0x...` | Indirect (virtual/computed) function call |
| 321 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x7fdfcc` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x7fdfcc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x7fdfd6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 333 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x7fdfd6` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 343 | `0x7fdfda` | **CALL** | `` | `(ram, 0x7fdcd0, 8), (unique, 0x17200, 4), (stack, 0x8, 4)` | Direct function call |
| 344 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x7fdfda` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 354 | `0x7fdfe2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x7fdfeb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 356 | `0x7fdfeb` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 357 | `0x7fdfeb` | **COPY** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4)` | Direct copy/assignment of a value |
| 358 | `0x7fdfeb` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 359 | `0x7fdfeb` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 360 | `0x7fdfeb` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 361 | `0x7fdfeb` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 362 | `0x7fdfeb` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 363 | `0x7fdfeb` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 364 | `0x7fdfeb` | **COPY** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4)` | Direct copy/assignment of a value |
| 365 | `0x7fdfeb` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 366 | `0x7fdff0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 367 | `0x7fdff2` | **CBRANCH** | `` | `(ram, 0x7fe071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x7fdff4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4ec, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 369 | `0x7fdffa` | **CBRANCH** | `` | `(ram, 0x7fe071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 370 | `0x7fe001` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 371 | `0x7fe007` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a4e8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 372 | `0x7fe009` | **CBRANCH** | `` | `(ram, 0x7fe071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7fe010` | **COPY** | `(ram, 0xc992a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 374 | `0x7fe016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc992ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 375 | `0x7fe018` | **CBRANCH** | `` | `(ram, 0x7fe03a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 376 | `0x7fe01f` | **COPY** | `(ram, 0xc992ac, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x7fe029` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1b, 4)` | Store value to memory address |
| 378 | `0x7fe029` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7fe029` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7fe029` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7fe029` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7fe029` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7fe029` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7fe029` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7fe029` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x7fe029` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x7fe029` | **PTRSUB** | `(unique, 0x10000162, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 388 | `0x7fe029` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000162, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 389 | `0x7fe034` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 390 | `0x7fe03a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99248, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7fe03a` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 401 | `0x7fe040` | **CBRANCH** | `` | `(ram, 0x7fe071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 402 | `0x7fe047` | **COPY** | `(ram, 0xc99248, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x7fe04d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9924c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x7fe04f` | **CBRANCH** | `` | `(ram, 0x7fe071, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7fe056` | **COPY** | `(ram, 0xc9924c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x7fe060` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0xf, 4)` | Store value to memory address |
| 407 | `0x7fe060` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x7fe060` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x7fe060` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x7fe060` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x7fe060` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x7fe060` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x7fe060` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x7fe060` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x7fe060` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x7fe060` | **PTRSUB** | `(unique, 0x10000166, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 417 | `0x7fe060` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000166, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 418 | `0x7fe06b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 419 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| 420 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4), (ram, 0xc98960, 4...` | SSA phi-node: merge values from multiple contro... |
| 421 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4), (ram, 0xc99248, 4...` | SSA phi-node: merge values from multiple contro... |
| 422 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4), (ram, 0xc9924c, 4...` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4), (ram, 0xc992a8, 4...` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4), (ram, 0xc992ac, 4...` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 427 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4...` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x7fe071` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 429 | `0x7fe074` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 430 | `0x7fe074` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 431 | `0x7fe074` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xc9a508, 4)` | Pointer subtraction or struct field offset access |
| 432 | `0x7fe074` | **INT_MULT** | `(unique, 0x100001fe, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 433 | `0x7fe074` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016a, 4), (unique, 0x100001fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 434 | `0x7fe07b` | **CBRANCH** | `` | `(ram, 0x7fe094, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 435 | `0x7fe07d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x0, 4)` | Store value to memory address |
| 436 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x7fe07d` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x7fe07d` | **PTRSUB** | `(unique, 0x1000016e, 4)` | `(const, 0x0, 4), (const, 0xc9a508, 4)` | Pointer subtraction or struct field offset access |
| 447 | `0x7fe07d` | **INT_MULT** | `(unique, 0x10000206, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer multiplication |
| 448 | `0x7fe07d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000016e, 4), (unique, 0x10000206, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x7fe08b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x7fe08e` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 451 | `0x7fe08e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 452 | `0x7fe08e` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (stack, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 453 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x7fe08e` | **INDIRECT** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x7fe08e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4), (ram, 0xc98960, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4), (ram, 0xc99248, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4), (ram, 0xc9924c, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4), (ram, 0xc992a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4), (ram, 0xc992ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4), (ram, 0xc9a4e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4), (ram, 0xc9a4ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 472 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4), (ram, 0xc9a5e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x7fe094` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 474 | `0x7fe095` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x7fe09b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 476 | `0x7fe09b` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 477 | `0x7fe09b` | **COPY** | `(ram, 0xc98960, 4)` | `(ram, 0xc98960, 4)` | Direct copy/assignment of a value |
| 478 | `0x7fe09b` | **COPY** | `(ram, 0xc99248, 4)` | `(ram, 0xc99248, 4)` | Direct copy/assignment of a value |
| 479 | `0x7fe09b` | **COPY** | `(ram, 0xc9924c, 4)` | `(ram, 0xc9924c, 4)` | Direct copy/assignment of a value |
| 480 | `0x7fe09b` | **COPY** | `(ram, 0xc992a8, 4)` | `(ram, 0xc992a8, 4)` | Direct copy/assignment of a value |
| 481 | `0x7fe09b` | **COPY** | `(ram, 0xc992ac, 4)` | `(ram, 0xc992ac, 4)` | Direct copy/assignment of a value |
| 482 | `0x7fe09b` | **COPY** | `(ram, 0xc9a4e8, 4)` | `(ram, 0xc9a4e8, 4)` | Direct copy/assignment of a value |
| 483 | `0x7fe09b` | **COPY** | `(ram, 0xc9a4ec, 4)` | `(ram, 0xc9a4ec, 4)` | Direct copy/assignment of a value |
| 484 | `0x7fe09b` | **COPY** | `(ram, 0xc9a5e8, 4)` | `(ram, 0xc9a5e8, 4)` | Direct copy/assignment of a value |
| 485 | `0x7fe09b` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |