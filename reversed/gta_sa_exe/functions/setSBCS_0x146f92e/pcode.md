# P-code Listing: `setSBCS`

> **Function:** `setSBCS` | **Entry:** `0x146f92e` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x146f933` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x146f934` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x427a00, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x146f934` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x146f939` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x146f939` | **CBRANCH** | `` | `(ram, 0x146f93b, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x146f939` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x146f939` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x146f939` | **BRANCH** | `` | `(ram, 0x146f939, 1)` | Unconditional jump to target address |
| 8 | `0x146f939` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x87300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x146f939` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000021, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x146f939` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x146f939` | **COPY** | `(unique, 0x10000021, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x146f93b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000025, 4), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x146f93b` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x146f93e` | **COPY** | `(ram, 0x427b04, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x146f943` | **COPY** | `(ram, 0x4279e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x146f948` | **COPY** | `(ram, 0x4279e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x146f952` | **COPY** | `(ram, 0x427b10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x146f953` | **COPY** | `(ram, 0x427b14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x146f954` | **COPY** | `(ram, 0x427b18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x146f956` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 21 | `0x146f956` | **COPY** | `(ram, 0x4279e4, 4)` | `(ram, 0x4279e4, 4)` | Direct copy/assignment of a value |
| 22 | `0x146f956` | **COPY** | `(ram, 0x4279e8, 4)` | `(ram, 0x4279e8, 4)` | Direct copy/assignment of a value |
| 23 | `0x146f956` | **COPY** | `(ram, 0x427b04, 4)` | `(ram, 0x427b04, 4)` | Direct copy/assignment of a value |
| 24 | `0x146f956` | **COPY** | `(ram, 0x427b10, 4)` | `(ram, 0x427b10, 4)` | Direct copy/assignment of a value |
| 25 | `0x146f956` | **COPY** | `(ram, 0x427b14, 4)` | `(ram, 0x427b14, 4)` | Direct copy/assignment of a value |
| 26 | `0x146f956` | **COPY** | `(ram, 0x427b18, 4)` | `(ram, 0x427b18, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |