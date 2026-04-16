# P-code Listing: `thunk_FUN_01563290`

> **Function:** `thunk_FUN_01563290` | **Entry:** `0x411140` | **Total ops:** 169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156fbb0` | `0x411030` | — | [method.md](../thunk_FUN_0156fbb0_0x411030/method.md) | No |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `__strnicmp` | `0x835ac7` | — | [method.md](../strnicmp_0x835ac7/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| undefined4 * | undefined4 | — |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x965560` | `DAT_00965560` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00965560/code.c) | [references.md](../../data/globals/DAT_00965560/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1563298` | **CALL** | `(unique, 0x10000194, 4)` | `(ram, 0x411030, 8)` | Direct function call |
| 1 | `0x1563298` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1563298` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1563298` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0xa, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1563298` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x15632b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000198, 4), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x15632b0` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x15632b0` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x15632b0` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x15632b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x15632b0` | **CAST** | `(unique, 0x10000198, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x15632b3` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x29, 4)` | Integer addition |
| 12 | `0x15632b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x15632b3` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x15632b3` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x15632b3` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x15632b3` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 17 | `0x15632b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x15632b6` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x2a, 4)` | Integer addition |
| 19 | `0x15632b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 20 | `0x15632b6` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x15632b6` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x15632b6` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x15632b6` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 24 | `0x15632b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x15632b9` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x2b, 4)` | Integer addition |
| 26 | `0x15632b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x15632b9` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x15632b9` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x15632b9` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x15632b9` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 31 | `0x15632b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x15632bc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x49742400...` | Store value to memory address |
| 33 | `0x15632bc` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x15632bc` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x15632bc` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x15632c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4974240...` | Store value to memory address |
| 37 | `0x15632c2` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x15632c2` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x15632c2` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x15632c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x15632c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc974240...` | Store value to memory address |
| 42 | `0x15632c9` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x15632c9` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x15632c9` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x15632c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x15632cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc974240...` | Store value to memory address |
| 47 | `0x15632cc` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x15632cc` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x15632cc` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x15632cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x15632cf` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x100001b4, 4), (const, 0x22, 4)` | Integer addition |
| 52 | `0x15632cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x7fff, 2)` | Store value to memory address |
| 53 | `0x15632cf` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x15632cf` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x15632cf` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x15632cf` | **CAST** | `(unique, 0x100001b4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 57 | `0x15632cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x15632d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001bc, 4), (const, 0x800...` | Store value to memory address |
| 59 | `0x15632d5` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x15632d5` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x15632d5` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x15632d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x15632d5` | **CAST** | `(unique, 0x100001bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x15632db` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0x26, 4)` | Integer addition |
| 65 | `0x15632db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 66 | `0x15632db` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x15632db` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x15632db` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15632db` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 70 | `0x15632db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x15632df` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x1000017c, 4)` | Direct function call |
| 72 | `0x15632df` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x15632df` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x15632df` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x15632df` | **COPY** | `(unique, 0x1000017c, 4)` | `(const, 0x858bdc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x15632e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x15632e9` | **CBRANCH** | `` | `(ram, 0x156331c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x15632f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x10000178, 4)` | Direct function call |
| 79 | `0x15632f1` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x15632f1` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x15632f1` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x15632f1` | **COPY** | `(unique, 0x10000178, 4)` | `(const, 0x858bd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x15632f9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x15632fb` | **CBRANCH** | `` | `(ram, 0x156331c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x1563305` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(ram, 0x15604b8, 4), (const, 0xa10911, 4)` | Integer addition |
| 86 | `0x1563305` | **CAST** | `(unique, 0x49000, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x156330c` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 88 | `0x156330c` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 89 | `0x1563310` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (stack, 0x4, 4), (unique, 0x49000, 4)` | Direct function call |
| 90 | `0x1563310` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x1563310` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x1563310` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x1563318` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x156331a` | **CBRANCH** | `` | `(ram, 0x1563320, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x156331c` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001cc, 4), (const, 0x2a, 4)` | Integer addition |
| 96 | `0x156331c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x156331c` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x156331c` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x156331c` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x156331c` | **MULTIEQUAL** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (ram, 0x15604b8, 4), (ram, 0x15604b8...` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x156331c` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x156331c` | **MULTIEQUAL** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (ram, 0x15604bc, 4), (ram, 0x15604bc...` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x156331c` | **CAST** | `(unique, 0x100001cc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 104 | `0x156331c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x1563320` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x1563320` | **MULTIEQUAL** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (ram, 0x15604b8, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x1563320` | **MULTIEQUAL** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (ram, 0x15604bc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 108 | `0x1563328` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (stack, 0x4, 4), (unique, 0x10000170,...` | Direct function call |
| 109 | `0x1563328` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x1563328` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x1563328` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x1563328` | **COPY** | `(unique, 0x10000170, 4)` | `(const, 0x8589ac, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x1563330` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x1563332` | **CBRANCH** | `` | `(ram, 0x1563537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x1563340` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (stack, 0x4, 4), (unique, 0x1000016c,...` | Direct function call |
| 116 | `0x1563340` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x1563340` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x1563340` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x1563340` | **COPY** | `(unique, 0x1000016c, 4)` | `(const, 0x8589a4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x1563348` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x156334a` | **CBRANCH** | `` | `(ram, 0x1563537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x1563358` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (stack, 0x4, 4), (unique, 0x10000168,...` | Direct function call |
| 123 | `0x1563358` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x1563358` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x1563358` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x1563358` | **COPY** | `(unique, 0x10000168, 4)` | `(const, 0x85899c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x1563360` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 128 | `0x1563362` | **CBRANCH** | `` | `(ram, 0x1563537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x1563370` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (stack, 0x4, 4), (unique, 0x10000164,...` | Direct function call |
| 130 | `0x1563370` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x1563370` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x1563370` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x1563370` | **COPY** | `(unique, 0x10000164, 4)` | `(const, 0x858990, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x1563378` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x156337a` | **CBRANCH** | `` | `(ram, 0x1563537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x1563388` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x835ac7, 8), (stack, 0x4, 4), (unique, 0x10000174,...` | Direct function call |
| 137 | `0x1563388` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x1563388` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x1563388` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x1563388` | **COPY** | `(unique, 0x10000174, 4)` | `(const, 0x858a04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x1563390` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x1563392` | **CBRANCH** | `` | `(ram, 0x1563537, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x15633b1` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 144 | `0x15633b1` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x15633b1` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 146 | `0x15633bc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 147 | `0x15633bc` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 148 | `0x15633bc` | **COPY** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4)` | Direct copy/assignment of a value |
| 149 | `0x15633bc` | **COPY** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x1563537` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(unique, 0x100001d4, 4), (const, 0x2b, 4)` | Integer addition |
| 151 | `0x1563537` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 152 | `0x1563537` | **INDIRECT** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x1563537` | **MULTIEQUAL** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4), (ram, 0x965560, 4), (ram, 0x965560, 4...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x1563537` | **INDIRECT** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x1563537` | **MULTIEQUAL** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4), (ram, 0x15604b8, 4), (ram, 0x15604b8...` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x1563537` | **INDIRECT** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x1563537` | **MULTIEQUAL** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4), (ram, 0x15604bc, 4), (ram, 0x15604bc...` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x1563537` | **CAST** | `(unique, 0x100001d4, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 159 | `0x1563537` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x1563540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x965560, 4)` | Load value from memory address |
| 161 | `0x1563540` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x100001dc, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 162 | `0x1563540` | **CAST** | `(unique, 0x100001dc, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x156354b` | **INT_SDIV** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4), (const, 0x2c, 4)` | Signed integer division |
| | | | | | |
| 164 | `0x1563554` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x10000151, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x1563557` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 166 | `0x1563557` | **COPY** | `(ram, 0x965560, 4)` | `(ram, 0x965560, 4)` | Direct copy/assignment of a value |
| 167 | `0x1563557` | **COPY** | `(ram, 0x15604b8, 4)` | `(ram, 0x15604b8, 4)` | Direct copy/assignment of a value |
| 168 | `0x1563557` | **COPY** | `(ram, 0x15604bc, 4)` | `(ram, 0x15604bc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **LOAD** | Load value from memory address |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |