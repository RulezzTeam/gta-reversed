# P-code Listing: `FUN_004e6c30`

> **Function:** `FUN_004e6c30` | **Entry:** `0x4e6c30` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00506ea0` | `0x506ea0` | — | [method.md](../FUN_00506ea0_0x506ea0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6c40` | **CALL** | `` | `(ram, 0x506ea0, 8), (const, 0x30, 4), (const, 0x0, 4), (c...` | Direct function call |
| 1 | `0x4e6c40` | **INDIRECT** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4e6c40` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4e6c55` | **COPY** | `(ram, 0xb61d14, 4)` | `(const, 0x10001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4e6c5b` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (ram, 0x8c8140, 4)` | Integer addition |
| | | | | | |
| 14 | `0x4e6c5d` | **COPY** | `(ram, 0xb61d18, 4)` | `(const, 0x10001, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4e6c69` | **COPY** | `(ram, 0xb61d4c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e6c70` | **COPY** | `(ram, 0xb61d48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4e6c76` | **COPY** | `(ram, 0xb61d10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e6c7c` | **COPY** | `(ram, 0xb61cfc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4e6c82` | **COPY** | `(ram, 0xb61cf8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4e6c88` | **COPY** | `(ram, 0xb61d1c, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4e6c8f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4e6c91` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4e6ca0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000029, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4e6ca0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000002d, 4), (const, 0xfff...` | Store value to memory address |
| 25 | `0x4e6ca0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x4e6ca0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x4e6ca0` | **INDIRECT** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4), (ram, 0x8c8140, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (ram, 0xb61cf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (ram, 0xb61cfc, 1)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4), (ram, 0xb61d14, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4), (ram, 0xb61d18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2), (ram, 0xb61d1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (ram, 0xb61d48, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (ram, 0xb61d4c, 2)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb61d50, 4)` | `(register, 0x4, 4), (ram, 0xb61d50, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x4e6ca0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e6ca0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4e6ca0` | **PTRSUB** | `(unique, 0x10000029, 4)` | `(const, 0x0, 4), (const, 0xb61d36, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e6ca0` | **CAST** | `(unique, 0x1000002d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4e6ca7` | **INT_ADD** | `(unique, 0x10000035, 4)` | `(unique, 0x10000031, 4), (register, 0x0, 4)` | Integer addition |
| 52 | `0x4e6ca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 53 | `0x4e6ca7` | **INDIRECT** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e6ca7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e6ca7` | **PTRSUB** | `(unique, 0x10000025, 4)` | `(const, 0x0, 4), (const, 0xb61d34, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4e6ca7` | **CAST** | `(unique, 0x10000031, 4)` | `(unique, 0x10000025, 4)` | Type cast without changing bit representation |
| 66 | `0x4e6ca7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000035, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x4e6cae` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 68 | `0x4e6cae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000039, 4), (const, 0xfff...` | Store value to memory address |
| 69 | `0x4e6cae` | **INDIRECT** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e6cae` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e6cae` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xb61d22, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x4e6cae` | **CAST** | `(unique, 0x10000039, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4e6cb5` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x1000003d, 4), (register, 0x0, 4)` | Integer addition |
| 83 | `0x4e6cb5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 84 | `0x4e6cb5` | **INDIRECT** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4e6cb5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x4e6cb5` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xb61d20, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4e6cb5` | **CAST** | `(unique, 0x1000003d, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 97 | `0x4e6cb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4e6cbc` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 99 | `0x4e6cbf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 100 | `0x4e6cbf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 101 | `0x4e6cc0` | **CBRANCH** | `` | `(ram, 0x4e6ca0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x4e6cc2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x4e6cc2` | **COPY** | `(ram, 0x8c8140, 4)` | `(ram, 0x8c8140, 4)` | Direct copy/assignment of a value |
| 104 | `0x4e6cc2` | **COPY** | `(ram, 0xb61cf8, 4)` | `(ram, 0xb61cf8, 4)` | Direct copy/assignment of a value |
| 105 | `0x4e6cc2` | **COPY** | `(ram, 0xb61cfc, 1)` | `(ram, 0xb61cfc, 1)` | Direct copy/assignment of a value |
| 106 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 107 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d14, 4)` | `(ram, 0xb61d14, 4)` | Direct copy/assignment of a value |
| 108 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d18, 4)` | `(ram, 0xb61d18, 4)` | Direct copy/assignment of a value |
| 109 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d1c, 2)` | `(ram, 0xb61d1c, 2)` | Direct copy/assignment of a value |
| 110 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d48, 4)` | `(ram, 0xb61d48, 4)` | Direct copy/assignment of a value |
| 111 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d4c, 2)` | `(ram, 0xb61d4c, 2)` | Direct copy/assignment of a value |
| 112 | `0x4e6cc2` | **COPY** | `(ram, 0xb61d50, 4)` | `(ram, 0xb61d50, 4)` | Direct copy/assignment of a value |
| 113 | `0x4e6cc2` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |