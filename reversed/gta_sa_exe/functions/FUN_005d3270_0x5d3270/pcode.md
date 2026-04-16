# P-code Listing: `FUN_005d3270`

> **Function:** `FUN_005d3270` | **Entry:** `0x5d3270` | **Total ops:** 130

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0044a170` | `0x44a170` | — | [method.md](../FUN_0044a170_0x44a170/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |
| `FUN_005d30c0` | `0x5d30c0` | — | [method.md](../FUN_005d30c0_0x5d30c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| undefined * | undefined | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3276` | **CALL** | `` | `(ram, 0x44a170, 8)` | Direct function call |
| 1 | `0x5d3276` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d3276` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d3276` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d3276` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x5d3282` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000010e, 4), (const, 0x4, 4)` | Direct function call |
| 6 | `0x5d3282` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5d3282` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5d3282` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d3282` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d3282` | **PTRSUB** | `(unique, 0x1000010e, 4)` | `(const, 0x0, 4), (const, 0x96c024, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d328e` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000010a, 4), (const, 0x1, 4)` | Direct function call |
| 12 | `0x5d328e` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d328e` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d328e` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5d328e` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x5d328e` | **PTRSUB** | `(unique, 0x1000010a, 4)` | `(const, 0x0, 4), (const, 0x96c00a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x5d329a` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000106, 4), (const, 0x1, 4)` | Direct function call |
| 18 | `0x5d329a` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5d329a` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5d329a` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d329a` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d329a` | **PTRSUB** | `(unique, 0x10000106, 4)` | `(const, 0x0, 4), (const, 0x96c009, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5d32a6` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000102, 4), (const, 0x1, 4)` | Direct function call |
| 24 | `0x5d32a6` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5d32a6` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d32a6` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d32a6` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d32a6` | **PTRSUB** | `(unique, 0x10000102, 4)` | `(const, 0x0, 4), (const, 0x96c008, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5d32b2` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000fe, 4), (const, 0x4, 4)` | Direct function call |
| 30 | `0x5d32b2` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5d32b2` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5d32b2` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5d32b2` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d32b2` | **PTRSUB** | `(unique, 0x100000fe, 4)` | `(const, 0x0, 4), (const, 0x96c004, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x5d32be` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000fa, 4), (const, 0x4, 4)` | Direct function call |
| 36 | `0x5d32be` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5d32be` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d32be` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d32be` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d32be` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0x96c000, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x5d32ca` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000f6, 4), (const, 0x4, 4)` | Direct function call |
| 42 | `0x5d32ca` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5d32ca` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d32ca` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d32ca` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d32ca` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0x96bffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5d32d2` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x96bfec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x5d32d7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5d32d7` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d32d7` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d32d7` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d32d7` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x5d32da` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| 54 | `0x5d32da` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5d32da` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5d32da` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5d32da` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x5d32df` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5d32eb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000011e, 4), (const, 0x96bffc, 4)` | Signed integer less-than (<) |
| 60 | `0x5d32eb` | **CBRANCH** | `` | `(ram, 0x5d32d7, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5d32eb` | **CAST** | `(unique, 0x1000011e, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5d32f4` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000f2, 4), (const, 0x4, 4)` | Direct function call |
| 63 | `0x5d32f4` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5d32f4` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5d32f4` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5d32f4` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5d32f4` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0x96bfe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5d32fc` | **PTRSUB** | `(register, 0xc, 4)` | `(const, 0x0, 4), (const, 0x96abd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x5d3301` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x5d3301` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x5d3301` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x5d3301` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x5d3301` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x5d3303` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| 75 | `0x5d3303` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5d3308` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000011a, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5d3308` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5d3308` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5d3308` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x5d3308` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5d3308` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 82 | `0x5d330b` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x40, 4)` | Direct function call |
| 83 | `0x5d330b` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5d330b` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x5d330b` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d330b` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 87 | `0x5d3313` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x100, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5d3319` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 89 | `0x5d3319` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 90 | `0x5d331a` | **CBRANCH** | `` | `(ram, 0x5d3308, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x5d331c` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5d3325` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000122, 4), (const, 0x96acd8, 4)` | Signed integer less-than (<) |
| 93 | `0x5d3325` | **CBRANCH** | `` | `(ram, 0x5d3301, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 94 | `0x5d3325` | **CAST** | `(unique, 0x10000122, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5d332e` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5d3332` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0x96c024, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x5d3332` | **CBRANCH** | `` | `(ram, 0x5d3369, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x5d3334` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0x96c048, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 99 | `0x5d3340` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5d3340` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5d3340` | **MULTIEQUAL** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (ram, 0x96bfe4, 1)` | SSA phi-node: merge values from multiple contro... |
| 102 | `0x5d3340` | **MULTIEQUAL** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (ram, 0x96c01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 103 | `0x5d3340` | **MULTIEQUAL** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (ram, 0x96c020, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x5d3340` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x5d3340` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x5d3347` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x50, 4)` | Direct function call |
| 107 | `0x5d3347` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d3347` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d3347` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d3347` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5d3354` | **CALL** | `` | `(ram, 0x5d30c0, 8), (register, 0x1c, 4)` | Direct function call |
| 112 | `0x5d3354` | **INDIRECT** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5d3354` | **INDIRECT** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5d3354` | **INDIRECT** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d3354` | **INDIRECT** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 116 | `0x5d335e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 117 | `0x5d335f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x5d3365` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0x96c024, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 119 | `0x5d3367` | **CBRANCH** | `` | `(ram, 0x5d3340, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5d3369` | **MULTIEQUAL** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4), (ram, 0x96c024, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x5d336b` | **COPY** | `(ram, 0x96c01c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x5d3371` | **COPY** | `(ram, 0x96c020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5d3377` | **COPY** | `(ram, 0x96bfe4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5d337d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x5d3383` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 126 | `0x5d3383` | **COPY** | `(ram, 0x96bfe4, 1)` | `(ram, 0x96bfe4, 1)` | Direct copy/assignment of a value |
| 127 | `0x5d3383` | **COPY** | `(ram, 0x96c01c, 4)` | `(ram, 0x96c01c, 4)` | Direct copy/assignment of a value |
| 128 | `0x5d3383` | **COPY** | `(ram, 0x96c020, 4)` | `(ram, 0x96c020, 4)` | Direct copy/assignment of a value |
| 129 | `0x5d3383` | **COPY** | `(ram, 0x96c024, 4)` | `(ram, 0x96c024, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |