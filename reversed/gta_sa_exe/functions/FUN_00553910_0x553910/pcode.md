# P-code Listing: `FUN_00553910`

> **Function:** `FUN_00553910` | **Entry:** `0x553910` | **Total ops:** 271

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006c4750` | `0x6c4750` | — | [method.md](../FUN_006c4750_0x6c4750/method.md) | No |
| `FUN_00707fa0` | `0x707fa0` | — | [method.md](../FUN_00707fa0_0x707fa0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553917` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x55391c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb76840, 4)` | Signed integer less-than (<) |
| 2 | `0x55391c` | **CBRANCH** | `` | `(ram, 0x553936, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x553920` | **LOAD** | `(unique, 0x10000111, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x553920` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x553920` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x553920` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x553920` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x553920` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x553920` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x553920` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x553920` | **PTRSUB** | `(unique, 0x100000ad, 4)` | `(const, 0x0, 4), (const, 0xb748f8, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x553920` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ad, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 13 | `0x553920` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x553927` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x553929` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 16 | `0x553929` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x553929` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x553929` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x553929` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x553929` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x553929` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x553929` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x553929` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x553929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x553931` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x553934` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb76840, 4)` | Signed integer less-than (<) |
| 27 | `0x553934` | **CBRANCH** | `` | `(ram, 0x553920, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x553936` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x553936` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x553936` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x553936` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x553936` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x553936` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x55393b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x55393f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb76844, 4)` | Signed integer less-than (<) |
| 36 | `0x55393f` | **CBRANCH** | `` | `(ram, 0x553957, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x553941` | **LOAD** | `(unique, 0x10000119, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 38 | `0x553941` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x553941` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x553941` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x553941` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x553941` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x553941` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x553941` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x553941` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xb75898, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x553941` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 47 | `0x553941` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x553948` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x55394a` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 50 | `0x55394a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x55394a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 52 | `0x55394a` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x55394a` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x55394a` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x55394a` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x55394a` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x55394a` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x55394a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x553952` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 60 | `0x553955` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb76844, 4)` | Signed integer less-than (<) |
| 61 | `0x553955` | **CBRANCH** | `` | `(ram, 0x553941, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x553957` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x553957` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x553957` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x553957` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x553957` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x553957` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x55395c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x553960` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb76838, 4)` | Signed integer less-than (<) |
| 70 | `0x553960` | **CBRANCH** | `` | `(ram, 0x553978, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x553962` | **LOAD** | `(unique, 0x10000121, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 72 | `0x553962` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x553962` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x553962` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x553962` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x553962` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x553962` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x553962` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x553962` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(const, 0x0, 4), (const, 0xb74830, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x553962` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a9, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 81 | `0x553962` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x553969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x55396b` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 84 | `0x55396b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x55396b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 86 | `0x55396b` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x55396b` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x55396b` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x55396b` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x55396b` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x55396b` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x55396b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x553973` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 94 | `0x553976` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb76838, 4)` | Signed integer less-than (<) |
| 95 | `0x553976` | **CBRANCH** | `` | `(ram, 0x553962, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x553978` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x553978` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x553978` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x553978` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x553978` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x553978` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x55397d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x553981` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xb7683c, 4)` | Signed integer less-than (<) |
| 104 | `0x553981` | **CBRANCH** | `` | `(ram, 0x553999, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 105 | `0x553981` | **COPY** | `(unique, 0x100000f9, 4)` | `(ram, 0xc88130, 4)` | Direct copy/assignment of a value |
| 106 | `0x553981` | **COPY** | `(unique, 0x10000105, 4)` | `(ram, 0xc88188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x553983` | **LOAD** | `(unique, 0x10000129, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 108 | `0x553983` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x553983` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x553983` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x553983` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x553983` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x553983` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x553983` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x553983` | **PTRSUB** | `(unique, 0x100000a5, 4)` | `(const, 0x0, 4), (const, 0xb745d8, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x553983` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a5, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 117 | `0x553983` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x55398a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 119 | `0x55398c` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 120 | `0x55398c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x55398c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 122 | `0x55398c` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x55398c` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x55398c` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x55398c` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x55398c` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x55398c` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x55398c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x553994` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 130 | `0x553997` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb7683c, 4)` | Signed integer less-than (<) |
| 131 | `0x553997` | **CBRANCH** | `` | `(ram, 0x553983, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 132 | `0x553997` | **COPY** | `(unique, 0x100000fd, 4)` | `(ram, 0xc88130, 4)` | Direct copy/assignment of a value |
| 133 | `0x553997` | **COPY** | `(unique, 0x10000109, 4)` | `(ram, 0xc88188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x55399f` | **INT_NOTEQUAL** | `(unique, 0x10000080, 1)` | `(unique, 0x10000091, 4), (unique, 0x10000131, 4)` | Integer inequality comparison (!=) |
| 135 | `0x55399f` | **PTRSUB** | `(unique, 0x100000b5, 4)` | `(const, 0x0, 4), (const, 0xc88134, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x55399f` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x5539af` | **CBRANCH** | `` | `(ram, 0x5539cd, 1), (unique, 0x10000080, 1)` | Conditional branch based on boolean condition |
| 138 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x10000081, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x10000085, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x10000089, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 141 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x1000008d, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x10000095, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x5539af` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(unique, 0x10000101, 4), (unique, 0x10000105, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x5539af` | **COPY** | `(unique, 0x1000010d, 4)` | `(unique, 0x10000099, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x5539b1` | **LOAD** | `(unique, 0x10000135, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5539b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x1000009d, 4)` | Integer equality comparison (==) |
| 148 | `0x5539b1` | **PTRSUB** | `(unique, 0x1000009d, 4)` | `(const, 0x0, 4), (const, 0x732b40, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x5539b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5539b1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5539b4` | **CBRANCH** | `` | `(ram, 0x5539c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5539b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000091, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x5539b8` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 154 | `0x5539b8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x5539b8` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 156 | `0x5539b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 157 | `0x5539b8` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(unique, 0x10000081, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5539b8` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(unique, 0x10000085, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5539b8` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(unique, 0x10000089, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5539b8` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(unique, 0x1000008d, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5539b8` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(unique, 0x10000095, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5539b8` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(unique, 0x1000010d, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5539b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x5539bb` | **LOAD** | `(unique, 0x1000013d, 4)` | `(const, 0x1a1, 4), (unique, 0x10000091, 4)` | Load value from memory address |
| 165 | `0x5539bb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x5539bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 167 | `0x5539bf` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 168 | `0x5539bf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x5539bf` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 170 | `0x5539bf` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x5539bf` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x5539bf` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x5539bf` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x5539bf` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x5539bf` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x5539bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5539c2` | **LOAD** | `(unique, 0x10000145, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5539c2` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(unique, 0x10000081, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x5539c2` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(unique, 0x10000085, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x5539c2` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(unique, 0x10000089, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x5539c2` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(unique, 0x1000008d, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x5539c2` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(unique, 0x10000095, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x5539c2` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(unique, 0x1000010d, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x5539c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000091, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5539c2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x5539cb` | **COPY** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 187 | `0x5539cb` | **COPY** | `(unique, 0x10000101, 4)` | `(ram, 0xc88188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 188 | `0x5539d3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000099, 4), (unique, 0x10000149, 4)` | Integer inequality comparison (!=) |
| 189 | `0x5539d3` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(const, 0x0, 4), (const, 0xc8818c, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x5539d3` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5539d9` | **CBRANCH** | `` | `(ram, 0x5539fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x5539e0` | **LOAD** | `(unique, 0x1000014d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 193 | `0x5539e0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x100000a1, 4)` | Integer equality comparison (==) |
| 194 | `0x5539e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x10000099, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x5539e0` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x5539e0` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (unique, 0x10000085, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x5539e0` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (unique, 0x10000089, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5539e0` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x5539e0` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (unique, 0x10000095, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x5539e0` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(unique, 0x100000e9, 4), (unique, 0x1000010d, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x5539e0` | **PTRSUB** | `(unique, 0x100000a1, 4)` | `(const, 0x0, 4), (const, 0x732b40, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x5539e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5539e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x5539e3` | **CBRANCH** | `` | `(ram, 0x5539f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x5539e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 206 | `0x5539e7` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 207 | `0x5539e7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x5539e7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffdffff, 4)` | Bitwise AND |
| 209 | `0x5539e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 210 | `0x5539e7` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5539e7` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5539e7` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5539e7` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5539e7` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5539e7` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5539e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x5539ea` | **LOAD** | `(unique, 0x10000155, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 218 | `0x5539ea` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x5539ec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 220 | `0x5539ee` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 221 | `0x5539ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5539ee` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 223 | `0x5539ee` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x5539ee` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x5539ee` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x5539ee` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x5539ee` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x5539ee` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x5539ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5539f1` | **LOAD** | `(unique, 0x1000015d, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x5539f1` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5539f1` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5539f1` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5539f1` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5539f1` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x5539f1` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x5539f1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 238 | `0x5539f1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x5539f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000161, 4)` | Integer inequality comparison (!=) |
| 240 | `0x5539f4` | **PTRSUB** | `(unique, 0x100000bd, 4)` | `(const, 0x0, 4), (const, 0xc8818c, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x5539f4` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 242 | `0x5539fa` | **CBRANCH** | `` | `(ram, 0x5539e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5539fa` | **COPY** | `(unique, 0x100000e9, 4)` | `(ram, 0xc88188, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 244 | `0x5539fc` | **CALL** | `` | `(ram, 0x6c4750, 8)` | Direct function call |
| 245 | `0x5539fc` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5539fc` | **MULTIEQUAL** | `(ram, 0xb76838, 4)` | `(unique, 0x10000081, 4), (ram, 0xb76838, 4)` | SSA phi-node: merge values from multiple contro... |
| 247 | `0x5539fc` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5539fc` | **MULTIEQUAL** | `(ram, 0xb7683c, 4)` | `(unique, 0x10000085, 4), (ram, 0xb7683c, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x5539fc` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x5539fc` | **MULTIEQUAL** | `(ram, 0xb76840, 4)` | `(unique, 0x10000089, 4), (ram, 0xb76840, 4)` | SSA phi-node: merge values from multiple contro... |
| 251 | `0x5539fc` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x5539fc` | **MULTIEQUAL** | `(ram, 0xb76844, 4)` | `(unique, 0x1000008d, 4), (ram, 0xb76844, 4)` | SSA phi-node: merge values from multiple contro... |
| 253 | `0x5539fc` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x5539fc` | **MULTIEQUAL** | `(ram, 0xc88130, 4)` | `(unique, 0x10000095, 4), (ram, 0xc88130, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x5539fc` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5539fc` | **MULTIEQUAL** | `(ram, 0xc88188, 4)` | `(unique, 0x1000010d, 4), (ram, 0xc88188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 257 | `0x553a04` | **CALL** | `` | `(ram, 0x707fa0, 8)` | Direct function call |
| 258 | `0x553a04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 259 | `0x553a04` | **INDIRECT** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x553a04` | **COPY** | `(ram, 0xb76838, 4)` | `(ram, 0xb76838, 4)` | Direct copy/assignment of a value |
| 261 | `0x553a04` | **INDIRECT** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x553a04` | **COPY** | `(ram, 0xb7683c, 4)` | `(ram, 0xb7683c, 4)` | Direct copy/assignment of a value |
| 263 | `0x553a04` | **INDIRECT** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x553a04` | **COPY** | `(ram, 0xb76840, 4)` | `(ram, 0xb76840, 4)` | Direct copy/assignment of a value |
| 265 | `0x553a04` | **INDIRECT** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x553a04` | **COPY** | `(ram, 0xb76844, 4)` | `(ram, 0xb76844, 4)` | Direct copy/assignment of a value |
| 267 | `0x553a04` | **INDIRECT** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x553a04` | **COPY** | `(ram, 0xc88130, 4)` | `(ram, 0xc88130, 4)` | Direct copy/assignment of a value |
| 269 | `0x553a04` | **INDIRECT** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x553a04` | **COPY** | `(ram, 0xc88188, 4)` | `(ram, 0xc88188, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |