# P-code Listing: `___sbh_alloc_new_group`

> **Function:** `___sbh_alloc_new_group` | **Entry:** `0x115eb1c` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x155775e, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115eb24` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x115eb24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x115eb24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x115eb29` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x115eb29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x115eb29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x115eb2d` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x115eb2f` | **BRANCH** | `` | `(ram, 0x115eb34, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x115eb31` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 9 | `0x115eb33` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x115eb34` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x115eb34` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x115eb34` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x115eb36` | **CBRANCH** | `` | `(ram, 0x115eb31, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x115eb3a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0xc, 4), (const, 0x204, 4)` | Integer multiplication |
| | | | | | |
| 15 | `0x115eb40` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x144, 4)` | Integer addition |
| 16 | `0x115eb40` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 17 | `0x115eb4c` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3f, 4)` | Direct copy/assignment of a value |
| 18 | `0x115eb4c` | **COPY** | `(unique, 0x1000006f, 4)` | `(unique, 0x7d00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x115eb4d` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 20 | `0x115eb4d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 21 | `0x115eb4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000006f, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x115eb4d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x87300, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x115eb4d` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115eb4d` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x115eb4d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x115eb50` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x115eb50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 28 | `0x115eb50` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x115eb50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x115eb53` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 31 | `0x115eb56` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x115eb56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x115eb57` | **CBRANCH** | `` | `(ram, 0x115eb4d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x115eb62` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0xc, 4), (const, 0x8000, 4)` | Integer multiplication |
| | | | | | |
| 35 | `0x115eb65` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 36 | `0x115eb65` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x115eb65` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 38 | `0x115eb65` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x115eb6e` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x155775e, 4), (register, 0x1c, 4), (const, 0x8000,...` | Indirect (virtual/computed) function call |
| 40 | `0x115eb6e` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x115eb74` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x115eb76` | **CBRANCH** | `` | `(ram, 0x115eb80, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x115eb78` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x115eb7b` | **BRANCH** | `` | `(ram, 0x115ec1d, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x115eb80` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x1c, 4), (const, 0x7000, 4)` | Integer addition |
| | | | | | |
| 46 | `0x115eb8b` | **INT_LESSEQUAL** | `(unique, 0x17f00, 1)` | `(register, 0x1c, 4), (unique, 0x6800, 4)` | Unsigned integer less-than-or-equal (<=) |
| 47 | `0x115eb8b` | **CBRANCH** | `` | `(ram, 0x115ebd0, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x115eb8f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x115eb91` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x115eb94` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 51 | `0x115eb94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x115eb97` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x115eb98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 54 | `0x115eb98` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x115eb98` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x115eb98` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x115eb98` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x115eb98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x115eb9c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 60 | `0x115eb9c` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x115eb9c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3fb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x115eba3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x115eba9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000008...` | Store value to memory address |
| 64 | `0x115eba9` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x115eba9` | **CAST** | `(unique, 0x1000008b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x115ebab` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0xfffffbff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x115ebb1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff0, 4)` | Store value to memory address |
| 68 | `0x115ebb1` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x115ebb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x115ebb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 71 | `0x115ebb8` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x115ebb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x115ebb8` | **CAST** | `(unique, 0x1000008f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x115ebbb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xff0, 4)` | Store value to memory address |
| 75 | `0x115ebbb` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x115ebbb` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x3fa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x115ebc5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x400, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x115ebca` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 79 | `0x115ebca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x115ebcb` | **CBRANCH** | `` | `(ram, 0x115eb98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x115ebd0` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x115ebd3` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x7d00, 4), (const, 0x1f8, 4)` | Integer addition |
| | | | | | |
| 83 | `0x115ebd8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 84 | `0x115ebdb` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(unique, 0x7d00, 4), (const, 0x1fc, 4)` | Integer addition |
| 85 | `0x115ebdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 86 | `0x115ebdb` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x115ebdb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x115ebde` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 89 | `0x115ebde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 90 | `0x115ebde` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x115ebde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x115ebe1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x700c, 4)` | Integer addition |
| | | | | | |
| 93 | `0x115ebe4` | **INT_ADD** | `(unique, 0x1000009b, 4)` | `(unique, 0x7d00, 4), (const, 0x200, 4)` | Integer addition |
| 94 | `0x115ebe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 95 | `0x115ebe4` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x115ebe4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x115ebe7` | **INT_ADD** | `(unique, 0x1000009f, 4)` | `(register, 0x1c, 4), (const, 0x7010, 4)` | Integer addition |
| 98 | `0x115ebe7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 99 | `0x115ebe7` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x115ebe7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x115ebea` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 102 | `0x115ebea` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 103 | `0x115ebea` | **INT_ADD** | `(unique, 0x100000a3, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 104 | `0x115ebea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x115ebea` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x115ebea` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x115ebf2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x17200, 4), (const, 0xc4, 4)` | Integer addition |
| 108 | `0x115ebf2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 109 | `0x115ebf2` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 110 | `0x115ebf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x115ebf2` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x115ebf2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x115ebf9` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 114 | `0x115ebf9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x115ebf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x115ebfe` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 117 | `0x115ec00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 118 | `0x115ec05` | **INT_ADD** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x43, 4)` | Integer addition |
| 119 | `0x115ec05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 120 | `0x115ec05` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x115ec05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x115ec08` | **CBRANCH** | `` | `(ram, 0x115ec0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x115ec0a` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 124 | `0x115ec0a` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x115ec0a` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Bitwise OR |
| 126 | `0x115ec0a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 127 | `0x115ec0a` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x115ec0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x115ec0d` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 130 | `0x115ec14` | **INT_AND** | `(unique, 0xab500, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 131 | `0x115ec14` | **INT_RIGHT** | `(register, 0x8, 4)` | `(const, 0x80000000, 4), (unique, 0xab500, 1)` | Unsigned (logical) right bit shift |
| 132 | `0x115ec14` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 133 | `0x115ec16` | **INT_NEGATE** | `(register, 0x8, 4)` | `(register, 0x8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 134 | `0x115ec18` | **INT_ADD** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 135 | `0x115ec18` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x115ec18` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (register, 0x8, 4)` | Bitwise AND |
| 137 | `0x115ec18` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 138 | `0x115ec18` | **INDIRECT** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x115ec18` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x115ec1d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x115ec1d` | **MULTIEQUAL** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4), (ram, 0x155775e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x115ec21` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x115ec21` | **COPY** | `(ram, 0x155775e, 4)` | `(ram, 0x155775e, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LEFT** | Left bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **RETURN** | Return from current function |