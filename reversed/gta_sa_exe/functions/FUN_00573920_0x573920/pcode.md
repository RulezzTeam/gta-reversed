# P-code Listing: `FUN_00573920`

> **Function:** `FUN_00573920` | **Entry:** `0x573920` | **Total ops:** 47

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
| `FUN_005409b0` | `0x5409b0` | — | [method.md](../FUN_005409b0_0x5409b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x573923` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 1 | `0x573923` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x573923` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x57392b` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 4 | `0x57392b` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57392b` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0xc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x573933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb733ba, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x57393b` | **CBRANCH** | `` | `(ram, 0x573947, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x57393d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7314a, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x573945` | **CBRANCH** | `` | `(ram, 0x573984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x573947` | **INT_ADD** | `(unique, 0x1000004b, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 11 | `0x573947` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x573947` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x57394f` | **CALL** | `` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 14 | `0x57394f` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x57394f` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x573959` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5409b0, 8)` | Direct function call |
| 17 | `0x573959` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x573959` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x57395e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x573960` | **CBRANCH** | `` | `(ram, 0x573984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x573962` | **INT_ADD** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 22 | `0x573962` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x573962` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x57396a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (unique, 0x17000, 1)` | Direct function call |
| 25 | `0x57396a` | **INDIRECT** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x57396a` | **INDIRECT** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x573972` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x573972` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x573972` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 30 | `0x573972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x573977` | **CBRANCH** | `` | `(ram, 0x573980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x573979` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(register, 0x0, 4), (const, 0x44, 4)` | Integer addition |
| 33 | `0x573979` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x573979` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 35 | `0x573979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x57397e` | **CBRANCH** | `` | `(ram, 0x573984, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x573980` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x573983` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 39 | `0x573983` | **COPY** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2)` | Direct copy/assignment of a value |
| 40 | `0x573983` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x573984` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 42 | `0x573984` | **MULTIEQUAL** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2), (ram, 0xb7314a, 2), (ram, 0xb7314a, 2)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x573984` | **MULTIEQUAL** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2), (ram, 0xb733ba, 2), (ram, 0xb733ba, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x573987` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x573987` | **COPY** | `(ram, 0xb7314a, 2)` | `(ram, 0xb7314a, 2)` | Direct copy/assignment of a value |
| 46 | `0x573987` | **COPY** | `(ram, 0xb733ba, 2)` | `(ram, 0xb733ba, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |