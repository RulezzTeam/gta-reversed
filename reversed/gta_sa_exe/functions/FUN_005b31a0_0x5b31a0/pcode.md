# P-code Listing: `FUN_005b31a0`

> **Function:** `FUN_005b31a0` | **Entry:** `0x5b31a0` | **Total ops:** 119

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `operator_new` | `0x821195` | — | [method.md](../operator_new_0x821195/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b31a5` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(ram, 0xb744a4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x5b31a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x5b31a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x5b31b5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x100, 4)` | Direct function call |
| 4 | `0x5b31b5` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5b31b5` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5b31b5` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x5b31b5` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x5b31b5` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5b31c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x3400, 4)` | Direct function call |
| 10 | `0x5b31c4` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b31c4` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x5b31c4` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5b31c4` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(register, 0x0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5b31c4` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5b31cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x5b31d8` | **CBRANCH** | `` | `(ram, 0x5b31f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5b31da` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x5b31da` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 19 | `0x5b31da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5b31dd` | **COPY** | `(register, 0x8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5b31e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4974240...` | Store value to memory address |
| 22 | `0x5b31e2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b31e2` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5b31e2` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5b31e2` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5b31e2` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5b31e2` | **MULTIEQUAL** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (ram, 0xbc4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5b31e2` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5b31e2` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5b31e2` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5b31e2` | **MULTIEQUAL** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (ram, 0xbc409c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5b31e2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x5b31e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4974240...` | Store value to memory address |
| 34 | `0x5b31e5` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x5b31e5` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x5b31e5` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x5b31e5` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5b31e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x5b31e8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xc9742400...` | Store value to memory address |
| 40 | `0x5b31e8` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5b31e8` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x5b31e8` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x5b31e8` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x5b31ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc974240...` | Store value to memory address |
| 45 | `0x5b31ea` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5b31ea` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5b31ea` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5b31ea` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5b31ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5b31ed` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5b31f0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 52 | `0x5b31f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x5b31f1` | **CBRANCH** | `` | `(ram, 0x5b31e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5b31f5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x5b31f7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 56 | `0x5b31f7` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x5b31f7` | **MULTIEQUAL** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (ram, 0xbc4090, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5b31f7` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x5b31f7` | **MULTIEQUAL** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (ram, 0xbc409c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x5b3201` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821195, 8), (const, 0x1800, 4)` | Direct function call |
| 61 | `0x5b3201` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5b3201` | **INDIRECT** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x5b3201` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(register, 0x0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x5b3201` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x5b3201` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 66 | `0x5b3209` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5b320b` | **CBRANCH** | `` | `(ram, 0x5b322e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x5b320d` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x1000006e, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x5b320d` | **CAST** | `(unique, 0x1000006e, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 70 | `0x5b320d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5b3210` | **COPY** | `(register, 0x8, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x5b3215` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4974240...` | Store value to memory address |
| 73 | `0x5b3215` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x5b3215` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x5b3215` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5b3215` | **MULTIEQUAL** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (ram, 0xb744a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x5b3215` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5b3215` | **MULTIEQUAL** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (ram, 0xbc4094, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5b3215` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5b3215` | **MULTIEQUAL** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (ram, 0xbc4098, 4)` | SSA phi-node: merge values from multiple contro... |
| 81 | `0x5b3215` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5b3215` | **MULTIEQUAL** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (ram, 0xbc409c, 4)` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x5b3215` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5b3218` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4974240...` | Store value to memory address |
| 85 | `0x5b3218` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5b3218` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5b3218` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5b3218` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5b3218` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5b321b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0xc9742400...` | Store value to memory address |
| 91 | `0x5b321b` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5b321b` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5b321b` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5b321b` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5b321d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc974240...` | Store value to memory address |
| 96 | `0x5b321d` | **INDIRECT** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x5b321d` | **INDIRECT** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x5b321d` | **INDIRECT** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x5b321d` | **INDIRECT** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5b321d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5b3220` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x5b3223` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 103 | `0x5b3223` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x5b3224` | **CBRANCH** | `` | `(ram, 0x5b3215, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5b3227` | **COPY** | `(ram, 0xbc4090, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5b322d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 107 | `0x5b322d` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 108 | `0x5b322d` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 109 | `0x5b322d` | **COPY** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4)` | Direct copy/assignment of a value |
| 110 | `0x5b322d` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 111 | `0x5b322d` | **COPY** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5b3231` | **COPY** | `(ram, 0xbc4090, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5b3237` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 114 | `0x5b3237` | **COPY** | `(ram, 0xb744a4, 4)` | `(ram, 0xb744a4, 4)` | Direct copy/assignment of a value |
| 115 | `0x5b3237` | **COPY** | `(ram, 0xbc4090, 4)` | `(ram, 0xbc4090, 4)` | Direct copy/assignment of a value |
| 116 | `0x5b3237` | **COPY** | `(ram, 0xbc4094, 4)` | `(ram, 0xbc4094, 4)` | Direct copy/assignment of a value |
| 117 | `0x5b3237` | **COPY** | `(ram, 0xbc4098, 4)` | `(ram, 0xbc4098, 4)` | Direct copy/assignment of a value |
| 118 | `0x5b3237` | **COPY** | `(ram, 0xbc409c, 4)` | `(ram, 0xbc409c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |