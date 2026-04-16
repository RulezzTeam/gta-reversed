# P-code Listing: `FUN_004fa7c0`

> **Function:** `FUN_004fa7c0` | **Entry:** `0x4fa7c0` | **Total ops:** 249

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004f5080` | `0x4f5080` | — | [method.md](../FUN_004f5080_0x4f5080/method.md) | No |
| `FUN_004d9e50` | `0x4d9e50` | — | [method.md](../FUN_004d9e50_0x4d9e50/method.md) | No |
| `FUN_004f93c0` | `0x4f93c0` | — | [method.md](../FUN_004f93c0_0x4f93c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined2 | undefined2 | — |
| short | short | — |
| float10 | float10 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fa7c6` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x4fa7c6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4fa7c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x4fa7c6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4fa7d6` | **CBRANCH** | `` | `(ram, 0x4fa7fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4fa7da` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x4fa7da` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4fa7da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4fa7e2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 9 | `0x4fa7e2` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4fa7e2` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x4fa7ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x4fa7ee` | **INT_ADD** | `(unique, 0x1000021d, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 13 | `0x4fa7ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 14 | `0x4fa7ee` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4fa7ee` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4fa7ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x4fa7f5` | **CBRANCH** | `` | `(ram, 0x4faa71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4fa7fb` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4fa7fb` | **MULTIEQUAL** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (ram, 0xb6ba04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x4fa7fd` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 21 | `0x4fa7fd` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x4fa7fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4fa806` | **INT_ADD** | `(unique, 0x10000225, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 24 | `0x4fa806` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4fa806` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000225, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4fa814` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| 27 | `0x4fa814` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4fa814` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4fa819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x4fa81b` | **CBRANCH** | `` | `(ram, 0x4fa877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4fa81d` | **INT_ADD** | `(unique, 0x10000229, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 32 | `0x4fa81d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 33 | `0x4fa81d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000229, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4fa824` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 35 | `0x4fa828` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 36 | `0x4fa82b` | **CBRANCH** | `` | `(ram, 0x4fa850, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4fa831` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 38 | `0x4fa831` | **CBRANCH** | `` | `(ram, 0x4fa850, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4fa833` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 40 | `0x4fa836` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 41 | `0x4fa836` | **PTRSUB** | `(unique, 0x100001e3, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4fa836` | **INT_MULT** | `(unique, 0x100001e7, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 43 | `0x4fa836` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e3, 4), (unique, 0x100001e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4fa83e` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 45 | `0x4fa83e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 46 | `0x4fa83e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 47 | `0x4fa83e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4fa84a` | **CBRANCH** | `` | `(ram, 0x4faa71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x4fa852` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 50 | `0x4fa852` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x4fa852` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4fa85a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| 53 | `0x4fa85a` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4fa85a` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4fa862` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 56 | `0x4fa862` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 57 | `0x4fa862` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4fa862` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4fa862` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4fa869` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 61 | `0x4fa869` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x4fa869` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4fa869` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4fa869` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x4fa874` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x4fa874` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 67 | `0x4fa874` | **COPY** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x4fa877` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 69 | `0x4fa877` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x4fa877` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4fa87d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x4fa880` | **CBRANCH** | `` | `(ram, 0x4fa89b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x4fa882` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x4fa884` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4fa884` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4fa884` | **MULTIEQUAL** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (ram, 0xb6ba04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4fa887` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| 78 | `0x4fa887` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4fa887` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4fa88c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4fa88d` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 82 | `0x4fa891` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 83 | `0x4fa891` | **CBRANCH** | `` | `(ram, 0x4fa884, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4fa898` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x4fa898` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 86 | `0x4fa898` | **COPY** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4fa89f` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (const, 0x10, 4)` | Integer addition |
| 88 | `0x4fa89f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x4fa89f` | **CAST** | `(unique, 0x10000241, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 90 | `0x4fa89f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4fa8a2` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x9c4, 4)` | Integer addition |
| 92 | `0x4fa8a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x4fa8a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4fa8ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b990, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x4fa8af` | **FLOAT_MULT** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (const, 0x403c3c3c, 4)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x4fa8b9` | **CBRANCH** | `` | `(ram, 0x4fa8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4fa8bb` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(register, 0x4, 4), (const, 0xa5, 4)` | Integer addition |
| 98 | `0x4fa8bb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 99 | `0x4fa8bb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x4fa8c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x4fa8c3` | **CBRANCH** | `` | `(ram, 0x4fa8cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x4fa8c8` | **CALL** | `` | `(ram, 0x4f5080, 8), (stack, 0xfffffffffffffffc, 4)` | Direct function call |
| 103 | `0x4fa8c8` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4fa8c8` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x4fa8cd` | **BRANCH** | `` | `(ram, 0x4fa8db, 1)` | Unconditional jump to target address |
| | | | | | |
| 106 | `0x4fa8cf` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000251, 4), (const, 0x20, 4)` | Integer addition |
| 107 | `0x4fa8cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 108 | `0x4fa8cf` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4fa8cf` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x4fa8cf` | **CAST** | `(unique, 0x10000251, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 111 | `0x4fa8cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4fa8d5` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000259, 4), (const, 0x22, 4)` | Integer addition |
| 113 | `0x4fa8d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 114 | `0x4fa8d5` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4fa8d5` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x4fa8d5` | **CAST** | `(unique, 0x10000259, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 117 | `0x4fa8d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4fa8db` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(unique, 0x10000261, 4), (const, 0x20, 4)` | Integer addition |
| 119 | `0x4fa8db` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4fa8db` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 121 | `0x4fa8db` | **MULTIEQUAL** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (ram, 0xb6ba04, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4fa8db` | **CAST** | `(unique, 0x10000261, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 123 | `0x4fa8db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x4fa8e0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 125 | `0x4fa8e0` | **CBRANCH** | `` | `(ram, 0x4fa8ea, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4fa8e2` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4fa8ea` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000269, 4), (const, 0x22, 4)` | Integer addition |
| 128 | `0x4fa8ea` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4fa8ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x18, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4fa8ea` | **CAST** | `(unique, 0x10000269, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 131 | `0x4fa8ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4fa8ef` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 133 | `0x4fa8ef` | **CBRANCH** | `` | `(ram, 0x4fa8f9, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4fa8f1` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xbd4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x4fa8f9` | **INT_ADD** | `(unique, 0x10000275, 4)` | `(unique, 0x10000271, 4), (const, 0x10, 4)` | Integer addition |
| 136 | `0x4fa8f9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4fa8f9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4fa8f9` | **CAST** | `(unique, 0x10000271, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Type cast without changing bit representation |
| 139 | `0x4fa8f9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000275, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x4fa8fc` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 141 | `0x4fa8fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x4fa8fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4fa8ff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x4fa8ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 145 | `0x4fa902` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x4fa902` | **FLOAT_ADD** | `(unique, 0x1000007b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 147 | `0x4fa902` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x4fa905` | **FLOAT_MULT** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000007b, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 149 | `0x4fa90b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x4fa90b` | **FLOAT_ADD** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 151 | `0x4fa90b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x4fa90e` | **FLOAT_MULT** | `(unique, 0x10000087, 4)` | `(unique, 0x10000083, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 153 | `0x4fa918` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x4fa918` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x4fa91b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 156 | `0x4fa91b` | **FLOAT_ADD** | `(unique, 0x1000009f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 157 | `0x4fa91d` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 158 | `0x4fa923` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x4fa923` | **FLOAT_ADD** | `(unique, 0x100000a7, 4)` | `(unique, 0x100000a3, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 160 | `0x4fa923` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 161 | `0x4fa92a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a7, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 162 | `0x4fa935` | **CBRANCH** | `` | `(ram, 0x4fa945, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x4fa93b` | **FLOAT_MULT** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000a7, 4), (const, 0xbf800000, 4)` | Floating-point multiplication |
| | | | | | |
| 164 | `0x4fa945` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000bf, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x4fa951` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000063, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 166 | `0x4fa954` | **CBRANCH** | `` | `(ram, 0x4faa14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4fa95a` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 168 | `0x4fa95a` | **COPY** | `(unique, 0x1000020d, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x4fa962` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000020d, 4), (unique, 0x10000211, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x4fa966` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3e4ccccd, 4)` | Floating-point subtraction |
| | | | | | |
| 171 | `0x4fa96c` | **FLOAT_MULT** | `(unique, 0x100000db, 4)` | `(unique, 0x100000d7, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| | | | | | |
| 172 | `0x4fa972` | **MULTIEQUAL** | `(unique, 0x100000df, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 173 | `0x4fa97a` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000df, 4), (const, 0x3e4ccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 174 | `0x4fa97d` | **CBRANCH** | `` | `(ram, 0x4fa987, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4fa981` | **COPY** | `(unique, 0x100000e7, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x4fa987` | **MULTIEQUAL** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000df, 4), (unique, 0x100000e7, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x4fa98b` | **CALL** | `(unique, 0x1000027d, 10)` | `(ram, 0x4d9e50, 8), (unique, 0x100000e3, 4)` | Direct function call |
| 178 | `0x4fa98b` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4fa98b` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x4fa98b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4fa98b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000027d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x4fa990` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 183 | `0x4fa990` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 184 | `0x4fa999` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xb6ba04, 4)` | P-code operation |
| 185 | `0x4fa999` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 186 | `0x4fa99f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 187 | `0x4fa9a7` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3dcccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 188 | `0x4fa9b1` | **FLOAT_MULT** | `(unique, 0x1000012b, 4)` | `(unique, 0x10000087, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| | | | | | |
| 189 | `0x4fa9b7` | **FLOAT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x1000012b, 4), (unique, 0x1000010b, 4)` | Floating-point addition |
| | | | | | |
| 190 | `0x4fa9b9` | **FLOAT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000113, 4), (stack, 0xffffffffffffffec, 4)` | Floating-point addition |
| | | | | | |
| 191 | `0x4fa9bd` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 192 | `0x4fa9c7` | **INT_ADD** | `(unique, 0x10000287, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 193 | `0x4fa9c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 194 | `0x4fa9c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000287, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x4fa9cd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 196 | `0x4fa9d8` | **CBRANCH** | `` | `(ram, 0x4fa9e4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x4fa9de` | **INT_ADD** | `(unique, 0x1000028b, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 198 | `0x4fa9de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 199 | `0x4fa9de` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x4fa9de` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4fa9de` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4fa9e4` | **MULTIEQUAL** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (ram, 0xb6b990, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4fa9e4` | **MULTIEQUAL** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (ram, 0xb6ba04, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x4fa9e8` | **INT_ADD** | `(unique, 0x1000028f, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 205 | `0x4fa9e8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 206 | `0x4fa9e8` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011f, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 207 | `0x4fa9e8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 208 | `0x4fa9ee` | **INT_ADD** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 209 | `0x4fa9ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 210 | `0x4fa9ee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000293, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4fa9f9` | **CBRANCH** | `` | `(ram, 0x4faa34, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x4fa9fb` | **FLOAT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point addition |
| | | | | | |
| 213 | `0x4faa05` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011f, 4), (unique, 0x10000153, 4)` | Floating-point less-than |
| | | | | | |
| 214 | `0x4faa0c` | **CBRANCH** | `` | `(ram, 0x4faa47, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x4faa0e` | **MULTIEQUAL** | `(unique, 0x1000015f, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000014f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 216 | `0x4faa12` | **BRANCH** | `` | `(ram, 0x4faa49, 1)` | Unconditional jump to target address |
| 217 | `0x4faa12` | **COPY** | `(unique, 0x10000209, 4)` | `(unique, 0x1000015f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x4faa18` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3e4ccccd, 4), (unique, 0x10000063, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 219 | `0x4faa23` | **CBRANCH** | `` | `(ram, 0x4fa962, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4faa23` | **COPY** | `(unique, 0x10000211, 4)` | `(unique, 0x10000063, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x4faa29` | **COPY** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 222 | `0x4faa2f` | **BRANCH** | `` | `(ram, 0x4fa972, 1)` | Unconditional jump to target address |
| | | | | | |
| 223 | `0x4faa34` | **FLOAT_SUB** | `(unique, 0x1000014f, 4)` | `(unique, 0xa900, 4), (const, 0x3baec33c, 4)` | Floating-point subtraction |
| | | | | | |
| 224 | `0x4faa42` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x1000014f, 4), (unique, 0x1000011f, 4)` | Floating-point less-than |
| | | | | | |
| 225 | `0x4faa45` | **CBRANCH** | `` | `(ram, 0x4faa0e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x4faa49` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000209, 4), (unique, 0x1000011f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x4faa53` | **INT_ADD** | `(unique, 0x10000297, 4)` | `(register, 0x4, 4), (const, 0x22c, 4)` | Integer addition |
| 228 | `0x4faa53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xfffffff...` | Store value to memory address |
| 229 | `0x4faa53` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4faa53` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4faa53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 232 | `0x4faa5c` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 233 | `0x4faa5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 234 | `0x4faa5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4faa6b` | **CALL** | `` | `(ram, 0x4f93c0, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| 236 | `0x4faa6b` | **INDIRECT** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4faa6b` | **INDIRECT** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4), (const, 0x3fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 238 | `0x4faa71` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 239 | `0x4faa71` | **COPY** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 240 | `0x4faa75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 241 | `0x4faa75` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 242 | `0x4faa75` | **COPY** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4)` | Direct copy/assignment of a value |
| 243 | `0x4faa75` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 244 | `0x4faa75` | **COPY** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4)` | Direct copy/assignment of a value |
| 245 | `0x4faa75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 246 | `0x4faa75` | **COPY** | `(ram, 0xb6b990, 4)` | `(ram, 0xb6b990, 4)` | Direct copy/assignment of a value |
| 247 | `0x4faa75` | **COPY** | `(ram, 0xb6ba04, 4)` | `(ram, 0xb6ba04, 4)` | Direct copy/assignment of a value |
| 248 | `0x4faa75` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_MULT** | Floating-point multiplication |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |