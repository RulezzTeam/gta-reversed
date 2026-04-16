# P-code Listing: `FUN_00459390`

> **Function:** `FUN_00459390` | **Entry:** `0x459390` | **Total ops:** 103

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x459392` | **COPY** | `(ram, 0x97d6f0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x45939a` | **COPY** | `(ram, 0x97d6f4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4593a0` | **COPY** | `(ram, 0x97d6f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4593a6` | **COPY** | `(ram, 0x97d6d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4593ac` | **COPY** | `(ram, 0x97d6fc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4593b2` | **COPY** | `(ram, 0x97d6d4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4593b7` | **COPY** | `(ram, 0x97d6d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4593bc` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4593c1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x97d800, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4593c1` | **COPY** | `(unique, 0x1000002a, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4593c6` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4593c6` | **CBRANCH** | `` | `(ram, 0x4593c8, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4593c6` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x4593c6` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x4593c6` | **BRANCH** | `` | `(ram, 0x4593c6, 1)` | Unconditional jump to target address |
| 15 | `0x4593c6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x4593c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000002a, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (ram, 0x97d6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (ram, 0x97d6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (ram, 0x97d6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (ram, 0x97d6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (ram, 0x97d6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (ram, 0x97d6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4593c6` | **INDIRECT** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4593c6` | **MULTIEQUAL** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (ram, 0x97d6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4593c6` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4593c6` | **COPY** | `(unique, 0x1000002e, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x4593c8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x4593cd` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x97d840, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4593cd` | **COPY** | `(unique, 0x10000022, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x4593d2` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x4593d2` | **CBRANCH** | `` | `(ram, 0x4593d4, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4593d2` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 39 | `0x4593d2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x4593d2` | **BRANCH** | `` | `(ram, 0x4593d2, 1)` | Unconditional jump to target address |
| 41 | `0x4593d2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4593d2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000022, 4), (unique, 0x10000026, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (ram, 0x97d6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (ram, 0x97d6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (ram, 0x97d6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (ram, 0x97d6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (ram, 0x97d6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (ram, 0x97d6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x4593d2` | **INDIRECT** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4593d2` | **MULTIEQUAL** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (ram, 0x97d6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4593d2` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 58 | `0x4593d2` | **COPY** | `(unique, 0x10000026, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x4593d4` | **COPY** | `(ram, 0x97d6dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4593d9` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0x97d88c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 61 | `0x4593e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 62 | `0x4593e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000032, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x4593e1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (ram, 0x97d6d0, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (ram, 0x97d6d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (ram, 0x97d6d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6dc, 4)` | `(ram, 0x97d6dc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6dc, 4)` | `(ram, 0x97d6dc, 4), (ram, 0x97d6dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (ram, 0x97d6f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (ram, 0x97d6f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (ram, 0x97d6f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x4593e1` | **INDIRECT** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4593e1` | **MULTIEQUAL** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (ram, 0x97d6fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x4593e1` | **CAST** | `(unique, 0x10000032, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4593e4` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6dc, 4)` | `(ram, 0x97d6dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4593e4` | **INDIRECT** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x4593e6` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x4593ee` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000036, 4), (const, 0x97f63c, 4)` | Signed integer less-than (<) |
| 92 | `0x4593ee` | **CBRANCH** | `` | `(ram, 0x4593e1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4593ee` | **CAST** | `(unique, 0x10000036, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4593f0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 95 | `0x4593f0` | **COPY** | `(ram, 0x97d6d0, 4)` | `(ram, 0x97d6d0, 4)` | Direct copy/assignment of a value |
| 96 | `0x4593f0` | **COPY** | `(ram, 0x97d6d4, 4)` | `(ram, 0x97d6d4, 4)` | Direct copy/assignment of a value |
| 97 | `0x4593f0` | **COPY** | `(ram, 0x97d6d8, 4)` | `(ram, 0x97d6d8, 4)` | Direct copy/assignment of a value |
| 98 | `0x4593f0` | **COPY** | `(ram, 0x97d6dc, 4)` | `(ram, 0x97d6dc, 4)` | Direct copy/assignment of a value |
| 99 | `0x4593f0` | **COPY** | `(ram, 0x97d6f0, 4)` | `(ram, 0x97d6f0, 4)` | Direct copy/assignment of a value |
| 100 | `0x4593f0` | **COPY** | `(ram, 0x97d6f4, 4)` | `(ram, 0x97d6f4, 4)` | Direct copy/assignment of a value |
| 101 | `0x4593f0` | **COPY** | `(ram, 0x97d6f8, 4)` | `(ram, 0x97d6f8, 4)` | Direct copy/assignment of a value |
| 102 | `0x4593f0` | **COPY** | `(ram, 0x97d6fc, 4)` | `(ram, 0x97d6fc, 4)` | Direct copy/assignment of a value |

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
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |