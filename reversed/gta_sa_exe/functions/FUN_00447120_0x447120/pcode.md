# P-code Listing: `FUN_00447120`

> **Function:** `FUN_00447120` | **Entry:** `0x447120` | **Total ops:** 96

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x447126` | **COPY** | `(ram, 0x96c024, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x44712c` | **COPY** | `(ram, 0x96c01c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x447132` | **COPY** | `(ram, 0x96c020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x447138` | **COPY** | `(ram, 0x96c00b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x44713e` | **COPY** | `(ram, 0x96c00a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x447144` | **COPY** | `(ram, 0x96c004, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x44714a` | **COPY** | `(ram, 0x96c000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x447150` | **COPY** | `(ram, 0x96bffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x447156` | **COPY** | `(ram, 0x96bfec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x44715c` | **COPY** | `(ram, 0x96bff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x447162` | **COPY** | `(ram, 0x96bff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x447168` | **COPY** | `(ram, 0x96bff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x44716e` | **COPY** | `(ram, 0x96bfe8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x447173` | **COPY** | `(ram, 0x96bfe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x447179` | **COPY** | `(ram, 0x96bfdc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x44717e` | **COPY** | `(ram, 0x96c008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x447184` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0x96abea, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x447190` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bfe8, 4)` | `(ram, 0x96bfe8, 4), (ram, 0x96bfe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bfec, 4)` | `(ram, 0x96bfec, 4), (ram, 0x96bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bff0, 4)` | `(ram, 0x96bff0, 4), (ram, 0x96bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bff4, 4)` | `(ram, 0x96bff4, 4), (ram, 0x96bff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bff8, 4)` | `(ram, 0x96bff8, 4), (ram, 0x96bff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96bffc, 4)` | `(ram, 0x96bffc, 4), (ram, 0x96bffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c000, 4)` | `(ram, 0x96c000, 4), (ram, 0x96c000, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c004, 4)` | `(ram, 0x96c004, 4), (ram, 0x96c004, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c00b, 1)` | `(ram, 0x96c00b, 1), (ram, 0x96c00b, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x447190` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x447192` | **COPY** | `(register, 0x4, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 35 | `0x447192` | **COPY** | `(unique, 0x10000014, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x447197` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 2)` | Store value to memory address |
| 37 | `0x447197` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000014, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x447197` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x447197` | **INDIRECT** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4), (ram, 0x96bfdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x447197` | **INDIRECT** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4), (ram, 0x96bfe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x447197` | **INDIRECT** | `(ram, 0x96bfe8, 4)` | `(ram, 0x96bfe8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bfe8, 4)` | `(ram, 0x96bfe8, 4), (ram, 0x96bfe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x447197` | **INDIRECT** | `(ram, 0x96bfec, 4)` | `(ram, 0x96bfec, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bfec, 4)` | `(ram, 0x96bfec, 4), (ram, 0x96bfec, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x447197` | **INDIRECT** | `(ram, 0x96bff0, 4)` | `(ram, 0x96bff0, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bff0, 4)` | `(ram, 0x96bff0, 4), (ram, 0x96bff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x447197` | **INDIRECT** | `(ram, 0x96bff4, 4)` | `(ram, 0x96bff4, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bff4, 4)` | `(ram, 0x96bff4, 4), (ram, 0x96bff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x447197` | **INDIRECT** | `(ram, 0x96bff8, 4)` | `(ram, 0x96bff8, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bff8, 4)` | `(ram, 0x96bff8, 4), (ram, 0x96bff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x447197` | **INDIRECT** | `(ram, 0x96bffc, 4)` | `(ram, 0x96bffc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96bffc, 4)` | `(ram, 0x96bffc, 4), (ram, 0x96bffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x447197` | **INDIRECT** | `(ram, 0x96c000, 4)` | `(ram, 0x96c000, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c000, 4)` | `(ram, 0x96c000, 4), (ram, 0x96c000, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x447197` | **INDIRECT** | `(ram, 0x96c004, 4)` | `(ram, 0x96c004, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c004, 4)` | `(ram, 0x96c004, 4), (ram, 0x96c004, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x447197` | **INDIRECT** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1), (ram, 0x96c008, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x447197` | **INDIRECT** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1), (ram, 0x96c00a, 1)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x447197` | **INDIRECT** | `(ram, 0x96c00b, 1)` | `(ram, 0x96c00b, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c00b, 1)` | `(ram, 0x96c00b, 1), (ram, 0x96c00b, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x447197` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x447197` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x447197` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x447197` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x44719a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x80, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x44719f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 73 | `0x44719f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x4471a0` | **CBRANCH** | `` | `(ram, 0x447197, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x4471a2` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x4471ab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000018, 4), (const, 0x96acea, 4)` | Signed integer less-than (<) |
| 77 | `0x4471ab` | **CBRANCH** | `` | `(ram, 0x447190, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 78 | `0x4471ab` | **CAST** | `(unique, 0x10000018, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x4471ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 80 | `0x4471ae` | **COPY** | `(ram, 0x96bfdc, 4)` | `(ram, 0x96bfdc, 4)` | Direct copy/assignment of a value |
| 81 | `0x4471ae` | **COPY** | `(ram, 0x96bfe0, 4)` | `(ram, 0x96bfe0, 4)` | Direct copy/assignment of a value |
| 82 | `0x4471ae` | **COPY** | `(ram, 0x96bfe8, 4)` | `(ram, 0x96bfe8, 4)` | Direct copy/assignment of a value |
| 83 | `0x4471ae` | **COPY** | `(ram, 0x96bfec, 4)` | `(ram, 0x96bfec, 4)` | Direct copy/assignment of a value |
| 84 | `0x4471ae` | **COPY** | `(ram, 0x96bff0, 4)` | `(ram, 0x96bff0, 4)` | Direct copy/assignment of a value |
| 85 | `0x4471ae` | **COPY** | `(ram, 0x96bff4, 4)` | `(ram, 0x96bff4, 4)` | Direct copy/assignment of a value |
| 86 | `0x4471ae` | **COPY** | `(ram, 0x96bff8, 4)` | `(ram, 0x96bff8, 4)` | Direct copy/assignment of a value |
| 87 | `0x4471ae` | **COPY** | `(ram, 0x96bffc, 4)` | `(ram, 0x96bffc, 4)` | Direct copy/assignment of a value |
| 88 | `0x4471ae` | **COPY** | `(ram, 0x96c000, 4)` | `(ram, 0x96c000, 4)` | Direct copy/assignment of a value |
| 89 | `0x4471ae` | **COPY** | `(ram, 0x96c004, 4)` | `(ram, 0x96c004, 4)` | Direct copy/assignment of a value |
| 90 | `0x4471ae` | **COPY** | `(ram, 0x96c008, 1)` | `(ram, 0x96c008, 1)` | Direct copy/assignment of a value |
| 91 | `0x4471ae` | **COPY** | `(ram, 0x96c00a, 1)` | `(ram, 0x96c00a, 1)` | Direct copy/assignment of a value |
| 92 | `0x4471ae` | **COPY** | `(ram, 0x96c00b, 1)` | `(ram, 0x96c00b, 1)` | Direct copy/assignment of a value |
| 93 | `0x4471ae` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 94 | `0x4471ae` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 95 | `0x4471ae` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |