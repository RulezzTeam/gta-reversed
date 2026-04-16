# P-code Listing: `FUN_005a7490`

> **Function:** `FUN_005a7490` | **Entry:** `0x5a7490` | **Total ops:** 37

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `0x5a6fc0` | — | [method.md](../FUN_005a6fc0_0x5a6fc0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a7493` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000002...` | Store value to memory address |
| 1 | `0x5a7493` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5a7493` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5a7493` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5a7493` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0x867170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5a7499` | **CALL** | `` | `(ram, 0x5a6fc0, 8)` | Direct function call |
| 6 | `0x5a7499` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a7499` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a7499` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5a749e` | **INT_AND** | `(unique, 0xada00, 1)` | `(stack, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x5a749e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x5a74a3` | **CBRANCH** | `` | `(ram, 0x5a74dd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x5a74ad` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000027, 4), (ram, 0xbc12e4, 4)` | Integer subtraction |
| 13 | `0x5a74ad` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5a74b6` | **INT_SDIV** | `(unique, 0x10000015, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Signed integer division |
| | | | | | |
| 15 | `0x5a74c5` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(ram, 0xbc12e8, 4), (unique, 0x10000015, 4)` | Integer addition |
| 16 | `0x5a74c5` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 17 | `0x5a74c5` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x80, 1)` | Bitwise OR |
| 18 | `0x5a74c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 19 | `0x5a74c5` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5a74c5` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a74c5` | **INDIRECT** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a74c5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5a74d1` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000015, 4), (ram, 0xbc12f0, 4)` | Signed integer less-than (<) |
| 24 | `0x5a74d1` | **CBRANCH** | `` | `(ram, 0x5a74df, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x5a74d3` | **COPY** | `(ram, 0xbc12f0, 4)` | `(unique, 0x10000015, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x5a74da` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x5a74da` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 28 | `0x5a74da` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |
| 29 | `0x5a74da` | **COPY** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5a74df` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5a74df` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5a74df` | **MULTIEQUAL** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4), (ram, 0xbc12f0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5a74e0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x5a74e0` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 35 | `0x5a74e0` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |
| 36 | `0x5a74e0` | **COPY** | `(ram, 0xbc12f0, 4)` | `(ram, 0xbc12f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_OR** | Bitwise OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |