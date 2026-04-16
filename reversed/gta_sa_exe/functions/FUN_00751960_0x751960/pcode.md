# P-code Listing: `FUN_00751960`

> **Function:** `FUN_00751960` | **Entry:** `0x751960` | **Total ops:** 93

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75196c` | **INT_ADD** | `(unique, 0x10000053, 4)` | `(stack, 0x8, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x75196c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x75196f` | **INT_ADD** | `(unique, 0x10000057, 4)` | `(ram, 0xc925b0, 4), (stack, 0x8, 4)` | Integer addition |
| 3 | `0x75196f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x75196f` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x75196f` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x75196f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x75196f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x751976` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| 9 | `0x751976` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x10000053, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x751978` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x10000026, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x75197a` | **CBRANCH** | `` | `(ram, 0x7519be, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 12 | `0x75197a` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000004f, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x75197a` | **MULTIEQUAL** | `(unique, 0x1000002b, 4)` | `(ram, 0xc9259c, 4), (ram, 0xc9259c, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x75197a` | **MULTIEQUAL** | `(unique, 0x1000002f, 4)` | `(ram, 0xc925b0, 4), (ram, 0xc925b0, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x75197a` | **MULTIEQUAL** | `(unique, 0x10000033, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x75197a` | **COPY** | `(unique, 0x1000004b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x75197c` | **LOAD** | `(unique, 0x1000005f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x75197c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x75197c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x75197f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x751981` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xfffffffd, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x751984` | **LOAD** | `(unique, 0x10000063, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| 23 | `0x751984` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x751986` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 25 | `0x751986` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(unique, 0x1000002b, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x751986` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(unique, 0x1000002f, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x751986` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000033, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x751989` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x75198c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x75198c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x75198f` | **INT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x75198f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 33 | `0x75198f` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x75198f` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x75198f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x75198f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x751992` | **LOAD** | `(unique, 0x1000006b, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x751992` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 39 | `0x751992` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x751995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x751997` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 42 | `0x751997` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x751997` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x751997` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x751999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x75199b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x75199b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000026, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x75199e` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x75199e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 50 | `0x75199e` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x75199e` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x75199e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x75199e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7519ac` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc9259c, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x7519ac` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 56 | `0x7519ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 57 | `0x7519ac` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x7519b1` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 59 | `0x7519b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x7519b1` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x66...` | Indirect (virtual/computed) function call |
| 61 | `0x7519b1` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7519b1` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x7519b1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7519b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7519bc` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 66 | `0x7519be` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 67 | `0x7519be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7519be` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x7519c1` | **INT_ADD** | `(unique, 0x1000007f, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 70 | `0x7519c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x7519c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7519c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 73 | `0x7519c6` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(unique, 0x1000002b, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7519c6` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(unique, 0x1000002f, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x7519c6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000033, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x7519c8` | **INT_ADD** | `(unique, 0x10000083, 4)` | `(stack, 0x8, 4), (const, 0x34, 4)` | Integer addition |
| 77 | `0x7519c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x7519c8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000083, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x7519cb` | **INT_ADD** | `(unique, 0x10000087, 4)` | `(stack, 0x8, 4), (const, 0x38, 4)` | Integer addition |
| 80 | `0x7519cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7519cb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000087, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7519cf` | **INT_ADD** | `(unique, 0x1000008b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 83 | `0x7519cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 84 | `0x7519cf` | **INDIRECT** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7519cf` | **INDIRECT** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x7519cf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x7519cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7519d2` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x7519d6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x7519d6` | **COPY** | `(ram, 0xc9259c, 4)` | `(ram, 0xc9259c, 4)` | Direct copy/assignment of a value |
| 91 | `0x7519d6` | **COPY** | `(ram, 0xc925b0, 4)` | `(ram, 0xc925b0, 4)` | Direct copy/assignment of a value |
| 92 | `0x7519d6` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |