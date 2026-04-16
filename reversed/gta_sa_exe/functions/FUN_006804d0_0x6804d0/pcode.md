# P-code Listing: `FUN_006804d0`

> **Function:** `FUN_006804d0` | **Entry:** `0x6804d0` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `thunk_FUN_0040103c` | `0x67fd30` | — | [method.md](../thunk_FUN_0040103c_0x67fd30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| int | int | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6804d0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x6804d3` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 2 | `0x6804db` | **CALLOTHER** | `(unique, 0x1000005c, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 3 | `0x6804db` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000005c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x6804dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x6804e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x6804e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x6804e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x6804e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x6804e9` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 10 | `0x6804e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x6804e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x6804f0` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x6804f0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6804f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6804f7` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x6804fa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x6804fd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f24, 4)` | P-code operation |
| 18 | `0x6804fd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x680503` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 20 | `0x680503` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x680507` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 22 | `0x68050b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 23 | `0x68050f` | **CALLOTHER** | `(unique, 0x1000006e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 24 | `0x68050f` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000006e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x680511` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0x8d2f24, 4)` | P-code operation |
| 26 | `0x680511` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x680517` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 28 | `0x680517` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 29 | `0x68051b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 30 | `0x680525` | **FLOAT_ADD** | `(unique, 0x1000003a, 4)` | `(ram, 0xc18f78, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x68052d` | **CBRANCH** | `` | `(ram, 0x680562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x68053a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 33 | `0x680543` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 34 | `0x680548` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x68054e` | **CALL** | `(unique, 0x10000078, 4)` | `(ram, 0x67fd30, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 36 | `0x68054e` | **INDIRECT** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x68054e` | **INDIRECT** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x68054e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x68054e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x68054e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x68054e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x68054e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000003a, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x68054e` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000078, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x680556` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x680558` | **CBRANCH** | `` | `(ram, 0x680562, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x68055a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x68055f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x68055f` | **COPY** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4)` | Direct copy/assignment of a value |
| 49 | `0x68055f` | **COPY** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x680562` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000007c, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 51 | `0x680562` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x680562` | **MULTIEQUAL** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4), (ram, 0x8d2f24, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x680562` | **MULTIEQUAL** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4), (ram, 0xc18f78, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x680562` | **CAST** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x680567` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 56 | `0x680567` | **COPY** | `(ram, 0x8d2f24, 4)` | `(ram, 0x8d2f24, 4)` | Direct copy/assignment of a value |
| 57 | `0x680567` | **COPY** | `(ram, 0xc18f78, 4)` | `(ram, 0xc18f78, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |