# P-code Listing: `FUN_007f36a0`

> **Function:** `FUN_007f36a0` | **Entry:** `0x7f36a0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f36b0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x7f36b0` | **INT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 2 | `0x7f36b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 3 | `0x7f36b0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000006c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x7f36b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7f36b8` | **CBRANCH** | `` | `(ram, 0x7f36c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7f36ba` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0x10, 4)` | Integer addition |
| 7 | `0x7f36ba` | **INT_ADD** | `(unique, 0x10000070, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 8 | `0x7f36ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x0, 4)` | Store value to memory address |
| 9 | `0x7f36ba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7f36ba` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7f36ba` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x7f36c2` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x7f36c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x7f36c2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7f36c2` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7f36c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x7f36c5` | **INT_ADD** | `(unique, 0x10000078, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x7f36c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7f36c8` | **INT_EQUAL** | `(unique, 0x10000051, 1)` | `(unique, 0x1000004d, 4), (unique, 0x6600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x7f36ca` | **CBRANCH** | `` | `(ram, 0x7f36e6, 1), (unique, 0x10000051, 1)` | Conditional branch based on boolean condition |
| 21 | `0x7f36ca` | **MULTIEQUAL** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000068, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x7f36ca` | **MULTIEQUAL** | `(unique, 0x10000052, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x7f36ca` | **MULTIEQUAL** | `(unique, 0x10000056, 4)` | `(ram, 0xc97b4c, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x7f36ca` | **COPY** | `(unique, 0x10000064, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7f36cc` | **LOAD** | `(unique, 0x1000007c, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 26 | `0x7f36cc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7f36ce` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4), (const, 0xfffffffe, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x7f36d4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3820, 8), (register, 0x0, 4), (const, 0x0, 4)` | Direct function call |
| 29 | `0x7f36d4` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000052, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7f36d4` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(unique, 0x10000056, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 31 | `0x7f36dc` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x7f36de` | **CBRANCH** | `` | `(ram, 0x7f36e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x7f36de` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7f36e6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(unique, 0x10000052, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7f36e6` | **MULTIEQUAL** | `(ram, 0xc97b4c, 4)` | `(unique, 0x10000056, 4), (ram, 0xc97b4c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x7f36ec` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000005a, 4), (stack, 0x4, 4)` | Direct function call |
| 37 | `0x7f36ec` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7f36ec` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x7f36ec` | **PTRSUB** | `(unique, 0x1000005a, 4)` | `(const, 0x0, 4), (const, 0x8e23e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x7f36f1` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 41 | `0x7f36f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7f36f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x7f36f4` | **INT_ADD** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 44 | `0x7f36f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7f36f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7f36f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| 47 | `0x7f36f8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x7f36f8` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x7f36fa` | **INT_ADD** | `(unique, 0x10000088, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 50 | `0x7f36fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x7f36fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x7f36fd` | **INT_ADD** | `(unique, 0x1000008c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 53 | `0x7f36fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x7f36fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x7f3700` | **INT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 56 | `0x7f3700` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 57 | `0x7f3700` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7f3700` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7f3700` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x7f370e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(ram, 0xc97b4c, 4), (const, 0xc, 4)` | Integer addition |
| 61 | `0x7f370e` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x7100, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 62 | `0x7f370e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 63 | `0x7f370e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x7f3713` | **INT_ADD** | `(unique, 0x10000098, 4)` | `(ram, 0xc97b24, 4), (const, 0x148, 4)` | Integer addition |
| 65 | `0x7f3713` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x7f3713` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 67 | `0x7f3713` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x7f3713` | **INDIRECT** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7f3713` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000098, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7f371c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x7f3724` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 72 | `0x7f3724` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 73 | `0x7f3724` | **COPY** | `(ram, 0xc97b4c, 4)` | `(ram, 0xc97b4c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |