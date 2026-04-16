# P-code Listing: `FUN_004a1410`

> **Function:** `FUN_004a1410` | **Entry:** `0x4a1410` | **Total ops:** 226

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ef450` | `0x7ef450` | — | [method.md](../FUN_007ef450_0x7ef450/method.md) | No |
| `FUN_007ef6b0` | `0x7ef6b0` | — | [method.md](../FUN_007ef6b0_0x7ef6b0/method.md) | No |
| `FUN_007ef520` | `0x7ef520` | — | [method.md](../FUN_007ef520_0x7ef520/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xa9ae6c` | `DAT_00a9ae6c` | write | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00a9ae6c/code.c) | [references.md](../../data/globals/DAT_00a9ae6c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a1419` | **STORE** | `` | `(const, 0x1a1, 4), (ram, 0xa9ae6c, 4), (stack, 0x4, 4)` | Store value to memory address |
| 1 | `0x4a1419` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4a1419` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4a1419` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4a1419` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4a1419` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4a1419` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x4a1429` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 8 | `0x4a1429` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4a1429` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4a1429` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4a1429` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4a1429` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4a1429` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4a1429` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4a1436` | **INT_LEFT** | `(register, 0x0, 4)` | `(stack, 0x4c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 16 | `0x4a1439` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 17 | `0x4a1439` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4a1439` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4a1439` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4a1439` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4a1439` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4a1439` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4a1439` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4a144a` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x40, 4)` | Bitwise OR |
| | | | | | |
| 25 | `0x4a1450` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 26 | `0x4a1453` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x44, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x4a1459` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 28 | `0x4a145c` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x48, 4)` | Bitwise OR |
| | | | | | |
| 29 | `0x4a145e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 30 | `0x4a145e` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4a145e` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4a145e` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4a145e` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4a145e` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4a145e` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4a145e` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x4a146c` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4a1474` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xa9ae58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 39 | `0x4a147f` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x10, 4)` | Store value to memory address |
| 40 | `0x4a147f` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(register, 0x8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4a147f` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4a147f` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4a147f` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4a147f` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4a147f` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(register, 0x0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x4a148a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 47 | `0x4a148a` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4a148a` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4a148a` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4a148a` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4a148a` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4a148a` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4a148a` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x4a149b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 55 | `0x4a149b` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4a149b` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4a149b` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4a149b` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4a149b` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4a149b` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4a149b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x4a149e` | **INT_LEFT** | `(register, 0x8, 4)` | `(stack, 0x5c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 63 | `0x4a14a1` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x50, 4)` | Bitwise OR |
| | | | | | |
| 64 | `0x4a14ab` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 65 | `0x4a14ae` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x54, 4)` | Bitwise OR |
| | | | | | |
| 66 | `0x4a14b4` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 67 | `0x4a14b7` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0x58, 4)` | Bitwise OR |
| | | | | | |
| 68 | `0x4a14be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 69 | `0x4a14be` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4a14be` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4a14be` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4a14be` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4a14be` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4a14be` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4a14be` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4a14cc` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4a14cf` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xa9ae58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x4a14df` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0x1c, 4)` | Store value to memory address |
| 79 | `0x4a14df` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(register, 0x4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4a14df` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4a14df` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4a14df` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4a14df` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4a14df` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(register, 0x0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4a14eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x20, 4)` | Store value to memory address |
| 86 | `0x4a14eb` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4a14eb` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4a14eb` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4a14eb` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4a14eb` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4a14eb` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4a14eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 93 | `0x4a14f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x24, 4)` | Store value to memory address |
| 94 | `0x4a14f7` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4a14f7` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4a14f7` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4a14f7` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4a14f7` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x4a14f7` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x4a14f7` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x4a1504` | **INT_LEFT** | `(register, 0x4, 4)` | `(stack, 0x6c, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 102 | `0x4a1507` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x60, 4)` | Bitwise OR |
| | | | | | |
| 103 | `0x4a150d` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 104 | `0x4a1510` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x64, 4)` | Bitwise OR |
| | | | | | |
| 105 | `0x4a1516` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 106 | `0x4a1519` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x68, 4)` | Bitwise OR |
| | | | | | |
| 107 | `0x4a151b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 108 | `0x4a151b` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4a151b` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4a151b` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4a151b` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4a151b` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4a151b` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x4a151b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x4a152f` | **PTRADD** | `(register, 0x8, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x4a1532` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xa9ae58, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 117 | `0x4a153f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9ae64, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x4a1541` | **CBRANCH** | `` | `(ram, 0x4a158b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4a1541` | **COPY** | `(unique, 0x100000be, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x4a154d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x28, 4)` | Store value to memory address |
| 121 | `0x4a154d` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(register, 0x4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x4a154d` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4a154d` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4a154d` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4a154d` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4a154d` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(unique, 0x100000ba, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4a154d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x4a154d` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x4a1556` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x2c, 4)` | Store value to memory address |
| 130 | `0x4a1556` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4a1556` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4a1556` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4a1556` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4a1556` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4a1556` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x4a1556` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xffffffed, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x4a1562` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x30, 4)` | Store value to memory address |
| 138 | `0x4a1562` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4a1562` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4a1562` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4a1562` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4a1562` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4a1562` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x4a1562` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xfffffff5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x4a156f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x34, 4)` | Store value to memory address |
| 146 | `0x4a156f` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4a156f` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4a156f` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4a156f` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4a156f` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4a156f` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4a156f` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xfffffff6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x4a157c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x38, 4)` | Store value to memory address |
| 154 | `0x4a157c` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4a157c` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x4a157c` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4a157c` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4a157c` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4a157c` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4a157c` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4a1588` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x3c, 4)` | Store value to memory address |
| 162 | `0x4a1588` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x4a1588` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x4a1588` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x4a1588` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4a1588` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4a1588` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4a1588` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xa9ae6c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4a1588` | **COPY** | `(unique, 0x100000c2, 4)` | `(ram, 0xa9ae6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4a158b` | **MULTIEQUAL** | `(ram, 0xa9ae58, 4)` | `(register, 0x4, 4), (ram, 0xa9ae58, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4a158b` | **MULTIEQUAL** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (ram, 0xa9ae5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4a158b` | **MULTIEQUAL** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (ram, 0xa9ae60, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4a158b` | **MULTIEQUAL** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (ram, 0xa9ae64, 4)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4a158b` | **MULTIEQUAL** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (ram, 0xa9ae68, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4a158b` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000c2, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4a158b` | **COPY** | `(ram, 0xa9ae6c, 4)` | `(unique, 0x100000c6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4a1596` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 178 | `0x4a15a2` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x7fc, 4), (ram, 0xa9ae58, 4)` | Signed integer less-than (<) |
| 179 | `0x4a15a2` | **CBRANCH** | `` | `(ram, 0x4a15ab, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 180 | `0x4a15a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xffe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 181 | `0x4a15a9` | **CBRANCH** | `` | `(ram, 0x4a15fb, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x4a15b9` | **INT_MULT** | `(unique, 0x1000004f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x4a15c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ef450, 8), (unique, 0x1000006e, 4), (unique, 0x1...` | Direct function call |
| 184 | `0x4a15c2` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4a15c2` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(register, 0x0, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4a15c2` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4a15c2` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4a15c2` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4a15c2` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4a15c2` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x4a15ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 192 | `0x4a15cc` | **CBRANCH** | `` | `(ram, 0x4a15dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x4a15d0` | **CALL** | `` | `(ram, 0x7ef6b0, 8), (const, 0x3, 4)` | Direct function call |
| 194 | `0x4a15d0` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4a15d0` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4a15d0` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4a15d0` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4a15d0` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| 199 | `0x4a15d0` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 200 | `0x4a15d8` | **CALL** | `` | `(ram, 0x7ef520, 8)` | Direct function call |
| 201 | `0x4a15d8` | **INDIRECT** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4a15d8` | **INDIRECT** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4a15d8` | **INDIRECT** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x4a15d8` | **INDIRECT** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x4a15d8` | **INDIRECT** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4a15d8` | **INDIRECT** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 207 | `0x4a15dd` | **COPY** | `(ram, 0xa9ae5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 208 | `0x4a15dd` | **MULTIEQUAL** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (ram, 0xa9ae60, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4a15dd` | **MULTIEQUAL** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (ram, 0xa9ae64, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4a15dd` | **MULTIEQUAL** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (ram, 0xa9ae68, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x4a15e7` | **COPY** | `(ram, 0xa9ae58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x4a15f1` | **PTRSUB** | `(ram, 0xa9ae6c, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 213 | `0x4a15fb` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 214 | `0x4a15fb` | **COPY** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4)` | Direct copy/assignment of a value |
| 215 | `0x4a15fb` | **MULTIEQUAL** | `(ram, 0xa9ae58, 4)` | `(ram, 0xa9ae58, 4), (ram, 0xa9ae58, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x4a15fb` | **COPY** | `(ram, 0xa9ae5c, 4)` | `(ram, 0xa9ae5c, 4)` | Direct copy/assignment of a value |
| 217 | `0x4a15fb` | **MULTIEQUAL** | `(ram, 0xa9ae5c, 4)` | `(register, 0x0, 4), (ram, 0xa9ae5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x4a15fb` | **COPY** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4)` | Direct copy/assignment of a value |
| 219 | `0x4a15fb` | **MULTIEQUAL** | `(ram, 0xa9ae60, 4)` | `(ram, 0xa9ae60, 4), (ram, 0xa9ae60, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x4a15fb` | **COPY** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4)` | Direct copy/assignment of a value |
| 221 | `0x4a15fb` | **MULTIEQUAL** | `(ram, 0xa9ae64, 4)` | `(ram, 0xa9ae64, 4), (ram, 0xa9ae64, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x4a15fb` | **COPY** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4)` | Direct copy/assignment of a value |
| 223 | `0x4a15fb` | **MULTIEQUAL** | `(ram, 0xa9ae68, 4)` | `(ram, 0xa9ae68, 4), (ram, 0xa9ae68, 4)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x4a15fb` | **COPY** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4)` | Direct copy/assignment of a value |
| 225 | `0x4a15fb` | **MULTIEQUAL** | `(ram, 0xa9ae6c, 4)` | `(ram, 0xa9ae6c, 4), (ram, 0xa9ae6c, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |