# P-code Listing: `FUN_0054ee30`

> **Function:** `FUN_0054ee30` | **Entry:** `0x54ee30` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ee35` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x54ee35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x54ee35` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 3 | `0x54ee35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x54ee3c` | **INT_NOTEQUAL** | `(unique, 0x10000071, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x54ee3e` | **CALLOTHER** | `(unique, 0x10000092, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 6 | `0x54ee3e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000092, 10)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x54ee40` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 8 | `0x54ee44` | **INT_ADD** | `(unique, 0x1000009c, 4)` | `(stack, 0xc, 4), (const, 0xc, 4)` | Integer addition |
| 9 | `0x54ee44` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x54ee44` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 11 | `0x54ee44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x54ee47` | **CALLOTHER** | `(unique, 0x100000a0, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 13 | `0x54ee47` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a0, 10)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x54ee49` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 15 | `0x54ee4d` | **CBRANCH** | `` | `(ram, 0x54ee95, 1), (unique, 0x10000071, 1)` | Conditional branch based on boolean condition |
| 16 | `0x54ee4d` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x54ee4d` | **MULTIEQUAL** | `(unique, 0x10000076, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000082, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x54ee4d` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000086, 4), (unique, 0x1000008a, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x54ee4d` | **COPY** | `(unique, 0x1000007e, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| 20 | `0x54ee4d` | **COPY** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x54ee64` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000007a, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x54ee67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000076, 4)` | Load value from memory address |
| 23 | `0x54ee67` | **FLOAT_MULT** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x54ee69` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000076, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x54ee6c` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x10000072, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 26 | `0x54ee71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x54ee71` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x54ee71` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x54ee74` | **FLOAT_SUB** | `(unique, 0x10000014, 4)` | `(unique, 0x1000000c, 4), (unique, 0x1000001c, 4)` | Floating-point subtraction |
| | | | | | |
| 30 | `0x54ee76` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (unique, 0x10...` | Store value to memory address |
| | | | | | |
| 31 | `0x54ee7d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000076, 4)` | Load value from memory address |
| 32 | `0x54ee7d` | **FLOAT_MULT** | `(unique, 0x10000034, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x54ee84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x54ee84` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 35 | `0x54ee84` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x54ee87` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000034, 4)` | Floating-point addition |
| | | | | | |
| 37 | `0x54ee89` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 38 | `0x54ee89` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x54ee8c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x54ee8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000076, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x54ee8f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 42 | `0x54ee8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x54ee92` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 44 | `0x54ee92` | **COPY** | `(unique, 0x1000008a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x54ee96` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **STORE** | Store value to memory address |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |