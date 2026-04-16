# P-code Listing: `FUN_004e8290`

> **Function:** `FUN_004e8290` | **Entry:** `0x4e8290` | **Total ops:** 43

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e8294` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x4e8296` | **CBRANCH** | `` | `(ram, 0x4e82a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e8298` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6b976, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4e82a0` | **CBRANCH** | `` | `(ram, 0x4e82a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e82a2` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e82a4` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (stack, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4e82aa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4e82ac` | **CBRANCH** | `` | `(ram, 0x4e82c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4e82b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4e82b6` | **CBRANCH** | `` | `(ram, 0x4e82c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e82b8` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x4e82bb` | **INT_ADD** | `(unique, 0x10000011, 4)` | `(register, 0x4, 4), (const, 0x7c, 4)` | Integer addition |
| 12 | `0x4e82bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 13 | `0x4e82bb` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e82bb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e82bb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4e82bb` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4e82bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000011, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4e82be` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x4e82be` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 20 | `0x4e82be` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 21 | `0x4e82be` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 22 | `0x4e82be` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4e82c1` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x4e82c4` | **INT_ADD** | `(unique, 0x10000009, 4)` | `(register, 0x4, 4), (const, 0x78, 4)` | Integer addition |
| 25 | `0x4e82c4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 26 | `0x4e82c4` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4e82c4` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e82c4` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4e82c4` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e82c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000009, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4e82cc` | **INT_ADD** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 32 | `0x4e82cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb7c, 4)` | Store value to memory address |
| 33 | `0x4e82cc` | **INDIRECT** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e82cc` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e82cc` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e82cc` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e82cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4e82cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 39 | `0x4e82cf` | **COPY** | `(ram, 0xb6b976, 2)` | `(ram, 0xb6b976, 2)` | Direct copy/assignment of a value |
| 40 | `0x4e82cf` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 41 | `0x4e82cf` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |
| 42 | `0x4e82cf` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |