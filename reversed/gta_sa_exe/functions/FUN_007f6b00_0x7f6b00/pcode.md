# P-code Listing: `FUN_007f6b00`

> **Function:** `FUN_007f6b00` | **Entry:** `0x7f6b00` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6b05` | **COPY** | `(ram, 0x8e2440, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7f6b0b` | **COPY** | `(ram, 0x8e2444, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7f6b11` | **COPY** | `(ram, 0x8e2448, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7f6b17` | **COPY** | `(ram, 0x8e244c, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7f6b1d` | **COPY** | `(ram, 0x8e2450, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7f6b23` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7f6b25` | **INT_ADD** | `(unique, 0x10000010, 4)` | `(unique, 0x1000000c, 4), (register, 0x0, 4)` | Integer addition |
| 7 | `0x7f6b25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 8 | `0x7f6b25` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7f6b25` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f6b25` | **MULTIEQUAL** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (ram, 0x8e2440, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7f6b25` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f6b25` | **MULTIEQUAL** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (ram, 0x8e2444, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x7f6b25` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f6b25` | **MULTIEQUAL** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (ram, 0x8e2448, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f6b25` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7f6b25` | **MULTIEQUAL** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (ram, 0x8e244c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7f6b25` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f6b25` | **MULTIEQUAL** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (ram, 0x8e2450, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x7f6b25` | **PTRSUB** | `(unique, 0x10000000, 4)` | `(const, 0x0, 4), (const, 0xc97bd8, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f6b25` | **CAST** | `(unique, 0x1000000c, 4)` | `(unique, 0x10000000, 4)` | Type cast without changing bit representation |
| 21 | `0x7f6b25` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000010, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x7f6b2b` | **INT_ADD** | `(unique, 0x10000018, 4)` | `(unique, 0x10000014, 4), (register, 0x0, 4)` | Integer addition |
| 23 | `0x7f6b2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 24 | `0x7f6b2b` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7f6b2b` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7f6b2b` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f6b2b` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f6b2b` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f6b2b` | **PTRSUB** | `(unique, 0x10000004, 4)` | `(const, 0x0, 4), (const, 0xc97bdc, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7f6b2b` | **CAST** | `(unique, 0x10000014, 4)` | `(unique, 0x10000004, 4)` | Type cast without changing bit representation |
| 31 | `0x7f6b2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000018, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x7f6b31` | **INT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4)` | Integer addition |
| 33 | `0x7f6b31` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x7f6b31` | **INDIRECT** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7f6b31` | **INDIRECT** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7f6b31` | **INDIRECT** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7f6b31` | **INDIRECT** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f6b31` | **INDIRECT** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f6b31` | **PTRSUB** | `(unique, 0x10000008, 4)` | `(const, 0x0, 4), (const, 0xc97be0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x7f6b31` | **CAST** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| 41 | `0x7f6b31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7f6b37` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 43 | `0x7f6b3a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 44 | `0x7f6b3d` | **CBRANCH** | `` | `(ram, 0x7f6b25, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7f6b3f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 46 | `0x7f6b3f` | **COPY** | `(ram, 0x8e2440, 4)` | `(ram, 0x8e2440, 4)` | Direct copy/assignment of a value |
| 47 | `0x7f6b3f` | **COPY** | `(ram, 0x8e2444, 4)` | `(ram, 0x8e2444, 4)` | Direct copy/assignment of a value |
| 48 | `0x7f6b3f` | **COPY** | `(ram, 0x8e2448, 4)` | `(ram, 0x8e2448, 4)` | Direct copy/assignment of a value |
| 49 | `0x7f6b3f` | **COPY** | `(ram, 0x8e244c, 4)` | `(ram, 0x8e244c, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f6b3f` | **COPY** | `(ram, 0x8e2450, 4)` | `(ram, 0x8e2450, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |