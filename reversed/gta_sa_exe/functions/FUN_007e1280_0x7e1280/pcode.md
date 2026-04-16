# P-code Listing: `FUN_007e1280`

> **Function:** `FUN_007e1280` | **Entry:** `0x7e1280` | **Total ops:** 217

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
| `FUN_007e94b0` | `0x7e94b0` | — | [method.md](../FUN_007e94b0_0x7e94b0/method.md) | No |
| `FUN_007e9430` | `0x7e9430` | — | [method.md](../FUN_007e9430_0x7e9430/method.md) | No |
| `FUN_007ea1c0` | `0x7ea1c0` | — | [method.md](../FUN_007ea1c0_0x7ea1c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| uint * | uint | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1288` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7e128a` | **CBRANCH** | `` | `(ram, 0x7e13e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7e1290` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x7e1298` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (ram, 0x8df838, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7e129a` | **CBRANCH** | `` | `(ram, 0x7e13e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7e12a0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x38, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x7e12a5` | **CBRANCH** | `` | `(ram, 0x7e13e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x7e12af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7e12b1` | **CBRANCH** | `` | `(ram, 0x7e12bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7e12b4` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x7e12ba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x7e12ba` | **COPY** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7e12bb` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 13 | `0x7e12bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7e12bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x7e12be` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x7e12be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x7e12be` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7e12be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7e12c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7e12c3` | **CBRANCH** | `` | `(ram, 0x7e12cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x7e12c5` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 22 | `0x7e12c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x7e12c5` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7e12c5` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0x7e77c0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x7e12c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7e12cc` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 27 | `0x7e12cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x7e12cc` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7e12cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x7e12cf` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 31 | `0x7e12cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x7e12cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x7e12cf` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7e12cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7e12d2` | **CBRANCH** | `` | `(ram, 0x7e12db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x7e12d4` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 37 | `0x7e12d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x7e12d4` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7e12d4` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0x7e77e0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7e12d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7e12db` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 42 | `0x7e12db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x7e12db` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x7e12db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7e12e3` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 46 | `0x7e12e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7e12e3` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (const, 0x1, ...` | Indirect (virtual/computed) function call |
| 48 | `0x7e12e3` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x7e12e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7e12e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x7e12eb` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 52 | `0x7e12eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 53 | `0x7e12eb` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x7e12eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7e12ee` | **CBRANCH** | `` | `(ram, 0x7e12f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x7e12f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x7e12f7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x7e12f7` | **COPY** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7e12fc` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 60 | `0x7e12fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x7e12fc` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7e12fc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7e12ff` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 64 | `0x7e12ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7e12ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7e1302` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 67 | `0x7e1304` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 68 | `0x7e1304` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 69 | `0x7e1304` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x7e1304` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7e1307` | **CBRANCH** | `` | `(ram, 0x7e1315, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7e1309` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 73 | `0x7e1309` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x7e1309` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7e130c` | **INT_2COMP** | `(register, 0x4, 4)` | `(stack, 0x8, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 76 | `0x7e130e` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 77 | `0x7e130e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 78 | `0x7e130e` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x7e130e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7e1315` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x7e1315` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x7e1318` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 83 | `0x7e1318` | **CBRANCH** | `` | `(ram, 0x7e13ae, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7e1321` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 85 | `0x7e1321` | **CBRANCH** | `` | `(ram, 0x7e13ae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x7e1327` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 87 | `0x7e1327` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x7e1327` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e132f` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 90 | `0x7e132f` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 91 | `0x7e132f` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 92 | `0x7e1331` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 93 | `0x7e1331` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 94 | `0x7e1331` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x120, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7e1331` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7e1334` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 97 | `0x7e1334` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7e1334` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x7e1337` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 100 | `0x7e1337` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x7e1337` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7e133a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 103 | `0x7e133c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x7e133c` | **INT_2COMP** | `(unique, 0x1000005f, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 105 | `0x7e133f` | **INT_NEGATE** | `(register, 0x8, 4)` | `(unique, 0x1000005f, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 106 | `0x7e1341` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7e9300, 4)` | Bitwise AND |
| | | | | | |
| 107 | `0x7e1349` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e94b0, 8), (stack, 0x4, 4), (register, 0x8, 4), ...` | Direct function call |
| 108 | `0x7e1349` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 109 | `0x7e134e` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 110 | `0x7e134e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7e134e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7e1354` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x7e1354` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 114 | `0x7e1354` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7e1354` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7e1357` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 117 | `0x7e1357` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x7e1357` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7e135a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7e135a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 121 | `0x7e135a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x7e135d` | **CBRANCH** | `` | `(ram, 0x7e137f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x7e135f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 124 | `0x7e1361` | **CBRANCH** | `` | `(ram, 0x7e1377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7e1363` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 126 | `0x7e1363` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x7e1363` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x7e1366` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x7e1368` | **CBRANCH** | `` | `(ram, 0x7e1377, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x7e136a` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 131 | `0x7e136a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x7e136a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7e136f` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 134 | `0x7e136f` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 135 | `0x7e1374` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 136 | `0x7e1374` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 137 | `0x7e1374` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7e1374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x7e1377` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x7e1378` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 141 | `0x7e137e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x7e137e` | **COPY** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7e137f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x7e1381` | **CBRANCH** | `` | `(ram, 0x7e13a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x7e1383` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 146 | `0x7e1383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x7e1383` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x7e1383` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7e1386` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 150 | `0x7e1386` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 151 | `0x7e1386` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x7e1386` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x7e1389` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 154 | `0x7e1389` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 155 | `0x7e1389` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x7e1389` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x7e138c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x7e138c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x7e138f` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 160 | `0x7e1391` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 161 | `0x7e1391` | **INT_2COMP** | `(unique, 0x10000093, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 162 | `0x7e1394` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000093, 4), (const, 0x7, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x7e1398` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (register, 0x4, 4)` | Store value to memory address |
| 164 | `0x7e1398` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 165 | `0x7e139a` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 166 | `0x7e139a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7e139a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7e139d` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x7e139d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x7e139d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x7e13a1` | **CALL** | `` | `(ram, 0x7e9430, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| 172 | `0x7e13a1` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 173 | `0x7e13a9` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 174 | `0x7e13aa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x7e13ad` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 176 | `0x7e13ad` | **COPY** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x7e13ae` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 178 | `0x7e13ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7e13ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7e13b1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x7e13b3` | **CBRANCH** | `` | `(ram, 0x7e13dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7e13b5` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 183 | `0x7e13b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x7e13b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 185 | `0x7e13b5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x7e13b8` | **CBRANCH** | `` | `(ram, 0x7e13dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x7e13ba` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 188 | `0x7e13ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x7e13ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x7e13bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 191 | `0x7e13bf` | **CBRANCH** | `` | `(ram, 0x7e13cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7e13c3` | **CALL** | `` | `(ram, 0x7ea1c0, 8), (unique, 0x17200, 4), (stack, 0x4, 4)` | Direct function call |
| 193 | `0x7e13c3` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x7e13cb` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 195 | `0x7e13cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 196 | `0x7e13cb` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7e13cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x7e13ce` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 199 | `0x7e13ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x7e13ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7e13d3` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 202 | `0x7e13d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x7e13d3` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | Indirect (virtual/computed) function call |
| 204 | `0x7e13d3` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x7e13d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7e13d9` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 207 | `0x7e13d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 208 | `0x7e13d9` | **INDIRECT** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x7e13d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e13dc` | **MULTIEQUAL** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1), (ram, 0x8df838, 1), (ram, 0x8df838, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x7e13dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x7e13e3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 213 | `0x7e13e3` | **COPY** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7e13e5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x7e13eb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 216 | `0x7e13eb` | **COPY** | `(ram, 0x8df838, 1)` | `(ram, 0x8df838, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |