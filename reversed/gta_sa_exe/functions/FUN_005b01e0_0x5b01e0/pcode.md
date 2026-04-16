# P-code Listing: `FUN_005b01e0`

> **Function:** `FUN_005b01e0` | **Entry:** `0x5b01e0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749b70` | `0x749b70` | — | [method.md](../FUN_00749b70_0x749b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| float[4] | float[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b01e0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5b01ec` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(unique, 0x1000000d, 4), (const, 0xfffffc7c, 4)` | Integer addition |
| 2 | `0x5b01ec` | **INT_MULT** | `(unique, 0x1000000d, 4)` | `(unique, 0x10000095, 4), (const, 0x3, 4)` | Integer multiplication |
| 3 | `0x5b01ec` | **CAST** | `(unique, 0x10000095, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x5b01f8` | **INT_MULT** | `(register, 0x18, 4)` | `(unique, 0x7a00, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x5b01fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000081, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x5b01fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000099, 4)` | Load value from memory address |
| 7 | `0x5b01fb` | **PTRSUB** | `(unique, 0x10000081, 4)` | `(const, 0x0, 4), (const, 0x968a54, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b01fb` | **CAST** | `(unique, 0x10000099, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5b020f` | **CALL** | `` | `(ram, 0x749b70, 8), (stack, 0x4, 4), (unique, 0x10000065,...` | Direct function call |
| 10 | `0x5b020f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x10000091, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x5b020f` | **PTRSUB** | `(unique, 0x10000065, 4)` | `(const, 0x0, 4), (const, 0x5b0130, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b020f` | **COPY** | `(unique, 0x10000091, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5b021b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x41a00000, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x5b0226` | **CBRANCH** | `` | `(ram, 0x5b0230, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5b0228` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5b0230` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5b023a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | Floating-point less-than |
| | | | | | |
| 18 | `0x5b023d` | **CBRANCH** | `` | `(ram, 0x5b0245, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5b0241` | **COPY** | `(unique, 0x1000008d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5b0245` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x5b0245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009d, 4), (unique, 0x10...` | Store value to memory address |
| 22 | `0x5b0245` | **MULTIEQUAL** | `(unique, 0x10000031, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000008d, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5b0245` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0x968a54, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x5b0245` | **CAST** | `(unique, 0x1000009d, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x5b024b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000069, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x5b024b` | **PTRSUB** | `(unique, 0x10000069, 4)` | `(const, 0x0, 4), (const, 0x968a30, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x5b0253` | **FLOAT_NEG** | `(unique, 0x10000045, 4)` | `(unique, 0x10000031, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 28 | `0x5b025d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a1, 4), (unique, 0x10...` | Store value to memory address |
| 29 | `0x5b025d` | **CAST** | `(unique, 0x100000a1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5b026f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x5b026f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a5, 4), (unique, 0x10...` | Store value to memory address |
| 32 | `0x5b026f` | **PTRSUB** | `(unique, 0x1000006d, 4)` | `(const, 0x0, 4), (const, 0x968a34, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b026f` | **CAST** | `(unique, 0x100000a5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5b0276` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x5b0276` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a9, 4), (unique, 0x10...` | Store value to memory address |
| 36 | `0x5b0276` | **PTRSUB** | `(unique, 0x10000071, 4)` | `(const, 0x0, 4), (const, 0x968a38, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b0276` | **CAST** | `(unique, 0x100000a9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5b0289` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x5b0289` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4), (const, 0x968a3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x5b028f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ad, 4), (unique, 0x10...` | Store value to memory address |
| 41 | `0x5b028f` | **CAST** | `(unique, 0x100000ad, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5b0295` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000079, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x5b0295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b1, 4), (unique, 0x10...` | Store value to memory address |
| 44 | `0x5b0295` | **PTRSUB** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4), (const, 0x968a40, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x5b0295` | **CAST** | `(unique, 0x100000b1, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5b0298` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007d, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 47 | `0x5b0298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b5, 4), (unique, 0x10...` | Store value to memory address |
| 48 | `0x5b0298` | **PTRSUB** | `(unique, 0x1000007d, 4)` | `(const, 0x0, 4), (const, 0x968a44, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x5b0298` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5b029f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **RETURN** | Return from current function |