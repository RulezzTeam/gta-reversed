# P-code Listing: `FUN_0050a9f0`

> **Function:** `FUN_0050a9f0` | **Entry:** `0x50a9f0` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50a9f3` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 1 | `0x50a9f3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x50a9f3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x50a9f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x50a9f7` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 5 | `0x50a9fd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x310, 4)` | Integer addition |
| 6 | `0x50a9fd` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 7 | `0x50a9fd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 8 | `0x50a9fd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x50aa04` | **FLOAT_SUB** | `(unique, 0x10000010, 4)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x50aa08` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x314, 4)` | Integer addition |
| 11 | `0x50aa08` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 12 | `0x50aa08` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x50aa08` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x50aa0f` | **FLOAT_SUB** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 15 | `0x50aa13` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x318, 4)` | Integer addition |
| 16 | `0x50aa13` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 17 | `0x50aa13` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 18 | `0x50aa13` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x50aa1a` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (stack, 0x10, 4)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x50aa26` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000bc, 4), (unique, 0x100000bc, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x50aa2a` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000010, 4), (unique, 0x10000010, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x50aa2c` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(unique, 0x1000002c, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x50aa2e` | **FLOAT_SQRT** | `(unique, 0x10000038, 4)` | `(unique, 0x10000030, 4)` | Floating-point square root |
| | | | | | |
| 24 | `0x50aa38` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x50aa3e` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000038, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x50aa40` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 27 | `0x50aa42` | **FLOAT_SQRT** | `(unique, 0x10000060, 4)` | `(unique, 0x10000058, 4)` | Floating-point square root |
| | | | | | |
| 28 | `0x50aa4e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000060, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 29 | `0x50aa51` | **CBRANCH** | `` | `(ram, 0x50aa5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x50aa55` | **COPY** | `(unique, 0x10000084, 4)` | `(const, 0x42c80000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x50aa5b` | **BRANCH** | `` | `(ram, 0x50aa72, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x50aa5d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 33 | `0x50aa68` | **CBRANCH** | `` | `(ram, 0x50aa72, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x50aa6c` | **COPY** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x50aa72` | **MULTIEQUAL** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000060, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x50aa72` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0x1000006c, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x50aa7e` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 38 | `0x50aa7e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x50aa7e` | **INT_SUB** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 40 | `0x50aa7e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x50aa81` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 42 | `0x50aa83` | **FLOAT_SUB** | `(unique, 0x10000074, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000070, 4)` | Floating-point subtraction |
| | | | | | |
| 43 | `0x50aa91` | **INT2FLOAT** | `(unique, 0x10000167, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 44 | `0x50aa95` | **CBRANCH** | `` | `(ram, 0x50aa9d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x50aa97` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x10000167, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x50aa9d` | **MULTIEQUAL** | `(unique, 0x10000123, 4)` | `(unique, 0x10000167, 4), (unique, 0x1000011f, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x50aa9d` | **FLOAT_MULT** | `(unique, 0x10000127, 4)` | `(unique, 0x10000123, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x50aaa3` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 49 | `0x50aaa3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 50 | `0x50aaa3` | **FLOAT_SUB** | `(unique, 0x1000012b, 4)` | `(unique, 0xa900, 4), (unique, 0x10000127, 4)` | Floating-point subtraction |
| 51 | `0x50aaa3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x50aaa9` | **FLOAT_MULT** | `(unique, 0x1000012f, 4)` | `(unique, 0x1000012b, 4), (unique, 0x10000074, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x50aaad` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000012f, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 54 | `0x50aab8` | **CBRANCH** | `` | `(ram, 0x50aac4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x50aab8` | **COPY** | `(unique, 0x10000175, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x50aacc` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000012f, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x50aacf` | **CBRANCH** | `` | `(ram, 0x50aad9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 58 | `0x50aacf` | **COPY** | `(unique, 0x1000016d, 4)` | `(unique, 0x1000012f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x50aad3` | **COPY** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 60 | `0x50aad3` | **COPY** | `(unique, 0x10000171, 4)` | `(unique, 0x1000014f, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x50aad9` | **MULTIEQUAL** | `(unique, 0x10000133, 4)` | `(unique, 0x1000016d, 4), (unique, 0x10000171, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 62 | `0x50aadd` | **FLOAT_MULT** | `(unique, 0x10000143, 4)` | `(unique, 0x10000074, 4), (stack, 0x4, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x50aae1` | **FLOAT_MULT** | `(unique, 0x1000013b, 4)` | `(unique, 0x10000143, 4), (const, 0x3eb33333, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x50aaf1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0x10000133, 4), (unique, 0x1000013b, 4)` | Floating-point less-than |
| | | | | | |
| 65 | `0x50aaf4` | **CBRANCH** | `` | `(ram, 0x50ab09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x50aafa` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x12c, 4)` | Integer addition |
| 67 | `0x50aafa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 68 | `0x50aafa` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x50aafa` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x50aafa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x50ab06` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 72 | `0x50ab06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 73 | `0x50ab06` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x50ab06` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x50ab06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x50ab09` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x50ab09` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x50ab0c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 79 | `0x50ab0c` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 80 | `0x50ab0c` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT2FLOAT** | P-code operation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |