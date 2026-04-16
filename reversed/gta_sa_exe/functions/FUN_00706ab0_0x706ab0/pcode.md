# P-code Listing: `FUN_00706ab0`

> **Function:** `FUN_00706ab0` | **Entry:** `0x706ab0` | **Total ops:** 131

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00706870` | `0x706870` | — | [method.md](../FUN_00706870_0x706870/method.md) | No |
| `FUN_00706600` | `0x706600` | — | [method.md](../FUN_00706600_0x706600/method.md) | No |
| `FUN_00707ca0` | `0x707ca0` | — | [method.md](../FUN_00707ca0_0x707ca0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x706ab5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x706ab9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x706abb` | **CBRANCH** | `` | `(ram, 0x706aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x706abd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x706abd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x706abd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x706ac0` | **CBRANCH** | `` | `(ram, 0x706aca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x706ac2` | **CALL** | `` | `(ram, 0x706870, 8)` | Direct function call |
| 8 | `0x706ac2` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x706ac7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x706ac7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x706ac7` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x706aca` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x706acc` | **PTRADD** | `(unique, 0x10000099, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x706acc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x706ad3` | **COPY** | `(register, 0x14, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x706ad8` | **BRANCH** | `` | `(ram, 0x706ae0, 1)` | Unconditional jump to target address |
| 17 | `0x706ad8` | **COPY** | `(unique, 0x10000095, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x706ae0` | **LOAD** | `(unique, 0x1000009d, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x706ae0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x706ae0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000095, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x706ae0` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x706ae0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x706ae2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 24 | `0x706ae2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x706ae4` | **CBRANCH** | `` | `(ram, 0x706b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x706aea` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x706aea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x706aea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x706aea` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000091, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 30 | `0x706aed` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4), (const, 0x5, 4)` | Integer addition |
| 31 | `0x706aed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x706aed` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 33 | `0x706aed` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 34 | `0x706aed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x706af1` | **CBRANCH** | `` | `(ram, 0x706b02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x706af3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 37 | `0x706af9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x63, 4), (unique, 0x100000ad, 4)` | Signed integer less-than (<) |
| 38 | `0x706af9` | **CBRANCH** | `` | `(ram, 0x706b0f, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 39 | `0x706af9` | **CAST** | `(unique, 0x100000ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x706afb` | **COPY** | `(register, 0x0, 4)` | `(const, 0x64, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x706b00` | **BRANCH** | `` | `(ram, 0x706b0f, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x706b02` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer subtraction |
| | | | | | |
| 43 | `0x706b09` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000a9, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 44 | `0x706b09` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x706b09` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x706b0c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x706b0d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x706b0f` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000b1, 4), (const, 0x5, 4)` | Integer addition |
| 49 | `0x706b0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 50 | `0x706b0f` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 51 | `0x706b0f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x706b0f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x706b0f` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 54 | `0x706b0f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x706b12` | **LOAD** | `(unique, 0x100000b9, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 56 | `0x706b12` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x706b14` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000bd, 4), (const, 0x5, 4)` | Integer addition |
| 58 | `0x706b14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x706b14` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x706b14` | **CAST** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| 61 | `0x706b14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x706b17` | **CBRANCH** | `` | `(ram, 0x706b29, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x706b19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 64 | `0x706b19` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x706b1b` | **CBRANCH** | `` | `(ram, 0x706b70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x706b1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x706b1f` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x134, 4)` | Integer addition |
| 68 | `0x706b1f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x706b1f` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x706b1f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x706b25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x0, 4)` | Store value to memory address |
| 72 | `0x706b25` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x706b27` | **BRANCH** | `` | `(ram, 0x706b70, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x706b29` | **CALL** | `` | `(ram, 0x706600, 8)` | Direct function call |
| 75 | `0x706b29` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x706b33` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 77 | `0x706b33` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000075, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 78 | `0x706b33` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c5, 4)` | Load value from memory address |
| 79 | `0x706b33` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0xb79ed0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x706b33` | **CAST** | `(unique, 0x100000c5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x706b3a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 82 | `0x706b3a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000079, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 83 | `0x706b3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c9, 4)` | Load value from memory address |
| 84 | `0x706b3a` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xb79f10, 4)` | Pointer subtraction or struct field offset access |
| 85 | `0x706b3a` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x706b42` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 87 | `0x706b42` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 88 | `0x706b42` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 89 | `0x706b42` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0xb79f50, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x706b42` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x706b4a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 92 | `0x706b4a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000081, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 93 | `0x706b4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4)` | Load value from memory address |
| 94 | `0x706b4a` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0xb79f90, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x706b4a` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x706b52` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 97 | `0x706b52` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006d, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 98 | `0x706b52` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 99 | `0x706b52` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0xb79e50, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x706b52` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x706b5a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xb79fd0, 4), (const, 0x4, 4)` | Integer multiplication |
| 102 | `0x706b5a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000071, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 103 | `0x706b5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| 104 | `0x706b5a` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0xb79e90, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x706b5a` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x706b61` | **LOAD** | `(unique, 0x100000dd, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 107 | `0x706b61` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x706b64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x706b68` | **CALL** | `` | `(ram, 0x707ca0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 110 | `0x706b68` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x706b70` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x706b70` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x706b73` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 114 | `0x706b73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x706b74` | **CBRANCH** | `` | `(ram, 0x706ae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x706b7f` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x706b85` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 118 | `0x706b85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x706b85` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x706b85` | **MULTIEQUAL** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (ram, 0xb79fd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x706b87` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x706b8a` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 123 | `0x706b8a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x706b8b` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 125 | `0x706b8b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x706b8b` | **INDIRECT** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x706b8b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x706b8e` | **CBRANCH** | `` | `(ram, 0x706b85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x706b93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 130 | `0x706b93` | **COPY** | `(ram, 0xb79fd0, 4)` | `(ram, 0xb79fd0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |