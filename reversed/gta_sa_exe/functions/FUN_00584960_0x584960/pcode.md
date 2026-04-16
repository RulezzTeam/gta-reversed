# P-code Listing: `FUN_00584960`

> **Function:** `FUN_00584960` | **Entry:** `0x584960` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e450` | `0x56e450` | — | [method.md](../FUN_0056e450_0x56e450/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `FUN_00584850` | `0x584850` | — | [method.md](../FUN_00584850_0x584850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| undefined1[10] | undefined1[10 | — |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8d0930, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x58496f` | **CBRANCH** | `` | `(ram, 0x584994, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x584979` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xbaa358, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x584981` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1f4, 4), (unique, 0x1000007e, 4)` | Unsigned integer less-than (<) |
| 4 | `0x584981` | **CBRANCH** | `` | `(ram, 0x5849b6, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x584981` | **CAST** | `(unique, 0x1000007e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x584983` | **COPY** | `(ram, 0xbaa358, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x584988` | **COPY** | `(ram, 0x8d0930, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x58498f` | **BRANCH** | `` | `(ram, 0x584a5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x58499c` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xbaa358, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x5849a4` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x1000007a, 4), (const, 0xc9, 4)` | Unsigned integer less-than (<) |
| 11 | `0x5849a4` | **CBRANCH** | `` | `(ram, 0x584a5a, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5849a4` | **CAST** | `(unique, 0x1000007a, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5849aa` | **COPY** | `(ram, 0xbaa358, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x5849af` | **COPY** | `(ram, 0x8d0930, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5849b6` | **MULTIEQUAL** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (ram, 0x8d0930, 1)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x5849b6` | **MULTIEQUAL** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (ram, 0xbaa358, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x5849b8` | **CALL** | `(unique, 0x10000082, 10)` | `(ram, 0x56e450, 8), (const, 0x0, 4)` | Direct function call |
| 18 | `0x5849b8` | **INDIRECT** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5849b8` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x5849b8` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5849b8` | **INDIRECT** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5849b8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000082, 10)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5849bd` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 24 | `0x5849bd` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 25 | `0x5849d0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 26 | `0x5849e2` | **CALL** | `(unique, 0x1000008c, 4)` | `(ram, 0x7170c0, 8), (const, 0xff, 4), (const, 0xff, 4), (...` | Direct function call |
| 27 | `0x5849e2` | **INDIRECT** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5849e2` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x5849e2` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x5849e2` | **INDIRECT** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5849e2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000008c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5849f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x584a06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x17200, 4)` | Direct function call |
| 34 | `0x584a06` | **INDIRECT** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x584a06` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x584a06` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x584a06` | **INDIRECT** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x584a1e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (register, 0x0, 4)` | Direct function call |
| 39 | `0x584a1e` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x584a1e` | **INDIRECT** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x584a1e` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x584a1e` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x584a1e` | **INDIRECT** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x584a25` | **CALLOTHER** | `(unique, 0x10000090, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 45 | `0x584a25` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000090, 10)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x584a30` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41880000, 4)` | P-code operation |
| 47 | `0x584a30` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x584a36` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 49 | `0x584a36` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 50 | `0x584a3a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 51 | `0x584a3e` | **CALLOTHER** | `(unique, 0x1000009a, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 52 | `0x584a3e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000009a, 10)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x584a40` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x41880000, 4)` | P-code operation |
| 54 | `0x584a40` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x584a46` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(stack, 0x4, 4)` | P-code operation |
| 56 | `0x584a46` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 57 | `0x584a4a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 58 | `0x584a52` | **CALL** | `` | `(ram, 0x584850, 8), (unique, 0x10000072, 4), (unique, 0xa...` | Direct function call |
| 59 | `0x584a52` | **INDIRECT** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x584a52` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x584a52` | **INDIRECT** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x584a52` | **INDIRECT** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x584a52` | **PTRSUB** | `(unique, 0x10000072, 4)` | `(const, 0x0, 4), (const, 0xbaa25c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 64 | `0x584a5a` | **MULTIEQUAL** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (ram, 0x8d0930, 1), (ram, 0x8d0930, 1)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x584a5a` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x584a5a` | **MULTIEQUAL** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2), (ram, 0xba86b8, 2), (ram, 0xba86b8, 2)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x584a5a` | **MULTIEQUAL** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (ram, 0xbaa358, 4), (ram, 0xbaa358, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x584a60` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xba86b8, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x584a63` | **INT_ADD** | `(register, 0x0, 2)` | `(ram, 0xba86b8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 70 | `0x584a65` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x3, 2)` | Store value to memory address |
| 71 | `0x584a65` | **INDIRECT** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x584a65` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x584a65` | **INDIRECT** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x584a65` | **PTRSUB** | `(unique, 0x1000006e, 4)` | `(const, 0x0, 4), (const, 0xba8318, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x584a65` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006e, 4), (register, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x584a6f` | **COPY** | `(ram, 0xba86b8, 2)` | `(register, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 77 | `0x584a78` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x584a78` | **COPY** | `(ram, 0x8d0930, 1)` | `(ram, 0x8d0930, 1)` | Direct copy/assignment of a value |
| 79 | `0x584a78` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 80 | `0x584a78` | **COPY** | `(ram, 0xba86b8, 2)` | `(ram, 0xba86b8, 2)` | Direct copy/assignment of a value |
| 81 | `0x584a78` | **COPY** | `(ram, 0xbaa358, 4)` | `(ram, 0xbaa358, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |