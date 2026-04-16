# P-code Listing: `FUN_0043c880`

> **Function:** `FUN_0043c880` | **Entry:** `0x43c880` | **Total ops:** 41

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
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43c884` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0x8, 4), (const, 0x3727c5ac, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x43c88f` | **CBRANCH** | `` | `(ram, 0x43c8a2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x43c895` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 3 | `0x43c89b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x3f000000, 4)` | Store value to memory address |
| | | | | | |
| 4 | `0x43c8a1` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 5 | `0x43c8a2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x4, 4)` | P-code operation |
| | | | | | |
| 6 | `0x43c8aa` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 7 | `0x43c8aa` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 8 | `0x43c8ae` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 9 | `0x43c8b4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x43c8b6` | **CALLOTHER** | `(unique, 0x10000009, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 11 | `0x43c8b6` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000009, 10)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x43c8b8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 13 | `0x43c8b8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x43c8be` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 15 | `0x43c8be` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x43c8c4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 17 | `0x43c8c4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa900, 4)` | Store value to memory address |
| | | | | | |
| 18 | `0x43c8c6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 19 | `0x43c8c6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 20 | `0x43c8cc` | **CALLOTHER** | `(unique, 0x10000013, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 21 | `0x43c8cc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000013, 10)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x43c8ce` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 23 | `0x43c8d2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e22f983, 4)` | P-code operation |
| 24 | `0x43c8d2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x43c8d8` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x43c8da` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0xc, 4)` | P-code operation |
| 27 | `0x43c8da` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x43c8de` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 29 | `0x43c8e2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 30 | `0x43c8e4` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 31 | `0x43c8e4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 32 | `0x43c8ea` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 33 | `0x43c8ea` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 34 | `0x43c8f0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 35 | `0x43c8f0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x43c8f6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 37 | `0x43c8f6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x43c8fa` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| 39 | `0x43c8fa` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x43c8fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |