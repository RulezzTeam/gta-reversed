# P-code Listing: `FUN_00588a50`

> **Function:** `FUN_00588a50` | **Entry:** `0x588a50` | **Total ops:** 223

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| char | char | — |
| int | int | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588a57` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x588a5c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa480, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x588a5c` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x1000009d, 4)` | Direct copy/assignment of a value |
| 3 | `0x588a5c` | **CAST** | `(unique, 0x1000009d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x588a61` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x588a61` | **CBRANCH** | `` | `(ram, 0x588a63, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x588a61` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x588a61` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x588a61` | **BRANCH** | `` | `(ram, 0x588a61, 1)` | Unconditional jump to target address |
| 9 | `0x588a61` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x588a61` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000099, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x588a61` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x588a61` | **COPY** | `(unique, 0x10000099, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x588a63` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x588a68` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa610, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x588a68` | **COPY** | `(unique, 0x1000008d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x588a6d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x588a6d` | **CBRANCH** | `` | `(ram, 0x588a6f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x588a6d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x588a6d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 20 | `0x588a6d` | **BRANCH** | `` | `(ram, 0x588a6d, 1)` | Unconditional jump to target address |
| 21 | `0x588a6d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x588a6d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000008d, 4), (unique, 0x10000091, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x588a6d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x588a6d` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x588a6f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x588a74` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbaa7a0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x588a74` | **COPY** | `(unique, 0x10000085, 4)` | `(unique, 0x100000a1, 4)` | Direct copy/assignment of a value |
| 28 | `0x588a74` | **CAST** | `(unique, 0x100000a1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x588a79` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x588a79` | **CBRANCH** | `` | `(ram, 0x588a7b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x588a79` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 32 | `0x588a79` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 33 | `0x588a79` | **BRANCH** | `` | `(ram, 0x588a79, 1)` | Unconditional jump to target address |
| 34 | `0x588a79` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x588a79` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000085, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x588a79` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 37 | `0x588a79` | **COPY** | `(unique, 0x10000089, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x588a7b` | **COPY** | `(register, 0x4, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 39 | `0x588a80` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xbab040, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x588a85` | **COPY** | `(ram, 0xbaa938, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x588a8b` | **COPY** | `(ram, 0xbab1d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x588a91` | **COPY** | `(ram, 0xbaa930, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x588a97` | **COPY** | `(ram, 0xbaa47c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x588a9d` | **COPY** | `(ram, 0xbaa478, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x588aa3` | **COPY** | `(ram, 0xbaa474, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x588aa9` | **COPY** | `(ram, 0xbaa472, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x588aaf` | **COPY** | `(ram, 0xbaa470, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x588ab6` | **COPY** | `(ram, 0xbaa46c, 2)` | `(const, 0x3e8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x588abf` | **COPY** | `(ram, 0xbaa468, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x588ac4` | **COPY** | `(ram, 0xbaa464, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x588aca` | **COPY** | `(ram, 0xbaa460, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x588ad4` | **COPY** | `(ram, 0xbaa458, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x588ada` | **COPY** | `(ram, 0xbaa444, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x588ae0` | **COPY** | `(ram, 0xbaa450, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x588ae6` | **COPY** | `(ram, 0xbaa44c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x588aec` | **COPY** | `(ram, 0xbaa448, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x588aec` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x100000a5, 4)` | Direct copy/assignment of a value |
| 58 | `0x588aec` | **CAST** | `(unique, 0x100000a5, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x588af2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 60 | `0x588af2` | **CBRANCH** | `` | `(ram, 0x588af4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x588af2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 62 | `0x588af2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x588af2` | **BRANCH** | `` | `(ram, 0x588af2, 1)` | Unconditional jump to target address |
| 64 | `0x588af2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x588af2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 82 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 88 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 90 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x588af2` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x588af2` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x588af2` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x588af2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x588af2` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 102 | `0x588af4` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xbaacc0, 4)` | Pointer subtraction or struct field offset access |
| 103 | `0x588af4` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x588af9` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xbaa3dc, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x588af9` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x588b00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 107 | `0x588b00` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x588b00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x588b00` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x588b02` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 127 | `0x588b0d` | **CBRANCH** | `` | `(ram, 0x588b30, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x588b0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 129 | `0x588b13` | **CBRANCH** | `` | `(ram, 0x588b25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x588b15` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x100000b1, 4)` | Integer inequality comparison (!=) |
| 131 | `0x588b15` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xbaa3e0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x588b15` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x588b1b` | **CBRANCH** | `` | `(ram, 0x588b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x588b1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x100000b5, 4)` | Integer inequality comparison (!=) |
| 135 | `0x588b1d` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xbaa3ec, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x588b1d` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x588b23` | **CBRANCH** | `` | `(ram, 0x588b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x588b25` | **COPY** | `(register, 0x4, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x588b2c` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x588b2e` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 141 | `0x588b2e` | **CBRANCH** | `` | `(ram, 0x588b30, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x588b2e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 143 | `0x588b2e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x588b2e` | **BRANCH** | `` | `(ram, 0x588b2e, 1)` | Unconditional jump to target address |
| 145 | `0x588b2e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x588b2e` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4)` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x588b2e` | **INDIRECT** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x588b2e` | **INDIRECT** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x588b2e` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x588b2e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 182 | `0x588b2e` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4), (ram, 0xbaa444, 4), (ram, 0xbaa444, 4...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4), (ram, 0xbaa448, 4), (ram, 0xbaa448, 4...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4), (ram, 0xbaa44c, 4...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4), (ram, 0xbaa450, 4), (ram, 0xbaa450, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4), (ram, 0xbaa458, 4), (ram, 0xbaa458, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4), (ram, 0xbaa460, 4), (ram, 0xbaa460, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1), (ram, 0xbaa464, 1), (ram, 0xbaa464, 1...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4), (ram, 0xbaa468, 4), (ram, 0xbaa468, 4...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2), (ram, 0xbaa46c, 2...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2), (ram, 0xbaa470, 2), (ram, 0xbaa470, 2...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1), (ram, 0xbaa472, 1), (ram, 0xbaa472, 1...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4), (ram, 0xbaa474, 4), (ram, 0xbaa474, 4...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4), (ram, 0xbaa478, 4), (ram, 0xbaa478, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4), (ram, 0xbaa47c, 4...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4), (ram, 0xbaa930, 4), (ram, 0xbaa930, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4), (ram, 0xbaa938, 4), (ram, 0xbaa938, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x588b30` | **MULTIEQUAL** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4), (ram, 0xbab1d8, 4...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x588b30` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x588b33` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x588b3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000b9, 4), (const, 0xbaa3f8, 4)` | Signed integer less-than (<) |
| 203 | `0x588b3f` | **CBRANCH** | `` | `(ram, 0x588b00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 204 | `0x588b3f` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x588b44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 206 | `0x588b44` | **COPY** | `(ram, 0xbaa444, 4)` | `(ram, 0xbaa444, 4)` | Direct copy/assignment of a value |
| 207 | `0x588b44` | **COPY** | `(ram, 0xbaa448, 4)` | `(ram, 0xbaa448, 4)` | Direct copy/assignment of a value |
| 208 | `0x588b44` | **COPY** | `(ram, 0xbaa44c, 4)` | `(ram, 0xbaa44c, 4)` | Direct copy/assignment of a value |
| 209 | `0x588b44` | **COPY** | `(ram, 0xbaa450, 4)` | `(ram, 0xbaa450, 4)` | Direct copy/assignment of a value |
| 210 | `0x588b44` | **COPY** | `(ram, 0xbaa458, 4)` | `(ram, 0xbaa458, 4)` | Direct copy/assignment of a value |
| 211 | `0x588b44` | **COPY** | `(ram, 0xbaa460, 4)` | `(ram, 0xbaa460, 4)` | Direct copy/assignment of a value |
| 212 | `0x588b44` | **COPY** | `(ram, 0xbaa464, 1)` | `(ram, 0xbaa464, 1)` | Direct copy/assignment of a value |
| 213 | `0x588b44` | **COPY** | `(ram, 0xbaa468, 4)` | `(ram, 0xbaa468, 4)` | Direct copy/assignment of a value |
| 214 | `0x588b44` | **COPY** | `(ram, 0xbaa46c, 2)` | `(ram, 0xbaa46c, 2)` | Direct copy/assignment of a value |
| 215 | `0x588b44` | **COPY** | `(ram, 0xbaa470, 2)` | `(ram, 0xbaa470, 2)` | Direct copy/assignment of a value |
| 216 | `0x588b44` | **COPY** | `(ram, 0xbaa472, 1)` | `(ram, 0xbaa472, 1)` | Direct copy/assignment of a value |
| 217 | `0x588b44` | **COPY** | `(ram, 0xbaa474, 4)` | `(ram, 0xbaa474, 4)` | Direct copy/assignment of a value |
| 218 | `0x588b44` | **COPY** | `(ram, 0xbaa478, 4)` | `(ram, 0xbaa478, 4)` | Direct copy/assignment of a value |
| 219 | `0x588b44` | **COPY** | `(ram, 0xbaa47c, 4)` | `(ram, 0xbaa47c, 4)` | Direct copy/assignment of a value |
| 220 | `0x588b44` | **COPY** | `(ram, 0xbaa930, 4)` | `(ram, 0xbaa930, 4)` | Direct copy/assignment of a value |
| 221 | `0x588b44` | **COPY** | `(ram, 0xbaa938, 4)` | `(ram, 0xbaa938, 4)` | Direct copy/assignment of a value |
| 222 | `0x588b44` | **COPY** | `(ram, 0xbab1d8, 4)` | `(ram, 0xbab1d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |