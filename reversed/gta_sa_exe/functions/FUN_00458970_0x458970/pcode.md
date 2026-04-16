# P-code Listing: `FUN_00458970`

> **Function:** `FUN_00458970` | **Entry:** `0x458970` | **Total ops:** 76

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_005696c0` | `0x5696c0` | — | [method.md](../FUN_005696c0_0x5696c0/method.md) | No |
| `FUN_00456f20` | `0x456f20` | — | [method.md](../FUN_00456f20_0x456f20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x458981` | **INT_SDIV** | `(unique, 0x10000081, 4)` | `(stack, 0x10, 4), (const, 0x14, 4)` | Signed integer division |
| | | | | | |
| 1 | `0x458989` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x10000081, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 2 | `0x458991` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6, 4), (unique, 0x7100, 4)` | Signed integer less-than (<) |
| 3 | `0x458991` | **CBRANCH** | `` | `(ram, 0x458998, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x458993` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x458998` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7100, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x45899b` | **INT_SDIV** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (register, 0x4, 4)` | Signed integer division |
| | | | | | |
| 7 | `0x4589a1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 8 | `0x4589a1` | **CBRANCH** | `` | `(ram, 0x458a6a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4589b0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 10 | `0x4589b0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4589b0` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4589b0` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x4589b0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4589b0` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4589b0` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x4589b0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x4589b0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x4589b5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 19 | `0x4589be` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 20 | `0x4589c2` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc90fdb, 4)` | P-code operation |
| 21 | `0x4589c2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x4589c8` | **CALLOTHER** | `(unique, 0x10000094, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 23 | `0x4589c8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000094, 10)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4589ca` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 25 | `0x4589ca` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x4589d0` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 27 | `0x4589d0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 28 | `0x4589d4` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 29 | `0x4589d8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 30 | `0x4589d8` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4589d8` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x4589dd` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x4589e6` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 34 | `0x4589f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x10, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x4589f4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3cc90fdb, 4)` | P-code operation |
| 36 | `0x4589f4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x4589fc` | **CALLOTHER** | `(unique, 0x1000009e, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 38 | `0x4589fc` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000009e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4589fe` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3fc00000, 4)` | P-code operation |
| 40 | `0x4589fe` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x458a04` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 42 | `0x458a04` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 43 | `0x458a08` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 44 | `0x458a12` | **CALL** | `(unique, 0x100000a8, 10)` | `(ram, 0x5696c0, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 45 | `0x458a12` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x458a12` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x458a12` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000a8, 10)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x458a17` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 49 | `0x458a17` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 50 | `0x458a1d` | **SUBPIECE** | `(stack, 0x10, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x458a24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x458a26` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 53 | `0x458a2e` | **CBRANCH** | `` | `(ram, 0x458a60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x458a30` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x458a32` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x458a34` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x458a36` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b1e, 8)` | Direct function call |
| 58 | `0x458a36` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x458a36` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x458a36` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x458a36` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x458a36` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x458a42` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| | | | | | |
| 64 | `0x458a45` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 65 | `0x458a58` | **CALL** | `` | `(ram, 0x456f20, 8), (unique, 0xa900, 4), (unique, 0xa900,...` | Direct function call |
| 66 | `0x458a58` | **INDIRECT** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x458a58` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x458a60` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x458a60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x458a60` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x458a60` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x458a64` | **CBRANCH** | `` | `(ram, 0x4589b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x458a6a` | **MULTIEQUAL** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2), (ram, 0x8cd59c, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x458a71` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 75 | `0x458a71` | **COPY** | `(ram, 0x8cd59c, 2)` | `(ram, 0x8cd59c, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |