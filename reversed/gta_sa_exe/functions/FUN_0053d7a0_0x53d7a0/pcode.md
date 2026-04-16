# P-code Listing: `FUN_0053d7a0`

> **Function:** `FUN_0053d7a0` | **Entry:** `0x53d7a0` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006ff420` | `0x6ff420` | — | [method.md](../FUN_006ff420_0x6ff420/method.md) | No |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_0072fc70` | `0x72fc70` | — | [method.md](../FUN_0072fc70_0x72fc70/method.md) | No |
| `FUN_007328c0` | `0x7328c0` | — | [method.md](../FUN_007328c0_0x7328c0/method.md) | No |
| `FUN_007ee340` | `0x7ee340` | — | [method.md](../FUN_007ee340_0x7ee340/method.md) | No |
| `thunk_FUN_00745210` | `0x619450` | — | [method.md](../thunk_FUN_00745210_0x619450/method.md) | No |
| `FUN_00734650` | `0x734650` | — | [method.md](../FUN_00734650_0x734650/method.md) | No |
| `FUN_0059bb60` | `0x59bb60` | — | [method.md](../FUN_0059bb60_0x59bb60/method.md) | No |
| `FUN_00714650` | `0x714650` | — | [method.md](../FUN_00714650_0x714650/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float10 | float10 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53d7a7` | **FLOAT_MULT** | `(unique, 0x1000007c, 4)` | `(ram, 0x8d5038, 4), (const, 0x3c0efa35, 4)` | Floating-point multiplication |
| | | | | | |
| 1 | `0x53d7b1` | **CALL** | `` | `(ram, 0x6ff420, 8), (unique, 0x1000007c, 4)` | Direct function call |
| 2 | `0x53d7b1` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x53d7b1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x53d7b1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x53d7b1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000007c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x53d7b8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xfffffffffffffffc, 4)` | P-code operation |
| | | | | | |
| 7 | `0x53d7c1` | **CALLOTHER** | `(unique, 0x10000089, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 8 | `0x53d7c1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000089, 10)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x53d7cd` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 10 | `0x53d7d3` | **CALL** | `` | `(ram, 0x72fc70, 8), (ram, 0xc1703c, 4), (const, 0x0, 4), ...` | Direct function call |
| 11 | `0x53d7d3` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x53d7d3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x53d7d3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x53d7df` | **CALL** | `` | `(ram, 0x7328c0, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 15 | `0x53d7df` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x53d7df` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x53d7df` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x53d7f1` | **CALL** | `` | `(ram, 0x7ee340, 8), (ram, 0xc1703c, 4), (unique, 0x100000...` | Direct function call |
| 19 | `0x53d7f1` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x53d7f1` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x53d7f1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x53d7f1` | **PTRSUB** | `(unique, 0x10000085, 4)` | `(const, 0x0, 4), (const, 0xb72ca0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x53d7fd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x619450, 8), (ram, 0xc1703c, 4)` | Direct function call |
| 24 | `0x53d7fd` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x53d7fd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x53d7fd` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x53d805` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 28 | `0x53d807` | **CBRANCH** | `` | `(ram, 0x53d80d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x53d809` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x53d80c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x53d80c` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 32 | `0x53d80c` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 33 | `0x53d80c` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x53d80d` | **CALL** | `` | `(ram, 0x734650, 8)` | Direct function call |
| 35 | `0x53d80d` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x53d80d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x53d80d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x53d817` | **CALL** | `` | `(ram, 0x59bb60, 8)` | Direct function call |
| 39 | `0x53d817` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x53d817` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x53d817` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x53d81c` | **CALL** | `` | `(ram, 0x714650, 8)` | Direct function call |
| 43 | `0x53d81c` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x53d81c` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x53d81c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x53d821` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x53d824` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x53d824` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 49 | `0x53d824` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 50 | `0x53d824` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |