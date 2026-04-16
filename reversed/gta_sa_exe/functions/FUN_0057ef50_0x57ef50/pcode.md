_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0057ef50`

> **Function:** `FUN_0057ef50` | **Entry:** `0x57ef50` | **Total ops:** 1491

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `thunk_FUN_00407271` | `0x540950` | — | [method.md](../thunk_FUN_00407271_0x540950/method.md) | No |
| `FUN_00540980` | `0x540980` | — | [method.md](../FUN_00540980_0x540980/method.md) | No |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |
| `FUN_0057e6e0` | `0x57e6e0` | — | [method.md](../FUN_0057e6e0_0x57e6e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| int | int | — |
| char | char | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57ef53` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 1 | `0x57ef53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x57ef53` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57ef59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x57ef5b` | **CBRANCH** | `` | `(ram, 0x57f2f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x57ef61` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 6 | `0x57ef61` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x57ef61` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer equality comparison (==) |
| 8 | `0x57ef61` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x57ef69` | **CBRANCH** | `` | `(ram, 0x57ef93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x57ef6b` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0xb7, 4)` | Integer addition |
| 11 | `0x57ef6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x57ef6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x57ef72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x57ef75` | **CBRANCH** | `` | `(ram, 0x57ef7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x57ef77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x57ef78` | **CBRANCH** | `` | `(ram, 0x57ef93, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x57ef7a` | **COPY** | `(register, 0xc, 1)` | `(const, 0x19, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x57ef7c` | **BRANCH** | `` | `(ram, 0x57ef97, 1)` | Unconditional jump to target address |
| 19 | `0x57ef7c` | **COPY** | `(unique, 0x10000176, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x57ef7e` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 21 | `0x57ef7e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x57ef7e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x57ef84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x57ef89` | **INT_SUB** | `(register, 0xc, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 25 | `0x57ef8b` | **INT_AND** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0xfa, 1)` | Bitwise AND |
| | | | | | |
| 26 | `0x57ef8e` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1c, 1)` | Integer addition |
| | | | | | |
| 27 | `0x57ef91` | **BRANCH** | `` | `(ram, 0x57ef97, 1)` | Unconditional jump to target address |
| | | | | | |
| 28 | `0x57ef93` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x57ef93` | **COPY** | `(unique, 0x10000177, 1)` | `(stack, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x57ef97` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x10000176, 1), (unique, 0x10000177, 1), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x57ef99` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 32 | `0x57ef99` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x57ef99` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x57ef99` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x57ef99` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x57ef99` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x57ef99` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x57ef99` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x57ef99` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x57ef99` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x57ef99` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x57ef99` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x57ef99` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 50 | `0x57efa1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733cc, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x57efa9` | **CBRANCH** | `` | `(ram, 0x57efb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x57efab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7315c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x57efb3` | **CBRANCH** | `` | `(ram, 0x57efc9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x57efb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ea, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 55 | `0x57efbd` | **CBRANCH** | `` | `(ram, 0x57efd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x57efbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7317a, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x57efc7` | **CBRANCH** | `` | `(ram, 0x57efd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x57efc9` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 59 | `0x57efc9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x57efc9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x57efcc` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x57efce` | **CBRANCH** | `` | `(ram, 0x57efe8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x57efd2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 64 | `0x57efd2` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x57efd2` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x57efd2` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x57efd2` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x57efd2` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x57efd2` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x57efd2` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x57efd2` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x57efd2` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x57efd2` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x57efd2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x57efd2` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x57efda` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer addition |
| 83 | `0x57efda` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x57efda` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 85 | `0x57efda` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x57efdf` | **CBRANCH** | `` | `(ram, 0x57eff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x57efe1` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x0, 4), (const, 0x50, 4)` | Integer addition |
| 88 | `0x57efe1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x57efe1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 90 | `0x57efe1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x57efe6` | **CBRANCH** | `` | `(ram, 0x57eff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x57efe8` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 110 | `0x57efec` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 111 | `0x57efec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 112 | `0x57efec` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x57efec` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x57efec` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x57efec` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x57efec` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x57efec` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x57efec` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x57efec` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x57efec` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x57efec` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x57efec` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x57efec` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x57efec` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x57efec` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x57efec` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x57efec` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x57efec` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x57efec` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x57efec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x57eff3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x1, 1)` | Store value to memory address |
| 132 | `0x57eff3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x57eff3` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x57eff3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x57eff3` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x57eff3` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x57eff3` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x57eff3` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x57eff3` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x57eff3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x57eff3` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x57eff3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x57eff3` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x57eff6` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4), (ram, 0xba82ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x57eff8` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 169 | `0x57eff8` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x57eff8` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x57eff8` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x57eff8` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x57eff8` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x57eff8` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x57eff8` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x57eff8` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x57eff8` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x57eff8` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x57eff8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x57eff8` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x57f000` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733e4, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x57f008` | **CBRANCH** | `` | `(ram, 0x57f051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x57f00a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73174, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 190 | `0x57f012` | **CBRANCH** | `` | `(ram, 0x57f051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x57f014` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0x15d, 4)` | Integer addition |
| 192 | `0x57f014` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x57f014` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x26, 1)` | Integer inequality comparison (!=) |
| 194 | `0x57f014` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x57f01b` | **CBRANCH** | `` | `(ram, 0x57f051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x57f01d` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0x1b15, 4)` | Integer addition |
| 197 | `0x57f01d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x57f01d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x57f023` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x57f025` | **CBRANCH** | `` | `(ram, 0x57f051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x57f027` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| | | | | | |
| 202 | `0x57f02a` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4), (const, 0x1b00, 4)` | Integer addition |
| 203 | `0x57f02a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 4)` | Store value to memory address |
| 204 | `0x57f02a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x57f02a` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x57f02a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x57f02a` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x57f02a` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x57f02a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x57f02a` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x57f02a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x57f02a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x57f02a` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x57f02a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x57f02a` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x57f02a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x57f034` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(register, 0x4, 4), (const, 0x1b09, 4)` | Integer addition |
| 224 | `0x57f034` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 225 | `0x57f034` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x57f034` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x57f034` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x57f034` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x57f034` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x57f034` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x57f034` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x57f034` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x57f034` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x57f034` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x57f034` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x57f034` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x57f034` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x57f034` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x57f034` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x57f034` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x57f034` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x57f034` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x57f034` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x57f03b` | **INT_ADD** | `(unique, 0x100001ac, 4)` | `(register, 0x4, 4), (const, 0x1b08, 4)` | Integer addition |
| 245 | `0x57f03b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 246 | `0x57f03b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x57f03b` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x57f03b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x57f03b` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x57f03b` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x57f03b` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x57f03b` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x57f03b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x57f03b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x57f03b` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x57f03b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x57f03b` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x57f03b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x57f042` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(register, 0x4, 4), (const, 0x1b0a, 4)` | Integer addition |
| 266 | `0x57f042` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 267 | `0x57f042` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x57f042` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x57f042` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x57f042` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x57f042` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x57f042` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x57f042` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x57f042` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x57f042` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x57f042` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x57f042` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x57f042` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x57f042` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x57f042` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x57f042` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x57f042` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x57f042` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x57f042` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x57f042` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x57f049` | **INT_ADD** | `(unique, 0x100001b4, 4)` | `(register, 0x4, 4), (const, 0xf0, 4)` | Integer addition |
| 287 | `0x57f049` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 288 | `0x57f049` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x57f049` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x57f049` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x57f049` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x57f049` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x57f049` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x57f049` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x57f049` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x57f049` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x57f049` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x57f049` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x57f049` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x57f049` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x57f049` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x57f049` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x57f049` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x57f049` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x57f049` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x57f049` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x57f04f` | **BRANCH** | `` | `(ram, 0x57f058, 1)` | Unconditional jump to target address |
| | | | | | |
| 308 | `0x57f051` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4), (const, 0x1b15, 4)` | Integer addition |
| 309 | `0x57f051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 310 | `0x57f051` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x57f051` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x57f051` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x57f051` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x57f051` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x57f051` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x57f051` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x57f051` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x57f051` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x57f051` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x57f051` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x57f051` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x57f051` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x57f051` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x57f051` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x57f051` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x57f051` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x57f051` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x57f051` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x57f058` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 347 | `0x57f05e` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xba82ac, 4)` | Integer subtraction |
| | | | | | |
| 348 | `0x57f06a` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xc8, 4), (unique, 0x100001b8, 4)` | Unsigned integer less-than (<) |
| 349 | `0x57f06a` | **CBRANCH** | `` | `(ram, 0x57f086, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 350 | `0x57f06a` | **CAST** | `(unique, 0x100001b8, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x57f06e` | **INT_ADD** | `(unique, 0x100001bc, 4)` | `(register, 0x4, 4), (const, 0x1af0, 4)` | Integer addition |
| 352 | `0x57f06e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 353 | `0x57f06e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x57f06e` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x57f06e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x57f06e` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x57f06e` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x57f06e` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x57f06e` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x57f06e` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x57f06e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x57f06e` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x57f06e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x57f06e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x57f074` | **INT_ADD** | `(unique, 0x100001c0, 4)` | `(register, 0x4, 4), (const, 0x1af4, 4)` | Integer addition |
| 372 | `0x57f074` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 373 | `0x57f074` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x57f074` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x57f074` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x57f074` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x57f074` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x57f074` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x57f074` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x57f074` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x57f074` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x57f074` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x57f074` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x57f074` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x57f074` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x57f074` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x57f074` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x57f074` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x57f074` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x57f074` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 391 | `0x57f080` | **COPY** | `(ram, 0xba82ac, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x57f086` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 410 | `0x57f088` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 411 | `0x57f088` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x57f088` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x57f088` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x57f088` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x57f088` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x57f088` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x57f088` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x57f088` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x57f088` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x57f088` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x57f088` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x57f088` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x57f088` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x57f088` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x57f088` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x57f088` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x57f088` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x57f088` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x57f090` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b6, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 430 | `0x57f098` | **CBRANCH** | `` | `(ram, 0x57f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x57f09c` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 432 | `0x57f09c` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x57f09c` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x57f09c` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x57f09c` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x57f09c` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x57f09c` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x57f09c` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x57f09c` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x57f09c` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x57f09c` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x57f09c` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x57f09c` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 450 | `0x57f0a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540950, 8)` | Direct function call |
| 451 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 463 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x57f0a6` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x57f0a6` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 469 | `0x57f0ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 470 | `0x57f0ad` | **CBRANCH** | `` | `(ram, 0x57f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 471 | `0x57f0b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 472 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x57f0b1` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x57f0b1` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 490 | `0x57f0b9` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 491 | `0x57f0b9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x57f0b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 493 | `0x57f0b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x57f0be` | **CBRANCH** | `` | `(ram, 0x57f0c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 495 | `0x57f0c0` | **INT_ADD** | `(unique, 0x100001c8, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Integer addition |
| 496 | `0x57f0c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 497 | `0x57f0c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 498 | `0x57f0c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x57f0c5` | **CBRANCH** | `` | `(ram, 0x57f0ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 500 | `0x57f0c9` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 501 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x57f0c9` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x57f0c9` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 519 | `0x57f0d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 520 | `0x57f0d8` | **CBRANCH** | `` | `(ram, 0x57f131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 521 | `0x57f0df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7342f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 522 | `0x57f0e1` | **CBRANCH** | `` | `(ram, 0x57f131, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 523 | `0x57f0e3` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 524 | `0x57f0e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 525 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 530 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 532 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x57f0e3` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x57f0e3` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x57f0e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 544 | `0x57f0ea` | **BRANCH** | `` | `(ram, 0x57f0f3, 1)` | Unconditional jump to target address |
| | | | | | |
| 545 | `0x57f0ec` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 546 | `0x57f0ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 547 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 551 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 553 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 555 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 557 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x57f0ec` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x57f0ec` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x418, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x57f0ec` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4), (ram, 0xba82ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 583 | `0x57f0ec` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 584 | `0x57f0f3` | **INT_ADD** | `(unique, 0x100001d4, 4)` | `(register, 0x4, 4), (const, 0x1af2, 4)` | Integer addition |
| 585 | `0x57f0f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 586 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2)` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2)` | SSA phi-node: merge values from multiple contro... |
| 588 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2)` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2)` | SSA phi-node: merge values from multiple contro... |
| 590 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2)` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2)` | SSA phi-node: merge values from multiple contro... |
| 592 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2)` | SSA phi-node: merge values from multiple contro... |
| 594 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2)` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2)` | SSA phi-node: merge values from multiple contro... |
| 596 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1)` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1)` | SSA phi-node: merge values from multiple contro... |
| 598 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1)` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1)` | SSA phi-node: merge values from multiple contro... |
| 600 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x57f0f3` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x57f0f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 605 | `0x57f0f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 606 | `0x57f0fb` | **CBRANCH** | `` | `(ram, 0x57f138, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 607 | `0x57f0fd` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 608 | `0x57f0fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 609 | `0x57f0fd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x57f103` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 611 | `0x57f105` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(register, 0x4, 4), (const, 0x1af2, 4)` | Integer addition |
| 612 | `0x57f105` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 613 | `0x57f105` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x57f105` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x57f105` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x57f105` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x57f105` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x57f105` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x57f105` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x57f105` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x57f105` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x57f105` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x57f105` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x57f105` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x57f105` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x57f105` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x57f105` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x57f105` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x57f105` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x57f105` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 631 | `0x57f112` | **COPY** | `(ram, 0xba82ac, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 632 | `0x57f118` | **CBRANCH** | `` | `(ram, 0x57f126, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 633 | `0x57f11a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 634 | `0x57f11d` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 635 | `0x57f11e` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 636 | `0x57f11e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 637 | `0x57f11e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x57f11e` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x57f11e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x57f11e` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x57f11e` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x57f11e` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x57f11e` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x57f11e` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x57f11e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x57f11e` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x57f11e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x57f11e` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x57f11e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 656 | `0x57f124` | **BRANCH** | `` | `(ram, 0x57f138, 1)` | Unconditional jump to target address |
| | | | | | |
| 657 | `0x57f126` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 658 | `0x57f126` | **CBRANCH** | `` | `(ram, 0x57f138, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 659 | `0x57f128` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 660 | `0x57f129` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(register, 0x4, 4), (const, 0x90, 4)` | Integer addition |
| 661 | `0x57f129` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 662 | `0x57f129` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x57f129` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x57f129` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x57f129` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x57f129` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x57f129` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x57f129` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x57f129` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x57f129` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x57f129` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x57f129` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x57f129` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x57f129` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 675 | `0x57f129` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 676 | `0x57f129` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x57f129` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x57f129` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x57f129` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x57f129` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 681 | `0x57f12f` | **BRANCH** | `` | `(ram, 0x57f138, 1)` | Unconditional jump to target address |
| | | | | | |
| 682 | `0x57f131` | **INT_ADD** | `(unique, 0x100001e8, 4)` | `(register, 0x4, 4), (const, 0x1af2, 4)` | Integer addition |
| 683 | `0x57f131` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 684 | `0x57f131` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x57f131` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x57f131` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x57f131` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x57f131` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x57f131` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x57f131` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x57f131` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x57f131` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x57f131` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x57f131` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x57f131` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x57f131` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x57f131` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x57f131` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x57f131` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x57f131` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x57f131` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x57f131` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 703 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (ram, 0xb73138, 2), (ram, 0xb73138, 2...` | SSA phi-node: merge values from multiple contro... |
| 704 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (ram, 0xb7315c, 2), (ram, 0xb7315c, 2...` | SSA phi-node: merge values from multiple contro... |
| 705 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (ram, 0xb73174, 2), (ram, 0xb73174, 2...` | SSA phi-node: merge values from multiple contro... |
| 706 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (ram, 0xb7317a, 2), (ram, 0xb7317a, 2...` | SSA phi-node: merge values from multiple contro... |
| 707 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (ram, 0xb733a8, 2), (ram, 0xb733a8, 2...` | SSA phi-node: merge values from multiple contro... |
| 708 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (ram, 0xb733b6, 2), (ram, 0xb733b6, 2...` | SSA phi-node: merge values from multiple contro... |
| 709 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (ram, 0xb733b8, 2), (ram, 0xb733b8, 2...` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (ram, 0xb733cc, 2), (ram, 0xb733cc, 2...` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (ram, 0xb733e4, 2), (ram, 0xb733e4, 2...` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (ram, 0xb733ea, 2), (ram, 0xb733ea, 2...` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (ram, 0xb73418, 1), (ram, 0xb73418, 1...` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (ram, 0xb7341b, 1), (ram, 0xb7341b, 1...` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (ram, 0xb7341c, 1), (ram, 0xb7341c, 1...` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (ram, 0xb7342c, 1), (ram, 0xb7342c, 1...` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (ram, 0xb7342f, 1), (ram, 0xb7342f, 1...` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (ram, 0xb73430, 1), (ram, 0xb73430, 1...` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x57f138` | **MULTIEQUAL** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (ram, 0xba82ac, 4), (ram, 0xba82ac, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 721 | `0x57f13a` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 722 | `0x57f13a` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x57f13a` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 725 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x57f13a` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x57f13a` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x57f13a` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x57f13a` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x57f13a` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x57f13a` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x57f13a` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x57f13a` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x57f13a` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x57f13a` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 740 | `0x57f142` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733b8, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 741 | `0x57f14a` | **CBRANCH** | `` | `(ram, 0x57f19e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 742 | `0x57f14e` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 743 | `0x57f14e` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x57f14e` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x57f14e` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x57f14e` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x57f14e` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x57f14e` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x57f14e` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x57f14e` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x57f14e` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x57f14e` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x57f14e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x57f14e` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 761 | `0x57f158` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x540980, 8)` | Direct function call |
| 762 | `0x57f158` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x57f158` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x57f158` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x57f158` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x57f158` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x57f158` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x57f158` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x57f158` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x57f158` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x57f158` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x57f158` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x57f158` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x57f158` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x57f158` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x57f158` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x57f158` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x57f158` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x57f158` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 780 | `0x57f15d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 781 | `0x57f15f` | **CBRANCH** | `` | `(ram, 0x57f19e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 782 | `0x57f163` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 783 | `0x57f163` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x57f163` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x57f163` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x57f163` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x57f163` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x57f163` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x57f163` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x57f163` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x57f163` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x57f163` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x57f163` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x57f163` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x57f163` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x57f163` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 797 | `0x57f163` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x57f163` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 799 | `0x57f163` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x57f163` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 801 | `0x57f16b` | **INT_ADD** | `(unique, 0x100001ec, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 802 | `0x57f16b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 803 | `0x57f16b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 804 | `0x57f16b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 805 | `0x57f170` | **CBRANCH** | `` | `(ram, 0x57f179, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 806 | `0x57f172` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(register, 0x0, 4), (const, 0x42, 4)` | Integer addition |
| 807 | `0x57f172` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 808 | `0x57f172` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 809 | `0x57f172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 810 | `0x57f177` | **CBRANCH** | `` | `(ram, 0x57f19e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 811 | `0x57f17b` | **CALL** | `` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 812 | `0x57f17b` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x57f17b` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x57f17b` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x57f17b` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x57f17b` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x57f17b` | **INDIRECT** | `(ram, 0xb733cc, 2)` | `(ram, 0xb733cc, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x57f17b` | **INDIRECT** | `(ram, 0xb733e4, 2)` | `(ram, 0xb733e4, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x57f17b` | **INDIRECT** | `(ram, 0xb733ea, 2)` | `(ram, 0xb733ea, 2), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x57f17b` | **INDIRECT** | `(ram, 0xb73418, 1)` | `(ram, 0xb73418, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7341b, 1)` | `(ram, 0xb7341b, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7341c, 1)` | `(ram, 0xb7341c, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7342c, 1)` | `(ram, 0xb7342c, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7342f, 1)` | `(ram, 0xb7342f, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x57f17b` | **INDIRECT** | `(ram, 0xb73430, 1)` | `(ram, 0xb73430, 1), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 828 | `0x57f17b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 829 | `0x57f17b` | **INDIRECT** | `(ram, 0xba82ac, 4)` | `(ram, 0xba82ac, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 830 | `0x57f188` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7341c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 831 | `0x57f18a` | **CBRANCH** | `` | `(ram, 0x57f1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 832 | `0x57f191` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73430, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 833 | `0x57f193` | **CBRANCH** | `` | `(ram, 0x57f1e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x57f195` | **INT_ADD** | `(unique, 0x100001f8, 4)` | `(register, 0x4, 4), (const, 0xb8, 4)` | Integer addition |
| 835 | `0x57f195` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 836 | `0x57f195` | **INDIRECT** | `(ram, 0xb73138, 2)` | `(ram, 0xb73138, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 837 | `0x57f195` | **INDIRECT** | `(ram, 0xb7315c, 2)` | `(ram, 0xb7315c, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 838 | `0x57f195` | **INDIRECT** | `(ram, 0xb73174, 2)` | `(ram, 0xb73174, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 839 | `0x57f195` | **INDIRECT** | `(ram, 0xb7317a, 2)` | `(ram, 0xb7317a, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 840 | `0x57f195` | **INDIRECT** | `(ram, 0xb733a8, 2)` | `(ram, 0xb733a8, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x57f195` | **INDIRECT** | `(ram, 0xb733b6, 2)` | `(ram, 0xb733b6, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x57f195` | **INDIRECT** | `(ram, 0xb733b8, 2)` | `(ram, 0xb733b8, 2), (const, 0x277, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)