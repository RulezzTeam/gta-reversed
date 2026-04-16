# P-code Listing: `FUN_00572368`

> **Function:** `FUN_00572368` | **Entry:** `0x572368` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572270` | `0x572270` | — | [method.md](../FUN_00572270_0x572270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| uint | uint | — |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572368` | **INT_SEXT** | `(register, 0x4, 4)` | `(ram, 0xba37aa, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x57236f` | **INT_SEXT** | `(register, 0x8, 4)` | `(ram, 0xba37b0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x572378` | **INT_SEXT** | `(register, 0x14, 4)` | `(ram, 0xba37ae, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x57237f` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x572386` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 5 | `0x572388` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 6 | `0x57238a` | **SUBPIECE** | `(register, 0x0, 2)` | `(ram, 0xba3794, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x57238e` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x57238e` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x572393` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 2), (register, 0x0, 2)` | Unsigned integer less-than (<) |
| 10 | `0x572393` | **CBRANCH** | `` | `(ram, 0x5723f5, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x572395` | **INT_SUB** | `(register, 0x0, 4)` | `(ram, 0xba3794, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 12 | `0x572396` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 13 | `0x57239b` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xba37ca, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x5723a4` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5723a4` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5723a4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5723a4` | **MULTIEQUAL** | `(ram, 0xba3794, 4)` | `(ram, 0xba3794, 4), (ram, 0xba3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5723a4` | **MULTIEQUAL** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (ram, 0xba37aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5723a4` | **MULTIEQUAL** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (ram, 0xba37ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5723a4` | **MULTIEQUAL** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (ram, 0xba37b0, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5723a4` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5723a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x5723aa` | **CBRANCH** | `` | `(ram, 0x5723b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x5723ac` | **LOAD** | `(unique, 0x10000057, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x5723ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5723ac` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000057, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x5723af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x5723b1` | **CBRANCH** | `` | `(ram, 0x5723e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5723b1` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 30 | `0x5723b1` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5723b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5723bc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572270, 8), (stack, 0x8, 4), (unique, 0x6600, 4)` | Direct function call |
| 33 | `0x5723bc` | **INDIRECT** | `(ram, 0xba3794, 4)` | `(ram, 0xba3794, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5723bc` | **INDIRECT** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5723bc` | **INDIRECT** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5723bc` | **INDIRECT** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x5723c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x5723c6` | **CBRANCH** | `` | `(ram, 0x5723e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5723c6` | **COPY** | `(unique, 0x1000005d, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 40 | `0x5723c6` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5723c8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5723c8` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5723c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5723cc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x5723cc` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 46 | `0x5723cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x5723d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5723d0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 49 | `0x5723d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5723d4` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 51 | `0x5723d6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 52 | `0x5723d6` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x5723d9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x5723db` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x5723dd` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 56 | `0x5723df` | **CBRANCH** | `` | `(ram, 0x5723e5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5723df` | **COPY** | `(unique, 0x10000061, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 58 | `0x5723df` | **COPY** | `(unique, 0x10000071, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x5723e3` | **COPY** | `(unique, 0x10000065, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 60 | `0x5723e3` | **COPY** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x5723e5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x5723e5` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x5723e5` | **MULTIEQUAL** | `(ram, 0xba3794, 4)` | `(ram, 0xba3794, 4), (ram, 0xba3794, 4), (ram, 0xba3794, 4...` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x5723e5` | **MULTIEQUAL** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (ram, 0xba37aa, 2), (ram, 0xba37aa, 2...` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x5723e5` | **MULTIEQUAL** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (ram, 0xba37ae, 2), (ram, 0xba37ae, 2...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x5723e5` | **MULTIEQUAL** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (ram, 0xba37b0, 2), (ram, 0xba37b0, 2...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x5723e9` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5723ec` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| 69 | `0x5723ec` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x5723f1` | **CBRANCH** | `` | `(ram, 0x5723a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5723f5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5723f5` | **MULTIEQUAL** | `(ram, 0xba3794, 4)` | `(ram, 0xba3794, 4), (ram, 0xba3794, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5723f5` | **MULTIEQUAL** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2), (ram, 0xba37aa, 2)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5723f5` | **MULTIEQUAL** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2), (ram, 0xba37ae, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5723f5` | **MULTIEQUAL** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2), (ram, 0xba37b0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x5723f6` | **COPY** | `(register, 0x0, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x5723fa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 78 | `0x5723fa` | **COPY** | `(ram, 0xba3794, 4)` | `(ram, 0xba3794, 4)` | Direct copy/assignment of a value |
| 79 | `0x5723fa` | **COPY** | `(ram, 0xba37aa, 2)` | `(ram, 0xba37aa, 2)` | Direct copy/assignment of a value |
| 80 | `0x5723fa` | **COPY** | `(ram, 0xba37ae, 2)` | `(ram, 0xba37ae, 2)` | Direct copy/assignment of a value |
| 81 | `0x5723fa` | **COPY** | `(ram, 0xba37b0, 2)` | `(ram, 0xba37b0, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |