# P-code Listing: `FUN_005a80d0`

> **Function:** `FUN_005a80d0` | **Entry:** `0x5a80d0` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a7ea0` | `0x5a7ea0` | — | [method.md](../FUN_005a7ea0_0x5a7ea0/method.md) | No |
| `thunk_FUN_01567b90` | `0x407610` | — | [method.md](../thunk_FUN_01567b90_0x407610/method.md) | No |
| `FUN_005a7b30` | `0x5a7b30` | — | [method.md](../FUN_005a7b30_0x5a7b30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 | undefined8 | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a80d0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5a80d5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x5a80d5` | **MULTIEQUAL** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (ram, 0xbc12f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5a80d5` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x5a80d6` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x5a7ea0, 8), (register, 0x4, 4)` | Direct function call |
| 5 | `0x5a80d6` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5a80d6` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5a80d6` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5a80d6` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x5a80d6` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x5a80d6` | **INT_RIGHT** | `(unique, 0x10000040, 8)` | `(unique, 0x10000048, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x5a80d6` | **CAST** | `(unique, 0x10000048, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5a80de` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x5a80e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 14 | `0x5a80e1` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5a80e1` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5a80e1` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xbc1ca0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x5a80e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000034, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x5a80e8` | **CBRANCH** | `` | `(ram, 0x5a80f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a80ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 4)` | Store value to memory address |
| 20 | `0x5a80ea` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a80ea` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a80ea` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xbc1c78, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x5a80ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000030, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5a80f1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x5a80f1` | **MULTIEQUAL** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (ram, 0xbc12f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5a80f1` | **MULTIEQUAL** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (ram, 0xbc12fc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x5a80f5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x12, 4)` | Signed integer less-than (<) |
| 28 | `0x5a80f5` | **CBRANCH** | `` | `(ram, 0x5a80d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5a80fe` | **COPY** | `(ram, 0xbc12fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5a8108` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407610, 8), (unique, 0x1000002c, 4), (const, 0x0, 4)` | Direct function call |
| 31 | `0x5a8108` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5a8108` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5a8108` | **COPY** | `(unique, 0x1000002c, 4)` | `(const, 0x86713c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5a8115` | **CALL** | `` | `(ram, 0x5a7b30, 8)` | Direct function call |
| 35 | `0x5a8115` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x5a8115` | **INDIRECT** | `(ram, 0xbc12f8, 4)` | `(register, 0x0, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5a8115` | **COPY** | `(ram, 0xbc12f8, 4)` | `(ram, 0xbc12f8, 4)` | Direct copy/assignment of a value |
| 38 | `0x5a8115` | **INDIRECT** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5a8115` | **COPY** | `(ram, 0xbc12fc, 4)` | `(ram, 0xbc12fc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |