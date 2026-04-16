# P-code Listing: `thunk_FUN_01564650`

> **Function:** `thunk_FUN_01564650` | **Entry:** `0x454a70` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1564652` | **COPY** | `(ram, 0x978678, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1564659` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x9788da, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1564660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000029, 4), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x1564660` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x1564660` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x1564660` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1564660` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x1564660` | **CAST** | `(unique, 0x10000029, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1564663` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x1, 2)` | Store value to memory address |
| 9 | `0x1564663` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1564668` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002d, 4), (const, 0x0, 4)` | Store value to memory address |
| 11 | `0x1564668` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x1564668` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x1564668` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x156466b` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x1564673` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000031, 4), (const, 0x97d65a, 4)` | Signed integer less-than (<) |
| 16 | `0x1564673` | **CBRANCH** | `` | `(ram, 0x1564660, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x1564673` | **CAST** | `(unique, 0x10000031, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1564676` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x156467d` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x978628, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x156467d` | **COPY** | `(unique, 0x10000021, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1564682` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x1564682` | **CBRANCH** | `` | `(ram, 0x1564684, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 23 | `0x1564682` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 24 | `0x1564682` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x1564682` | **BRANCH** | `` | `(ram, 0x1564682, 1)` | Unconditional jump to target address |
| 26 | `0x1564682` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x1564682` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1564682` | **INDIRECT** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x1564682` | **MULTIEQUAL** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2), (ram, 0x978678, 2)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x1564682` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x1564682` | **COPY** | `(unique, 0x10000025, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1564684` | **COPY** | `(ram, 0x978624, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x156468b` | **COPY** | `(ram, 0x8a5f48, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x1564693` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 35 | `0x1564693` | **COPY** | `(ram, 0x8a5f48, 1)` | `(ram, 0x8a5f48, 1)` | Direct copy/assignment of a value |
| 36 | `0x1564693` | **COPY** | `(ram, 0x978624, 2)` | `(ram, 0x978624, 2)` | Direct copy/assignment of a value |
| 37 | `0x1564693` | **COPY** | `(ram, 0x978678, 2)` | `(ram, 0x978678, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |