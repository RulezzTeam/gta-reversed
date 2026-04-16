# P-code Listing: `FUN_004e28a0`

> **Function:** `FUN_004e28a0` | **Entry:** `0x4e28a0` | **Total ops:** 220

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e28a0` | **COPY** | `(unique, 0x100000f7, 4)` | `(ram, 0x8ae600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e28a3` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 2 | `0x4e28a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4e28a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4e28a9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x4e28ac` | **CBRANCH** | `` | `(ram, 0x4e2a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4e28b2` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 7 | `0x4e28b2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x4e28b2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x4e28b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4e28ba` | **CBRANCH** | `` | `(ram, 0x4e2a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4e28c0` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 12 | `0x4e28c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4e28c0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4e28c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4e28c8` | **CBRANCH** | `` | `(ram, 0x4e2a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e28ce` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 17 | `0x4e28ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4e28ce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x4e28d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x4e28d6` | **CBRANCH** | `` | `(ram, 0x4e2a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e28dc` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 22 | `0x4e28dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4e28dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4e28e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x4e28e4` | **CBRANCH** | `` | `(ram, 0x4e2a6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x4e28f5` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x4, 4), (const, 0x88, 4)` | Integer addition |
| 27 | `0x4e28f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (ram, 0x8ae5f0, 4)` | Store value to memory address |
| 28 | `0x4e28f5` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e28f5` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e28f5` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e28f5` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e28f5` | **COPY** | `(unique, 0x100000fb, 4)` | `(ram, 0x8ae610, 4)` | Direct copy/assignment of a value |
| 33 | `0x4e28f5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4e2900` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 35 | `0x4e2900` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 36 | `0x4e2900` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e2900` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e2900` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e2900` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e2900` | **COPY** | `(unique, 0x100000ff, 4)` | `(ram, 0x8ae618, 4)` | Direct copy/assignment of a value |
| 41 | `0x4e2900` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4e290c` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x4, 4), (const, 0x98, 4)` | Integer addition |
| 43 | `0x4e290c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x4e290c` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e290c` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e290c` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e290c` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e290c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4e2913` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 50 | `0x4e2913` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 51 | `0x4e2913` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e2913` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e2913` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e2913` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e2913` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e2919` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 57 | `0x4e2919` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 58 | `0x4e2919` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e2919` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e2919` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e2919` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e2919` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4e291f` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 64 | `0x4e291f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4e291f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4e2922` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x4e2924` | **CBRANCH** | `` | `(ram, 0x4e292b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x4e2926` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 69 | `0x4e2926` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4e2929` | **BRANCH** | `` | `(ram, 0x4e292e, 1)` | Unconditional jump to target address |
| | | | | | |
| 71 | `0x4e292b` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x4e292b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4e292e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 74 | `0x4e292e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 75 | `0x4e2953` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x4e2953` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x4e2956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4e2956` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x4e295f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 80 | `0x4e2969` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x13, 4), (const, 0x1a, 4), (...` | Direct function call |
| 81 | `0x4e2969` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e2969` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e2969` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e2969` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4e2974` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 86 | `0x4e2974` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 87 | `0x4e2974` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e2974` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e2974` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e2974` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e2974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x4e297b` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 93 | `0x4e297b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 94 | `0x4e297b` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e297b` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x4e297b` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x4e297b` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x4e297b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x4e2981` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 100 | `0x4e2981` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x4e2981` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4e2981` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4e2981` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x4e2986` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(register, 0x4, 4), (const, 0x9c, 4)` | Integer addition |
| 105 | `0x4e2986` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 106 | `0x4e2986` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e2986` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4e2986` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e2986` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4e2986` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4e298c` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 112 | `0x4e298c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x4e298c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4e2992` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 115 | `0x4e2992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x4e2992` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x4e2995` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x4e2997` | **CBRANCH** | `` | `(ram, 0x4e299e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 119 | `0x4e2999` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 120 | `0x4e2999` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4e299c` | **BRANCH** | `` | `(ram, 0x4e29a1, 1)` | Unconditional jump to target address |
| | | | | | |
| 122 | `0x4e299e` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 123 | `0x4e299e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4e29a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 125 | `0x4e29a1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x4e29c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x4e29c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x4e29c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4e29c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x4e29d9` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x5, 4), (const, 0xa, 4), (re...` | Direct function call |
| 131 | `0x4e29d9` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x4e29d9` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e29d9` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4e29d9` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x4e29e4` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 136 | `0x4e29e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 137 | `0x4e29e4` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x4e29e4` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e29e4` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4e29e4` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e29e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x4e29eb` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 143 | `0x4e29eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 144 | `0x4e29eb` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e29eb` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x4e29eb` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e29eb` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4e29eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4e29f1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 150 | `0x4e29f1` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e29f1` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4e29f1` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e29f1` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x4e29f6` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(register, 0x4, 4), (const, 0xa0, 4)` | Integer addition |
| 155 | `0x4e29f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 156 | `0x4e29f6` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e29f6` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x4e29f6` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e29f6` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4e29f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4e29fc` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 162 | `0x4e29fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x4e29fc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4e2a02` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 165 | `0x4e2a02` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x4e2a02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x4e2a05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 168 | `0x4e2a07` | **CBRANCH** | `` | `(ram, 0x4e2a0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4e2a09` | **INT_ADD** | `(unique, 0x1000016b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 170 | `0x4e2a09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x4e2a0c` | **BRANCH** | `` | `(ram, 0x4e2a11, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x4e2a0e` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 173 | `0x4e2a0e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000167, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x4e2a11` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 175 | `0x4e2a11` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 176 | `0x4e2a36` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4e2a36` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x4e2a39` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x4e2a39` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x4e2a49` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x0, 4), (const, 0x0, 4), (re...` | Direct function call |
| 181 | `0x4e2a49` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4e2a49` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4e2a49` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x4e2a49` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x4e2a54` | **INT_ADD** | `(unique, 0x1000016f, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 186 | `0x4e2a54` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 187 | `0x4e2a54` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4e2a54` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4e2a54` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4e2a54` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4e2a54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4e2a5b` | **INT_ADD** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x5e, 4)` | Integer addition |
| 193 | `0x4e2a5b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 2)` | Store value to memory address |
| 194 | `0x4e2a5b` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4e2a5b` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4e2a5b` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e2a5b` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4e2a5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000173, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x4e2a61` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4efb10, 8), (unique, 0x6600, 4)` | Direct function call |
| 200 | `0x4e2a61` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e2a61` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e2a61` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x4e2a61` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x187, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 204 | `0x4e2a66` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 205 | `0x4e2a66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 206 | `0x4e2a66` | **INDIRECT** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e2a66` | **INDIRECT** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e2a66` | **INDIRECT** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e2a66` | **INDIRECT** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (const, 0x18a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4e2a66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000177, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4e2a6c` | **MULTIEQUAL** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4), (ram, 0x8ae5f0, 4), (ram, 0x8ae5f0, 4...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e2a6c` | **MULTIEQUAL** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4), (ram, 0x8ae600, 4), (ram, 0x8ae600, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4e2a6c` | **MULTIEQUAL** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4), (ram, 0x8ae610, 4), (ram, 0x8ae610, 4...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4e2a6c` | **MULTIEQUAL** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4), (ram, 0x8ae618, 4), (ram, 0x8ae618, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4e2a6e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 216 | `0x4e2a6e` | **COPY** | `(ram, 0x8ae5f0, 4)` | `(ram, 0x8ae5f0, 4)` | Direct copy/assignment of a value |
| 217 | `0x4e2a6e` | **COPY** | `(ram, 0x8ae600, 4)` | `(ram, 0x8ae600, 4)` | Direct copy/assignment of a value |
| 218 | `0x4e2a6e` | **COPY** | `(ram, 0x8ae610, 4)` | `(ram, 0x8ae610, 4)` | Direct copy/assignment of a value |
| 219 | `0x4e2a6e` | **COPY** | `(ram, 0x8ae618, 4)` | `(ram, 0x8ae618, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |