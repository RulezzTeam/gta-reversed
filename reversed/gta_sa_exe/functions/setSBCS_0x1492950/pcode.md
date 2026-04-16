# P-code Listing: `setSBCS`

> **Function:** `setSBCS` | **Entry:** `0x1492950` | **Total ops:** 28

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1492955` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1492956` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x10015c00, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1492956` | **COPY** | `(unique, 0x1000001d, 4)` | `(unique, 0x10000025, 4)` | Direct copy/assignment of a value |
| 3 | `0x1492956` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x149295b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x149295b` | **CBRANCH** | `` | `(ram, 0x149295d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x149295b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x149295b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 8 | `0x149295b` | **BRANCH** | `` | `(ram, 0x149295b, 1)` | Unconditional jump to target address |
| 9 | `0x149295b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x149295b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x149295b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x149295b` | **COPY** | `(unique, 0x10000021, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x149295d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000029, 4), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x149295d` | **CAST** | `(unique, 0x10000029, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1492960` | **COPY** | `(ram, 0x10015d04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x1492965` | **COPY** | `(ram, 0x10015be8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x149296a` | **COPY** | `(ram, 0x10015be4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1492974` | **COPY** | `(ram, 0x10015d10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1492975` | **COPY** | `(ram, 0x10015d14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x1492976` | **COPY** | `(ram, 0x10015d18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1492978` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x1492978` | **COPY** | `(ram, 0x10015be4, 4)` | `(ram, 0x10015be4, 4)` | Direct copy/assignment of a value |
| 23 | `0x1492978` | **COPY** | `(ram, 0x10015be8, 4)` | `(ram, 0x10015be8, 4)` | Direct copy/assignment of a value |
| 24 | `0x1492978` | **COPY** | `(ram, 0x10015d04, 4)` | `(ram, 0x10015d04, 4)` | Direct copy/assignment of a value |
| 25 | `0x1492978` | **COPY** | `(ram, 0x10015d10, 4)` | `(ram, 0x10015d10, 4)` | Direct copy/assignment of a value |
| 26 | `0x1492978` | **COPY** | `(ram, 0x10015d14, 4)` | `(ram, 0x10015d14, 4)` | Direct copy/assignment of a value |
| 27 | `0x1492978` | **COPY** | `(ram, 0x10015d18, 4)` | `(ram, 0x10015d18, 4)` | Direct copy/assignment of a value |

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
| **RETURN** | Return from current function |