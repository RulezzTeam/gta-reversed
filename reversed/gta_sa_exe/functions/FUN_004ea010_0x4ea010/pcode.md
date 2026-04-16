# P-code Listing: `FUN_004ea010`

> **Function:** `FUN_004ea010` | **Entry:** `0x4ea010` | **Total ops:** 278

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00561ad0` | `0x561ad0` | — | [method.md](../FUN_00561ad0_0x561ad0/method.md) | No |
| `FUN_004d9570` | `0x4d9570` | — | [method.md](../FUN_004d9570_0x4d9570/method.md) | No |
| `FUN_004d9580` | `0x4d9580` | — | [method.md](../FUN_004d9580_0x4d9580/method.md) | No |
| `FUN_005072c0` | `0x5072c0` | — | [method.md](../FUN_005072c0_0x5072c0/method.md) | No |
| `FUN_005072d0` | `0x5072d0` | — | [method.md](../FUN_005072d0_0x5072d0/method.md) | No |
| `FUN_005072e0` | `0x5072e0` | — | [method.md](../FUN_005072e0_0x5072e0/method.md) | No |
| `FUN_004d80b0` | `0x4d80b0` | — | [method.md](../FUN_004d80b0_0x4d80b0/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_00507280` | `0x507280` | — | [method.md](../FUN_00507280_0x507280/method.md) | No |
| `thunk_FUN_00402182` | `0x4d8870` | — | [method.md](../thunk_FUN_00402182_0x4d8870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ea018` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb49, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4ea01d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4ea025` | **CBRANCH** | `` | `(ram, 0x4ea030, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4ea02c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb7cb48, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4ea02e` | **CBRANCH** | `` | `(ram, 0x4ea03b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4ea030` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x4, 4), (const, 0x3, 4)` | Integer addition |
| 6 | `0x4ea030` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x4ea030` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4ea033` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x4ea035` | **CBRANCH** | `` | `(ram, 0x4ea173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4ea03b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x561ad0, 8)` | Direct function call |
| 11 | `0x4ea03b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4ea03b` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4ea03b` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4ea03b` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4ea03b` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4ea040` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x4ea042` | **CBRANCH** | `` | `(ram, 0x4ea051, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4ea044` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4ea04c` | **BRANCH** | `` | `(ram, 0x4ea157, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x4ea056` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f065, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4ea058` | **CBRANCH** | `` | `(ram, 0x4ea067, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x4ea05a` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xc1800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4ea062` | **BRANCH** | `` | `(ram, 0x4ea157, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4ea06c` | **CALL** | `(unique, 0x10000136, 10)` | `(ram, 0x4d9570, 8)` | Direct function call |
| 25 | `0x4ea06c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x4ea06c` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x4ea06c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x4ea06c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x4ea06c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4ea06c` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000136, 10)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4ea071` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 32 | `0x4ea079` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 33 | `0x4ea07c` | **CBRANCH** | `` | `(ram, 0x4ea157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x4ea087` | **CALL** | `(unique, 0x10000140, 10)` | `(ram, 0x4d9580, 8)` | Direct function call |
| 35 | `0x4ea087` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4ea087` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4ea087` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4ea087` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4ea087` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4ea087` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000140, 10)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4ea08c` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 42 | `0x4ea094` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 43 | `0x4ea097` | **CBRANCH** | `` | `(ram, 0x4ea157, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x4ea0a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb613e4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x4ea0a5` | **CBRANCH** | `` | `(ram, 0x4ea1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4ea0ab` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x4ea0b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4ea0b0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x4ea0b0` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x4ea0b0` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x4ea0b0` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x4ea0b0` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4ea0b6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5072c0, 8), (register, 0x18, 4)` | Direct function call |
| 54 | `0x4ea0b6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4ea0b6` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x4ea0b6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4ea0b6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x4ea0b6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x4ea0bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x4ea0bd` | **CBRANCH** | `` | `(ram, 0x4ea10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4ea0c5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5072d0, 8), (register, 0x18, 4)` | Direct function call |
| 62 | `0x4ea0c5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4ea0c5` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4ea0c5` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4ea0c5` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4ea0c5` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x4ea0ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4ea0cf` | **CBRANCH** | `` | `(ram, 0x4ea10c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4ea0d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5072e0, 8), (register, 0x18, 4)` | Direct function call |
| 70 | `0x4ea0d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4ea0d7` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4ea0d7` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4ea0d7` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4ea0d7` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x4ea0dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x4ea0de` | **CBRANCH** | `` | `(ram, 0x4ea1ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4ea0e5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 78 | `0x4ea0ea` | **CALL** | `` | `(ram, 0x4d80b0, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 79 | `0x4ea0ea` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4ea0ea` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4ea0ea` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4ea0ea` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4ea0ea` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4ea0f6` | **CALL** | `(unique, 0x1000014a, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 85 | `0x4ea0f6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x4ea0f6` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4ea0f6` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4ea0f6` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4ea0f6` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4ea0f6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000014a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4ea0fb` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41700000, 4)` | P-code operation |
| 92 | `0x4ea0fb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 93 | `0x4ea0fb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| | | | | | |
| 94 | `0x4ea103` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x4ea106` | **CBRANCH** | `` | `(ram, 0x4ea1ab, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x4ea10c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x4ea10c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4ea10c` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4ea10c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x4ea10c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x4ea10c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x4ea110` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 103 | `0x4ea110` | **CBRANCH** | `` | `(ram, 0x4ea0b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x4ea112` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 105 | `0x4ea112` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 106 | `0x4ea112` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x4ea118` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 108 | `0x4ea123` | **CBRANCH** | `` | `(ram, 0x4ea156, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4ea125` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 110 | `0x4ea125` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x4ea125` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 112 | `0x4ea125` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x4ea12b` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 114 | `0x4ea12b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x4ea12b` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 116 | `0x4ea12b` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 117 | `0x4ea12b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4ea131` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x0, 4)` | P-code operation |
| 119 | `0x4ea131` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4200, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 120 | `0x4ea13c` | **CBRANCH** | `` | `(ram, 0x4ea146, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x4ea140` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 122 | `0x4ea146` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 123 | `0x4ea146` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 124 | `0x4ea146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 125 | `0x4ea146` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x4ea146` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4ea146` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4ea146` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x4ea146` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x4ea146` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x4ea146` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4ea14c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40800000, 4)` | P-code operation |
| 133 | `0x4ea14c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| 134 | `0x4ea14c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x4ea14c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x4ea14c` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x4ea14c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x4ea14c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x4ea14c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x4ea152` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 141 | `0x4ea157` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x4ea157` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1), (ram, 0xb613e4, 1...` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x4ea157` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1...` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x4ea157` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1...` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4ea157` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1...` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4ea157` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 147 | `0x4ea15c` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x507280, 8)` | Direct function call |
| 148 | `0x4ea15c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x4ea15c` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4ea15c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4ea15c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x4ea15c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 153 | `0x4ea161` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 154 | `0x4ea163` | **CBRANCH** | `` | `(ram, 0x4ea173, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4ea169` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x4ea173` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 157 | `0x4ea173` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x4ea173` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x4ea173` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x4ea173` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x4ea173` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x4ea173` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4ea173` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4ea173` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x4ea176` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 166 | `0x4ea178` | **CBRANCH** | `` | `(ram, 0x4ea243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x4ea17e` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(register, 0x4, 4), (const, 0xea, 4)` | Integer addition |
| 168 | `0x4ea17e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x4ea17e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4ea185` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x4ea188` | **CBRANCH** | `` | `(ram, 0x4ea243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 172 | `0x4ea18e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 173 | `0x4ea18f` | **CBRANCH** | `` | `(ram, 0x4ea235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x4ea195` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 175 | `0x4ea196` | **CBRANCH** | `` | `(ram, 0x4ea243, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x4ea1a0` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3fc00000, 4)` | Floating-point addition |
| | | | | | |
| 177 | `0x4ea1a6` | **BRANCH** | `` | `(ram, 0x4ea23f, 1)` | Unconditional jump to target address |
| | | | | | |
| 178 | `0x4ea1ab` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4ea1ab` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x4ea1ab` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x4ea1ab` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x4ea1ab` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 183 | `0x4ea1b0` | **CALL** | `(unique, 0x10000154, 10)` | `(ram, 0x4d9570, 8)` | Direct function call |
| 184 | `0x4ea1b0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x4ea1b0` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x4ea1b0` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4ea1b0` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x4ea1b0` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x4ea1b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000154, 10)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x4ea1b5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 191 | `0x4ea1be` | **CALL** | `(unique, 0x1000015e, 10)` | `(ram, 0x4d9580, 8)` | Direct function call |
| 192 | `0x4ea1be` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4ea1be` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x4ea1be` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x4ea1be` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4ea1be` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4ea1be` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000015e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4ea1c3` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 199 | `0x4ea1c3` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 200 | `0x4ea1c7` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 201 | `0x4ea1cb` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 202 | `0x4ea1cd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 203 | `0x4ea1cd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 204 | `0x4ea1d3` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41100000, 4)` | P-code operation |
| 205 | `0x4ea1d3` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 206 | `0x4ea1d9` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 207 | `0x4ea1d9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 208 | `0x4ea1e4` | **CBRANCH** | `` | `(ram, 0x4ea216, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 209 | `0x4ea1eb` | **CALL** | `(unique, 0x10000168, 10)` | `(ram, 0x4d9570, 8)` | Direct function call |
| 210 | `0x4ea1eb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x4ea1eb` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x4ea1eb` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x4ea1eb` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x4ea1eb` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2f0, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4ea1eb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000168, 10)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x4ea1f0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 217 | `0x4ea1f9` | **CALL** | `(unique, 0x10000172, 10)` | `(ram, 0x4d9580, 8)` | Direct function call |
| 218 | `0x4ea1f9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4ea1f9` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4ea1f9` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4ea1f9` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4ea1f9` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4ea1f9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000172, 10)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4ea1fe` | **FLOAT2FLOAT** | `(unique, 0xb5700, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 225 | `0x4ea1fe` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(unique, 0xb5700, 10), (register, 0x1100, 10)` | Floating-point division |
| | | | | | |
| 226 | `0x4ea202` | **FLOAT2FLOAT** | `(unique, 0xb9300, 10)` | `(const, 0x3fd34413509f79ff, 8)` | P-code operation |
| | | | | | |
| 227 | `0x4ea206` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(unique, 0xb9300, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x4ea208` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41a00000, 4)` | P-code operation |
| 229 | `0x4ea208` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 230 | `0x4ea20e` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x41100000, 4)` | P-code operation |
| 231 | `0x4ea20e` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 232 | `0x4ea214` | **BRANCH** | `` | `(ram, 0x4ea21c, 1)` | Unconditional jump to target address |
| | | | | | |
| 233 | `0x4ea216` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 234 | `0x4ea21c` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(register, 0x4, 4), (const, 0x80, 4)` | Integer addition |
| 235 | `0x4ea21c` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 236 | `0x4ea21c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 237 | `0x4ea21c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4ea21c` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4ea21c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 240 | `0x4ea21c` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4ea21c` | **MULTIEQUAL** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (ram, 0xb613e4, 1)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x4ea21c` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4ea21c` | **MULTIEQUAL** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (ram, 0xb6f065, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x4ea21c` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4ea21c` | **MULTIEQUAL** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (ram, 0xb7cb48, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x4ea21c` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4ea21c` | **MULTIEQUAL** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (ram, 0xb7cb49, 1)` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x4ea21c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x4ea222` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbca3d70a, 4)` | P-code operation |
| | | | | | |
| 250 | `0x4ea228` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 251 | `0x4ea22a` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(register, 0x4, 4), (const, 0x84, 4)` | Integer addition |
| 252 | `0x4ea22a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 253 | `0x4ea22a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 254 | `0x4ea22a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4ea22a` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4ea22a` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4ea22a` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x4ea22a` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x4ea22a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x4ea230` | **BRANCH** | `` | `(ram, 0x4ea14c, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x4ea239` | **FLOAT_SUB** | `(unique, 0x10000119, 4)` | `(stack, 0xfffffffffffffff0, 4), (ram, 0x858ca0, 4)` | Floating-point subtraction |
| | | | | | |
| 262 | `0x4ea243` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 263 | `0x4ea249` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(register, 0x4, 4), (const, 0x64, 4)` | Integer addition |
| 264 | `0x4ea249` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 265 | `0x4ea249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x4ea258` | **CALL** | `` | `(ram, 0x4d8870, 8), (unique, 0x17100, 2), (const, 0x0, 4)...` | Direct function call |
| 267 | `0x4ea258` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x4ea258` | **INDIRECT** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x4ea258` | **INDIRECT** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x4ea258` | **INDIRECT** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x4ea258` | **INDIRECT** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x4ea261` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 273 | `0x4ea261` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 274 | `0x4ea261` | **COPY** | `(ram, 0xb613e4, 1)` | `(ram, 0xb613e4, 1)` | Direct copy/assignment of a value |
| 275 | `0x4ea261` | **COPY** | `(ram, 0xb6f065, 1)` | `(ram, 0xb6f065, 1)` | Direct copy/assignment of a value |
| 276 | `0x4ea261` | **COPY** | `(ram, 0xb7cb48, 1)` | `(ram, 0xb7cb48, 1)` | Direct copy/assignment of a value |
| 277 | `0x4ea261` | **COPY** | `(ram, 0xb7cb49, 1)` | `(ram, 0xb7cb49, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **RETURN** | Return from current function |