# P-code Listing: `FUN_005fc800`

> **Function:** `FUN_005fc800` | **Entry:** `0x5fc800` | **Total ops:** 533

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005fba60` | `0x5fba60` | — | [method.md](../FUN_005fba60_0x5fba60/method.md) | No |
| `FUN_005fc4a0` | `0x5fc4a0` | — | [method.md](../FUN_005fc4a0_0x5fc4a0/method.md) | No |
| `FUN_005fb790` | `0x5fb790` | — | [method.md](../FUN_005fb790_0x5fb790/method.md) | No |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fc805` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5fc807` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc09950, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5fc810` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 3 | `0x5fc810` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x5fc810` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x5fc810` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5fc810` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (ram, 0xc098e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (ram, 0xc098e1, 1)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (ram, 0xc098e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (ram, 0xc098e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (ram, 0xc098e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (ram, 0xc098e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (ram, 0xc09be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (ram, 0xc0a190, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (ram, 0xc0a198, 1)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (ram, 0xc0a464, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (ram, 0xc0a738, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (ram, 0xc0a740, 1)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (ram, 0xc0afb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5fc810` | **MULTIEQUAL** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5fc810` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x5fc816` | **CBRANCH** | `` | `(ram, 0x5fc879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x5fc81b` | **CALL** | `` | `(ram, 0x5fba60, 8)` | Direct function call |
| 33 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5fc81b` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x5fc822` | **CALL** | `` | `(ram, 0x5fc4a0, 8)` | Direct function call |
| 57 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5fc822` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5fc822` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5fc822` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x5fc822` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5fc822` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5fc822` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x5fc827` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffdc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x5fc827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012a, 4)` | Load value from memory address |
| 82 | `0x5fc827` | **CAST** | `(unique, 0x1000012a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5fc82c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x5fc835` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5fc835` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012e, 4)` | Load value from memory address |
| 86 | `0x5fc835` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x5fc835` | **CAST** | `(unique, 0x1000012e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5fc838` | **CBRANCH** | `` | `(ram, 0x5fc83b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5fc83a` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 90 | `0x5fc83b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5fc83b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| 92 | `0x5fc83b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x5fc83b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x206, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x5fc83b` | **CAST** | `(unique, 0x10000132, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5fc83e` | **CBRANCH** | `` | `(ram, 0x5fc841, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5fc840` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 97 | `0x5fc841` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffe8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5fc841` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000136, 4)` | Load value from memory address |
| 99 | `0x5fc841` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x5fc841` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5fc841` | **CAST** | `(unique, 0x10000136, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5fc844` | **CBRANCH** | `` | `(ram, 0x5fc847, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x5fc846` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 104 | `0x5fc847` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffec, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x5fc847` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013a, 4)` | Load value from memory address |
| 106 | `0x5fc847` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 107 | `0x5fc847` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x5fc847` | **CAST** | `(unique, 0x1000013a, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5fc84a` | **CBRANCH** | `` | `(ram, 0x5fc84d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5fc84c` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 111 | `0x5fc84d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5fc84d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| 113 | `0x5fc84d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x5fc84d` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x5fc84d` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5fc850` | **CBRANCH** | `` | `(ram, 0x5fc853, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x5fc852` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 118 | `0x5fc853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5fc853` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000142, 4)` | Load value from memory address |
| 120 | `0x5fc853` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 121 | `0x5fc853` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5fc853` | **CAST** | `(unique, 0x10000142, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x5fc856` | **CBRANCH** | `` | `(ram, 0x5fc859, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x5fc858` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 125 | `0x5fc859` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffff8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5fc859` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000146, 4)` | Load value from memory address |
| 127 | `0x5fc859` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x5fc859` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x5fc859` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5fc85c` | **CBRANCH** | `` | `(ram, 0x5fc85f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x5fc85e` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 132 | `0x5fc85f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 133 | `0x5fc85f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x5fc861` | **CBRANCH** | `` | `(ram, 0x5fc879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x5fc863` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 136 | `0x5fc863` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x5fc863` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x5fc863` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x5fc869` | **CBRANCH** | `` | `(ram, 0x5fc879, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x5fc86e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4), (register, 0x1c, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 141 | `0x5fc86e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 142 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5fc86e` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5fc86e` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xc098e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 166 | `0x5fc874` | **CALL** | `` | `(ram, 0x5fb790, 8)` | Direct function call |
| 167 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5fc874` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5fc874` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5fc874` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5fc874` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x5fc874` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5fc874` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x5fc879` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2d4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 191 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (ram, 0xc098e0, 1), (ram, 0xc098e0, 1...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (ram, 0xc098e1, 1), (ram, 0xc098e1, 1...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (ram, 0xc098e2, 1), (ram, 0xc098e2, 1...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (ram, 0xc098e3, 1), (ram, 0xc098e3, 1...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (ram, 0xc098e4, 4), (ram, 0xc098e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (ram, 0xc098e8, 1), (ram, 0xc098e8, 1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4), (ram, 0xc098ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (ram, 0xc09be8, 4), (ram, 0xc09be8, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (ram, 0xc0a190, 4), (ram, 0xc0a190, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (ram, 0xc0a198, 1), (ram, 0xc0a198, 1...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (ram, 0xc0a464, 4), (ram, 0xc0a464, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (ram, 0xc0a738, 4), (ram, 0xc0a738, 4...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (ram, 0xc0a740, 1), (ram, 0xc0a740, 1...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (ram, 0xc0afb4, 4), (ram, 0xc0afb4, 4...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x5fc879` | **MULTIEQUAL** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 214 | `0x5fc87f` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 215 | `0x5fc886` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000014a, 4), (const, 0xc0aff0, 4)` | Signed integer less-than (<) |
| 216 | `0x5fc886` | **CBRANCH** | `` | `(ram, 0x5fc810, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 217 | `0x5fc886` | **CAST** | `(unique, 0x1000014a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x5fc888` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 219 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5fc888` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5fc888` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5fc888` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5fc888` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5fc888` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5fc888` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 242 | `0x5fc88d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 243 | `0x5fc88f` | **CBRANCH** | `` | `(ram, 0x5fc8a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 244 | `0x5fc891` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 245 | `0x5fc897` | **CBRANCH** | `` | `(ram, 0x5fc8a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 246 | `0x5fc899` | **COPY** | `(ram, 0xc098ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 247 | `0x5fc89f` | **BRANCH** | `` | `(ram, 0x5fc8e3, 1)` | Unconditional jump to target address |
| | | | | | |
| 248 | `0x5fc8a1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 249 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x5fc8a1` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x5fc8a6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 273 | `0x5fc8a8` | **CBRANCH** | `` | `(ram, 0x5fc8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x5fc8aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 275 | `0x5fc8b0` | **CBRANCH** | `` | `(ram, 0x5fc8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 276 | `0x5fc8b2` | **COPY** | `(ram, 0xc098ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 277 | `0x5fc8b8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x5fc8bd` | **BRANCH** | `` | `(ram, 0x5fc8e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 279 | `0x5fc8bf` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 280 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x5fc8bf` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x5fc8c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x5fc8c6` | **CBRANCH** | `` | `(ram, 0x5fc8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x5fc8c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098ec, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x5fc8cf` | **CBRANCH** | `` | `(ram, 0x5fc8d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x5fc8d1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x5fc8d4` | **BRANCH** | `` | `(ram, 0x5fc8e8, 1)` | Unconditional jump to target address |
| | | | | | |
| 309 | `0x5fc8d6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 310 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 324 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x5fc8d6` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 333 | `0x5fc8db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 334 | `0x5fc8dd` | **CBRANCH** | `` | `(ram, 0x5fc98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x5fc8e3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 336 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (ram, 0xc098e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 337 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (ram, 0xc098e1, 1)` | SSA phi-node: merge values from multiple contro... |
| 338 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (ram, 0xc098e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 339 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (ram, 0xc098e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 340 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (ram, 0xc098e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 341 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (ram, 0xc098e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 343 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (ram, 0xc09be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (ram, 0xc0a190, 4)` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (ram, 0xc0a198, 1)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (ram, 0xc0a464, 4)` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1)` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (ram, 0xc0a738, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (ram, 0xc0a740, 1)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (ram, 0xc0afb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 358 | `0x5fc8e3` | **MULTIEQUAL** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 359 | `0x5fc8e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x5fc8e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (ram, 0xc098e0, 1), (ram, 0xc098e0, 1)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (ram, 0xc098e1, 1), (ram, 0xc098e1, 1)` | SSA phi-node: merge values from multiple contro... |
| 363 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (ram, 0xc098e2, 1), (ram, 0xc098e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 364 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (ram, 0xc098e3, 1), (ram, 0xc098e3, 1)` | SSA phi-node: merge values from multiple contro... |
| 365 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (ram, 0xc098e4, 4), (ram, 0xc098e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 366 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (ram, 0xc098e8, 1), (ram, 0xc098e8, 1)` | SSA phi-node: merge values from multiple contro... |
| 367 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4), (ram, 0xc098ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (ram, 0xc09be8, 4), (ram, 0xc09be8, 4)` | SSA phi-node: merge values from multiple contro... |
| 369 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1)` | SSA phi-node: merge values from multiple contro... |
| 370 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4)` | SSA phi-node: merge values from multiple contro... |
| 371 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1)` | SSA phi-node: merge values from multiple contro... |
| 372 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (ram, 0xc0a190, 4), (ram, 0xc0a190, 4)` | SSA phi-node: merge values from multiple contro... |
| 373 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (ram, 0xc0a198, 1), (ram, 0xc0a198, 1)` | SSA phi-node: merge values from multiple contro... |
| 374 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (ram, 0xc0a464, 4), (ram, 0xc0a464, 4)` | SSA phi-node: merge values from multiple contro... |
| 375 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1)` | SSA phi-node: merge values from multiple contro... |
| 376 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (ram, 0xc0a738, 4), (ram, 0xc0a738, 4)` | SSA phi-node: merge values from multiple contro... |
| 377 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (ram, 0xc0a740, 1), (ram, 0xc0a740, 1)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (ram, 0xc0afb4, 4), (ram, 0xc0afb4, 4)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x5fc8e8` | **MULTIEQUAL** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 384 | `0x5fc8ee` | **CBRANCH** | `` | `(ram, 0x5fc8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5fc8ee` | **COPY** | `(unique, 0x100000ca, 4)` | `(ram, 0xc09be8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 386 | `0x5fc8f0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09bf0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x5fc8f6` | **CBRANCH** | `` | `(ram, 0x5fc8fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 388 | `0x5fc8f6` | **COPY** | `(unique, 0x100000ce, 4)` | `(ram, 0xc09be8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 389 | `0x5fc8f8` | **COPY** | `(unique, 0x100000d2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x5fc8fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 391 | `0x5fc8fd` | **MULTIEQUAL** | `(ram, 0xc09be8, 4)` | `(unique, 0x100000ca, 4), (unique, 0x100000ce, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 392 | `0x5fc903` | **CBRANCH** | `` | `(ram, 0x5fc912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 393 | `0x5fc903` | **COPY** | `(unique, 0x100000d6, 4)` | `(ram, 0xc09ebc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 394 | `0x5fc905` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc09ec4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 395 | `0x5fc90b` | **CBRANCH** | `` | `(ram, 0x5fc912, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 396 | `0x5fc90b` | **COPY** | `(unique, 0x100000da, 4)` | `(ram, 0xc09ebc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 397 | `0x5fc90d` | **COPY** | `(unique, 0x100000de, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 398 | `0x5fc912` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 399 | `0x5fc912` | **MULTIEQUAL** | `(ram, 0xc09ebc, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000da, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 400 | `0x5fc918` | **CBRANCH** | `` | `(ram, 0x5fc927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 401 | `0x5fc918` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0xc0a190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x5fc91a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0a198, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x5fc920` | **CBRANCH** | `` | `(ram, 0x5fc927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5fc920` | **COPY** | `(unique, 0x100000e6, 4)` | `(ram, 0xc0a190, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 405 | `0x5fc922` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 406 | `0x5fc927` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc098e3, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 407 | `0x5fc927` | **MULTIEQUAL** | `(ram, 0xc0a190, 4)` | `(unique, 0x100000e2, 4), (unique, 0x100000e6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 408 | `0x5fc92d` | **CBRANCH** | `` | `(ram, 0x5fc93c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 409 | `0x5fc92d` | **COPY** | `(unique, 0x100000ee, 4)` | `(ram, 0xc0a464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 410 | `0x5fc92f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0a46c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 411 | `0x5fc935` | **CBRANCH** | `` | `(ram, 0x5fc93c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 412 | `0x5fc935` | **COPY** | `(unique, 0x100000f2, 4)` | `(ram, 0xc0a464, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 413 | `0x5fc937` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 414 | `0x5fc93c` | **MULTIEQUAL** | `(ram, 0xc0a464, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000f2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x5fc942` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 416 | `0x5fc942` | **SUBPIECE** | `(register, 0x4, 1)` | `(ram, 0xc098e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 417 | `0x5fc944` | **CBRANCH** | `` | `(ram, 0x5fc953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 418 | `0x5fc944` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0xc0a738, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 419 | `0x5fc946` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0a740, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 420 | `0x5fc94c` | **CBRANCH** | `` | `(ram, 0x5fc953, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 421 | `0x5fc94c` | **COPY** | `(unique, 0x100000fe, 4)` | `(ram, 0xc0a738, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x5fc94e` | **COPY** | `(unique, 0x10000102, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 423 | `0x5fc953` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 424 | `0x5fc953` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 425 | `0x5fc953` | **MULTIEQUAL** | `(ram, 0xc0a738, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 426 | `0x5fc953` | **INT_RIGHT** | `(unique, 0x100000be, 4)` | `(unique, 0x1000014e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 427 | `0x5fc953` | **CAST** | `(unique, 0x1000014e, 4)` | `(ram, 0xc098e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x5fc955` | **CBRANCH** | `` | `(ram, 0x5fc964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 429 | `0x5fc955` | **COPY** | `(unique, 0x10000106, 4)` | `(ram, 0xc0aa0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x5fc957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0aa14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x5fc95d` | **CBRANCH** | `` | `(ram, 0x5fc964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 432 | `0x5fc95d` | **COPY** | `(unique, 0x1000010a, 4)` | `(ram, 0xc0aa0c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x5fc95f` | **COPY** | `(unique, 0x1000010e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 434 | `0x5fc964` | **MULTIEQUAL** | `(ram, 0xc0aa0c, 4)` | `(unique, 0x10000106, 4), (unique, 0x1000010a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 435 | `0x5fc96b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 436 | `0x5fc96b` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x100000c2, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 437 | `0x5fc96b` | **INT_RIGHT** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000152, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x5fc96b` | **CAST** | `(unique, 0x10000152, 4)` | `(ram, 0xc098e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 439 | `0x5fc96d` | **CBRANCH** | `` | `(ram, 0x5fc97c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 440 | `0x5fc96d` | **COPY** | `(unique, 0x10000112, 4)` | `(ram, 0xc0ace0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 441 | `0x5fc96f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0ace8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 442 | `0x5fc975` | **CBRANCH** | `` | `(ram, 0x5fc97c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 443 | `0x5fc975` | **COPY** | `(unique, 0x10000116, 4)` | `(ram, 0xc0ace0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 444 | `0x5fc977` | **COPY** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 445 | `0x5fc97c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 446 | `0x5fc97c` | **SUBPIECE** | `(register, 0x5, 1)` | `(unique, 0x100000c6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 447 | `0x5fc97c` | **MULTIEQUAL** | `(ram, 0xc0ace0, 4)` | `(unique, 0x10000112, 4), (unique, 0x10000116, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x5fc97c` | **INT_RIGHT** | `(unique, 0x100000c6, 4)` | `(unique, 0x10000156, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 449 | `0x5fc97c` | **CAST** | `(unique, 0x10000156, 4)` | `(ram, 0xc098e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x5fc97e` | **CBRANCH** | `` | `(ram, 0x5fc98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 451 | `0x5fc97e` | **COPY** | `(unique, 0x1000011e, 4)` | `(ram, 0xc0afb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 452 | `0x5fc980` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc0afbc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 453 | `0x5fc986` | **CBRANCH** | `` | `(ram, 0x5fc98d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 454 | `0x5fc986` | **COPY** | `(unique, 0x10000122, 4)` | `(ram, 0xc0afb4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 455 | `0x5fc988` | **COPY** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 456 | `0x5fc98d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 457 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1), (ram, 0xc098e0, 1), (ram, 0xc098e0, 1...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1), (ram, 0xc098e1, 1), (ram, 0xc098e1, 1...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1), (ram, 0xc098e2, 1), (ram, 0xc098e2, 1...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1), (ram, 0xc098e3, 1), (ram, 0xc098e3, 1...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4), (ram, 0xc098e4, 4), (ram, 0xc098e4, 4...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1), (ram, 0xc098e8, 1), (ram, 0xc098e8, 1...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4), (ram, 0xc098ec, 4...` | SSA phi-node: merge values from multiple contro... |
| 471 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4), (ram, 0xc09be8, 4), (ram, 0xc09be8, 4...` | SSA phi-node: merge values from multiple contro... |
| 473 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1), (ram, 0xc09bf0, 1...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4), (ram, 0xc09ebc, 4...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1), (ram, 0xc09ec4, 1...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4), (ram, 0xc0a190, 4), (ram, 0xc0a190, 4...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1), (ram, 0xc0a198, 1), (ram, 0xc0a198, 1...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4), (ram, 0xc0a464, 4), (ram, 0xc0a464, 4...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1), (ram, 0xc0a46c, 1...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4), (ram, 0xc0a738, 4), (ram, 0xc0a738, 4...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1), (ram, 0xc0a740, 1), (ram, 0xc0a740, 1...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4), (ram, 0xc0aa0c, 4...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1), (ram, 0xc0aa14, 1...` | SSA phi-node: merge values from multiple contro... |
| 495 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4), (ram, 0xc0ace0, 4...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1), (ram, 0xc0ace8, 1...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0afb4, 4)` | `(unique, 0x1000011e, 4), (unique, 0x10000122, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x5fc98d` | **INDIRECT** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x5fc98d` | **MULTIEQUAL** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1), (ram, 0xc0afbc, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 503 | `0x5fc992` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 504 | `0x5fc999` | **COPY** | `(ram, 0xc098e8, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x5fc99e` | **CBRANCH** | `` | `(ram, 0x5fc9a6, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 506 | `0x5fc99e` | **BOOL_NEGATE** | `(unique, 0x100000b1, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 507 | `0x5fc9a0` | **COPY** | `(ram, 0xc098ec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 508 | `0x5fc9a6` | **MULTIEQUAL** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4), (ram, 0xc098ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 509 | `0x5fc9a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 510 | `0x5fc9a9` | **COPY** | `(ram, 0xc098e0, 1)` | `(ram, 0xc098e0, 1)` | Direct copy/assignment of a value |
| 511 | `0x5fc9a9` | **COPY** | `(ram, 0xc098e1, 1)` | `(ram, 0xc098e1, 1)` | Direct copy/assignment of a value |
| 512 | `0x5fc9a9` | **COPY** | `(ram, 0xc098e2, 1)` | `(ram, 0xc098e2, 1)` | Direct copy/assignment of a value |
| 513 | `0x5fc9a9` | **COPY** | `(ram, 0xc098e3, 1)` | `(ram, 0xc098e3, 1)` | Direct copy/assignment of a value |
| 514 | `0x5fc9a9` | **COPY** | `(ram, 0xc098e4, 4)` | `(ram, 0xc098e4, 4)` | Direct copy/assignment of a value |
| 515 | `0x5fc9a9` | **COPY** | `(ram, 0xc098e8, 1)` | `(ram, 0xc098e8, 1)` | Direct copy/assignment of a value |
| 516 | `0x5fc9a9` | **COPY** | `(ram, 0xc098ec, 4)` | `(ram, 0xc098ec, 4)` | Direct copy/assignment of a value |
| 517 | `0x5fc9a9` | **COPY** | `(ram, 0xc09be8, 4)` | `(ram, 0xc09be8, 4)` | Direct copy/assignment of a value |
| 518 | `0x5fc9a9` | **COPY** | `(ram, 0xc09bf0, 1)` | `(ram, 0xc09bf0, 1)` | Direct copy/assignment of a value |
| 519 | `0x5fc9a9` | **COPY** | `(ram, 0xc09ebc, 4)` | `(ram, 0xc09ebc, 4)` | Direct copy/assignment of a value |
| 520 | `0x5fc9a9` | **COPY** | `(ram, 0xc09ec4, 1)` | `(ram, 0xc09ec4, 1)` | Direct copy/assignment of a value |
| 521 | `0x5fc9a9` | **COPY** | `(ram, 0xc0a190, 4)` | `(ram, 0xc0a190, 4)` | Direct copy/assignment of a value |
| 522 | `0x5fc9a9` | **COPY** | `(ram, 0xc0a198, 1)` | `(ram, 0xc0a198, 1)` | Direct copy/assignment of a value |
| 523 | `0x5fc9a9` | **COPY** | `(ram, 0xc0a464, 4)` | `(ram, 0xc0a464, 4)` | Direct copy/assignment of a value |
| 524 | `0x5fc9a9` | **COPY** | `(ram, 0xc0a46c, 1)` | `(ram, 0xc0a46c, 1)` | Direct copy/assignment of a value |
| 525 | `0x5fc9a9` | **COPY** | `(ram, 0xc0a738, 4)` | `(ram, 0xc0a738, 4)` | Direct copy/assignment of a value |
| 526 | `0x5fc9a9` | **COPY** | `(ram, 0xc0a740, 1)` | `(ram, 0xc0a740, 1)` | Direct copy/assignment of a value |
| 527 | `0x5fc9a9` | **COPY** | `(ram, 0xc0aa0c, 4)` | `(ram, 0xc0aa0c, 4)` | Direct copy/assignment of a value |
| 528 | `0x5fc9a9` | **COPY** | `(ram, 0xc0aa14, 1)` | `(ram, 0xc0aa14, 1)` | Direct copy/assignment of a value |
| 529 | `0x5fc9a9` | **COPY** | `(ram, 0xc0ace0, 4)` | `(ram, 0xc0ace0, 4)` | Direct copy/assignment of a value |
| 530 | `0x5fc9a9` | **COPY** | `(ram, 0xc0ace8, 1)` | `(ram, 0xc0ace8, 1)` | Direct copy/assignment of a value |
| 531 | `0x5fc9a9` | **COPY** | `(ram, 0xc0afb4, 4)` | `(ram, 0xc0afb4, 4)` | Direct copy/assignment of a value |
| 532 | `0x5fc9a9` | **COPY** | `(ram, 0xc0afbc, 1)` | `(ram, 0xc0afbc, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |