# P-code Listing: `FUN_00712ff0`

> **Function:** `FUN_00712ff0` | **Entry:** `0x712ff0` | **Total ops:** 23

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
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x712ff1` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6f178, 4)` | P-code operation |
| | | | | | |
| 1 | `0x712ffe` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f59999a, 4)` | P-code operation |
| 2 | `0x712ffe` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x713004` | **CALLOTHER** | `(unique, 0x1000000e, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 4 | `0x713004` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000000e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x713006` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(ram, 0xc812f0, 4)` | P-code operation |
| 6 | `0x713006` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 7 | `0x71300c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3a83126f, 4)` | P-code operation |
| 8 | `0x71300c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x713012` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(ram, 0xc6aa70, 4)` | P-code operation |
| 10 | `0x713012` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 11 | `0x713018` | **FLOAT2FLOAT** | `(ram, 0xc6aa70, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 12 | `0x71304c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 13 | `0x71304c` | **INDIRECT** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x71304c` | **INDIRECT** | `(ram, 0xc6aa6c, 4)` | `(ram, 0xc6aa6c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x71304c` | **INDIRECT** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71304c` | **INDIRECT** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x713051` | **COPY** | `(ram, 0xc6aa6c, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x713057` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 19 | `0x713057` | **COPY** | `(ram, 0xb6f178, 4)` | `(ram, 0xb6f178, 4)` | Direct copy/assignment of a value |
| 20 | `0x713057` | **COPY** | `(ram, 0xc6aa6c, 4)` | `(ram, 0xc6aa6c, 4)` | Direct copy/assignment of a value |
| 21 | `0x713057` | **COPY** | `(ram, 0xc6aa70, 4)` | `(ram, 0xc6aa70, 4)` | Direct copy/assignment of a value |
| 22 | `0x713057` | **COPY** | `(ram, 0xc812f0, 4)` | `(ram, 0xc812f0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |