# P-code Listing: `FUN_00660d80`

> **Function:** `FUN_00660d80` | **Entry:** `0x660d80` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0040142c` | `0x65e7f0` | — | [method.md](../thunk_FUN_0040142c_0x65e7f0/method.md) | No |
| `FUN_004d3990` | `0x4d3990` | — | [method.md](../FUN_004d3990_0x4d3990/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |
| `FUN_004d3fb0` | `0x4d3fb0` | — | [method.md](../FUN_004d3fb0_0x4d3fb0/method.md) | No |
| `FUN_004d3fd0` | `0x4d3fd0` | — | [method.md](../FUN_004d3fd0_0x4d3fd0/method.md) | No |
| `FUN_0053cbe0` | `0x53cbe0` | — | [method.md](../FUN_0053cbe0_0x53cbe0/method.md) | No |
| `FUN_0053cb50` | `0x53cb50` | — | [method.md](../FUN_0053cb50_0x53cb50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x660d86` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 1 | `0x660d86` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x660d86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x660d89` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x660d8b` | **CBRANCH** | `` | `(ram, 0x660dd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x660d8d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x65e7f0, 8)` | Direct function call |
| | | | | | |
| 6 | `0x660d92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x660d94` | **CBRANCH** | `` | `(ram, 0x660df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x660d9b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x100000a4, 4)` | Direct function call |
| 9 | `0x660d9b` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0x86f92c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x660da2` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x660da5` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ac, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x660da5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x660da5` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x660dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x660db1` | **CBRANCH** | `` | `(ram, 0x660dc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x660db3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x63e7, 4)` | Integer addition |
| | | | | | |
| 17 | `0x660dbb` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x0, 4), (const, 0x8, 4)` | Direct function call |
| | | | | | |
| 18 | `0x660dc0` | **BRANCH** | `` | `(ram, 0x660dee, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x660dc3` | **CALL** | `` | `(ram, 0x4d3fb0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 20 | `0x660dcb` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 21 | `0x660dcb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 22 | `0x660dcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x660dcf` | **BRANCH** | `` | `(ram, 0x660df1, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x660dd1` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x65e7f0, 8)` | Direct function call |
| | | | | | |
| 25 | `0x660dd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x660dd8` | **CBRANCH** | `` | `(ram, 0x660df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x660ddf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d3990, 8), (unique, 0x100000a8, 4)` | Direct function call |
| 28 | `0x660ddf` | **PTRSUB** | `(unique, 0x100000a8, 4)` | `(const, 0x0, 4), (const, 0x86f92c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x660de5` | **CALL** | `` | `(ram, 0x4d3fd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 30 | `0x660dea` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0x4, 4), (const, 0x15, 4)` | Integer addition |
| 31 | `0x660dea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x660dea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x660df1` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 34 | `0x660df1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x660df1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x660df4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x660df6` | **CBRANCH** | `` | `(ram, 0x660e56, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x660dfd` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 39 | `0x660dfd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x660dfd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x660e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x660e02` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x660e02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x660e05` | **CBRANCH** | `` | `(ram, 0x660e0a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x660e07` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x660e07` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x660e0a` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x660e0a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x660e0a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x660e0a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x660e0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x660e0f` | **CBRANCH** | `` | `(ram, 0x660e16, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x660e11` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 54 | `0x660e11` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x660e14` | **BRANCH** | `` | `(ram, 0x660e19, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x660e16` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 57 | `0x660e16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x660e19` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 59 | `0x660e19` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 60 | `0x660e1d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 61 | `0x660e1d` | **FLOAT_SUB** | `(unique, 0x10000072, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 62 | `0x660e25` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x660e25` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x660e2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x660e2c` | **FLOAT_SUB** | `(unique, 0x10000086, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x660e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x660e39` | **CALL** | `(unique, 0x100000e2, 10)` | `(ram, 0x53cbe0, 8), (unique, 0x10000072, 4), (unique, 0x1...` | Direct function call |
| 68 | `0x660e39` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000e2, 10)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x660e3e` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 70 | `0x660e47` | **CALL** | `(unique, 0x100000ec, 10)` | `(ram, 0x53cb50, 8), (unique, 0xa900, 4)` | Direct function call |
| 71 | `0x660e47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000ec, 10)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x660e4f` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4), (const, 0x55c, 4)` | Integer addition |
| 73 | `0x660e4f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 74 | `0x660e4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 75 | `0x660e4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x660e56` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 77 | `0x660e56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x660e56` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 79 | `0x660e56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x660e5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |