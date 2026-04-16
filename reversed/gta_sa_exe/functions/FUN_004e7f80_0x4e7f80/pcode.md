_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_004e7f80`

> **Function:** `FUN_004e7f80` | **Entry:** `0x4e7f80` | **Total ops:** 1080

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00558f90` | `0x558f90` | — | [method.md](../FUN_00558f90_0x558f90/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e7f8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e7f8b` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x4e7f8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4e7f8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e7f8e` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4e7f91` | **CALL** | `(unique, 0x1000010b, 4)` | `(ram, 0x558f90, 8)` | Direct function call |
| 60 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e7f91` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e7f91` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4e7f98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x4e7f9b` | **COPY** | `(register, 0x4, 4)` | `(const, 0xe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x4e7fa0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x4e7fa0` | **COPY** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 93 | `0x4e7fa0` | **COPY** | `(unique, 0x10000103, 4)` | `(unique, 0x1000010f, 4)` | Direct copy/assignment of a value |
| 94 | `0x4e7fa0` | **CAST** | `(unique, 0x1000010f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4e7fa3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 96 | `0x4e7fa3` | **CBRANCH** | `` | `(ram, 0x4e7fa5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4e7fa3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 98 | `0x4e7fa3` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 99 | `0x4e7fa3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 100 | `0x4e7fa3` | **BRANCH** | `` | `(ram, 0x4e7fa3, 1)` | Unconditional jump to target address |
| 101 | `0x4e7fa3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x4e7fa3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000db, 4), (unique, 0x100000df, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x4e7fa3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000103, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 120 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x4e7fa3` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4e7fa3` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4e7fa3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 161 | `0x4e7fa3` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 162 | `0x4e7fa3` | **COPY** | `(unique, 0x100000df, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 163 | `0x4e7fa3` | **COPY** | `(unique, 0x10000107, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x4e7fa9` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xb61d78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 165 | `0x4e7fb1` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0xb620c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x4e7fb9` | **PTRSUB** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4), (const, 0xb62980, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x4e7fc1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xb62b40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 168 | `0x4e7fc6` | **PTRADD** | `(unique, 0x10000113, 4)` | `(register, 0x4, 4), (const, 0x110, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x4e7fc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4e7fd0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4e7fd0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 172 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 173 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 174 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 175 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 177 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4e7fd0` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4e7fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4e7fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4e7fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4e7fd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 204 | `0x4e7fd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0xfffffff...` | Store value to memory address |
| 205 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e7fd9` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x4e7fdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 234 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x4e7fdb` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x4e7fdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x4e7fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 264 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x4e7fde` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x4e7fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 293 | `0x4e7fe1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 294 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x4e7fe1` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x4e7fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x4e7fe4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 324 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4e7fe4` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4e7fe4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 353 | `0x4e7fea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 354 | `0x4e7fea` | **COPY** | `(unique, 0x100000fb, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x4e7fef` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 356 | `0x4e7fef` | **CBRANCH** | `` | `(ram, 0x4e7ff1, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 357 | `0x4e7fef` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 358 | `0x4e7fef` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 359 | `0x4e7fef` | **BRANCH** | `` | `(ram, 0x4e7fef, 1)` | Unconditional jump to target address |
| 360 | `0x4e7fef` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x4e7fef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000fb, 4), (unique, 0x100000ff, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x4e7fef` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4e7fef` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4e7fef` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 419 | `0x4e7fef` | **COPY** | `(unique, 0x100000ff, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 420 | `0x4e7ff8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| 421 | `0x4e7ff8` | **COPY** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x4e7ffd` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x4e7ffd` | **CBRANCH** | `` | `(ram, 0x4e7fff, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4e7ffd` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 425 | `0x4e7ffd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 426 | `0x4e7ffd` | **BRANCH** | `` | `(ram, 0x4e7ffd, 1)` | Unconditional jump to target address |
| 427 | `0x4e7ffd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x4e7ffd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000f3, 4), (unique, 0x100000f7, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4e7ffd` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x4e7ffd` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4e7ffd` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 486 | `0x4e7ffd` | **COPY** | `(unique, 0x100000f7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 487 | `0x4e8006` | **COPY** | `(register, 0x4, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| 488 | `0x4e8006` | **COPY** | `(unique, 0x100000eb, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 489 | `0x4e800b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 490 | `0x4e800b` | **CBRANCH** | `` | `(ram, 0x4e800d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 491 | `0x4e800b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 492 | `0x4e800b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xfffffff...` | Store value to memory address |
| 493 | `0x4e800b` | **BRANCH** | `` | `(ram, 0x4e800b, 1)` | Unconditional jump to target address |
| 494 | `0x4e800b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x4e800b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000eb, 4), (unique, 0x100000ef, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 528 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 529 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 531 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x4e800b` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x4e800b` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 552 | `0x4e800b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 553 | `0x4e800b` | **COPY** | `(unique, 0x100000ef, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 554 | `0x4e8010` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 555 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 567 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 568 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x4e8010` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x4e8010` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 584 | `0x4e8013` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (const, 0xffffffff...` | Store value to memory address |
| 585 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 595 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 597 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 599 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x4e8013` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 613 | `0x4e8015` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000117, 4), (const, 0x17, 4)` | Integer addition |
| 614 | `0x4e8015` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 615 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x4e8015` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x4e8015` | **CAST** | `(unique, 0x10000117, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 644 | `0x4e8015` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 645 | `0x4e8019` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000011f, 4), (const, 0xff, 1)` | Store value to memory address |
| 646 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 647 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 648 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 649 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 650 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 651 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 652 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 653 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 654 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 655 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 656 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 657 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 658 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 659 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 660 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 661 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 662 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 663 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 664 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 665 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 666 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 667 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 668 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 669 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 670 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 671 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 672 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 673 | `0x4e8019` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 674 | `0x4e8019` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 675 | `0x4e8019` | **CAST** | `(unique, 0x1000011f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 676 | `0x4e801d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xfffffff...` | Store value to memory address |
| 677 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x4e801d` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x4e801d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x4e8020` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 707 | `0x4e8022` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 708 | `0x4e8025` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 709 | `0x4e8025` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 710 | `0x4e8025` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (ram, 0xb62c58, 1)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (ram, 0xb62c59, 1)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (ram, 0xb62c5a, 1)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (ram, 0xb62c5b, 1)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (ram, 0xb62c5c, 1)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (ram, 0xb62c5d, 1)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 724 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (ram, 0xb62c5e, 1)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (ram, 0xb62c5f, 1)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (ram, 0xb62c60, 1)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (ram, 0xb62c61, 1)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (ram, 0xb62c62, 1)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (ram, 0xb62c63, 1)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (ram, 0xb62c64, 1)` | SSA phi-node: merge values from multiple contro... |
| 737 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (ram, 0xb62c65, 1)` | SSA phi-node: merge values from multiple contro... |
| 739 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (ram, 0xb62c66, 1)` | SSA phi-node: merge values from multiple contro... |
| 741 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (ram, 0xb62c67, 1)` | SSA phi-node: merge values from multiple contro... |
| 743 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (ram, 0xb62c68, 1)` | SSA phi-node: merge values from multiple contro... |
| 745 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (ram, 0xb62c69, 1)` | SSA phi-node: merge values from multiple contro... |
| 747 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (ram, 0xb62c6a, 1)` | SSA phi-node: merge values from multiple contro... |
| 749 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (ram, 0xb62c6b, 1)` | SSA phi-node: merge values from multiple contro... |
| 751 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (ram, 0xb62c6c, 1)` | SSA phi-node: merge values from multiple contro... |
| 753 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (ram, 0xb62c6d, 1)` | SSA phi-node: merge values from multiple contro... |
| 755 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (ram, 0xb62c6e, 1)` | SSA phi-node: merge values from multiple contro... |
| 757 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (ram, 0xb62c6f, 1)` | SSA phi-node: merge values from multiple contro... |
| 759 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (ram, 0xb62c70, 1)` | SSA phi-node: merge values from multiple contro... |
| 761 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (ram, 0xb62c71, 1)` | SSA phi-node: merge values from multiple contro... |
| 763 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (ram, 0xb62c72, 1)` | SSA phi-node: merge values from multiple contro... |
| 765 | `0x4e8025` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x4e8025` | **MULTIEQUAL** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (ram, 0xb62c73, 1)` | SSA phi-node: merge values from multiple contro... |
| 767 | `0x4e8025` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 768 | `0x4e8028` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xffffffff...` | Store value to memory address |
| 769 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 777 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 779 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 781 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 783 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 785 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 787 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 789 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 791 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 793 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 795 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x4e8028` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 797 | `0x4e802a` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (unique, 0x100000a7, 4)` | Integer addition |
| 798 | `0x4e802a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x6, 1)` | Store value to memory address |
| 799 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 803 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 804 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 805 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 806 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 807 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 808 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 809 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 810 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 811 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 812 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 813 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 814 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 815 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 816 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 817 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 818 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 819 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 820 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 821 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 822 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 823 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 824 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 825 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 826 | `0x4e802a` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified thro... |
| 827 | `0x4e802a` | **INT_ADD** | `(unique, 0x100000a7, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 828 | `0x4e802a` | **CAST** | `(unique, 0x10000123, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 829 | `0x4e802a` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 830 | `0x4e802f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 831 | `0x4e8030` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 832 | `0x4e8036` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 833 | `0x4e8036` | **CBRANCH** | `` | `(ram, 0x4e8025, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 834 | `0x4e8040` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x8, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 835 | `0x4e8047` | **PTRADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 836 | `0x4e8053` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 837 | `0x4e8056` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 838 | `0x4e8059` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xb, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 839 | `0x4e805c` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4), (const...` | Store value to memory address |
| 840 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 841 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 842 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 843 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 844 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 845 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 846 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 847 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 848 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 849 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 850 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 851 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 852 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 853 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 854 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 855 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 856 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 857 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 858 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 859 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 860 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 861 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 862 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 863 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 864 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 865 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 866 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| 867 | `0x4e805c` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 868 | `0x4e805e` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 869 | `0x4e806d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000012b, 4), (const, 0xb62c58, 4)` | Signed integer less-than (<) |
| 870 | `0x4e806d` | **CBRANCH** | `` | `(ram, 0x4e7fd0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 871 | `0x4e806d` | **CAST** | `(unique, 0x1000012b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 872 | `0x4e8077` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d9c10, 8), (const, 0x1, 4), (const, 0xd, 4)` | Direct function call |
| 873 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c58, 1)` | `(ram, 0xb62c58, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 874 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c59, 1)` | `(ram, 0xb62c59, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 875 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c5a, 1)` | `(ram, 0xb62c5a, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 876 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c5b, 1)` | `(ram, 0xb62c5b, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 877 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c5c, 1)` | `(ram, 0xb62c5c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 878 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c5d, 1)` | `(ram, 0xb62c5d, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 879 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c5e, 1)` | `(ram, 0xb62c5e, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 880 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c5f, 1)` | `(ram, 0xb62c5f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 881 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c60, 1)` | `(ram, 0xb62c60, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 882 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c61, 1)` | `(ram, 0xb62c61, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 883 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c62, 1)` | `(ram, 0xb62c62, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 884 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c63, 1)` | `(ram, 0xb62c63, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 885 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c64, 1)` | `(ram, 0xb62c64, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 886 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c65, 1)` | `(ram, 0xb62c65, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 887 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c66, 1)` | `(ram, 0xb62c66, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 888 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c67, 1)` | `(ram, 0xb62c67, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 889 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c68, 1)` | `(ram, 0xb62c68, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 890 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c69, 1)` | `(ram, 0xb62c69, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 891 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c6a, 1)` | `(ram, 0xb62c6a, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 892 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c6b, 1)` | `(ram, 0xb62c6b, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 893 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c6c, 1)` | `(ram, 0xb62c6c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 894 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c6d, 1)` | `(ram, 0xb62c6d, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 895 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c6e, 1)` | `(ram, 0xb62c6e, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 896 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c6f, 1)` | `(ram, 0xb62c6f, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 897 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c70, 1)` | `(ram, 0xb62c70, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 898 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c71, 1)` | `(ram, 0xb62c71, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 899 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c72, 1)` | `(ram, 0xb62c72, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| 900 | `0x4e8077` | **INDIRECT** | `(ram, 0xb62c73, 1)` | `(ram, 0xb62c73, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 901 | `0x4e807c` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x88, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 902 | `0x4e8082` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xad, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 903 | `0x4e8082` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 904 | `0x4e808b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xae, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 905 | `0x4e808b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 906 | `0x4e8091` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xac, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 907 | `0x4e8091` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2, 1)` | Store value to memory address |
| | | | | | |
| 908 | `0x4e8098` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xb4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 909 | `0x4e80a0` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 910 | `0x4e80a0` | **COPY** | `(unique, 0x100000cf, 4)` | `(unique, 0x1000012f, 4)` | Direct copy/assignment of a value |
| 911 | `0x4e80a0` | **CAST** | `(unique, 0x1000012f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 912 | `0x4e80a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x7, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 913 | `0x4e80a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 914 | `0x4e80a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6800, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 915 | `0x4e80a5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000cf, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)