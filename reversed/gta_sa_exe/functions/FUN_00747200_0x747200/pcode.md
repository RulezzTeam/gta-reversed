# P-code Listing: `FUN_00747200`

> **Function:** `FUN_00747200` | **Entry:** `0x747200` | **Total ops:** 81

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f9d50` | `0x7f9d50` | — | [method.md](../FUN_007f9d50_0x7f9d50/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_pow` | `0x8220f0` | — | [method.md](../pow_0x8220f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |
| char | char | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74720c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x74720e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x747210` | **FLOAT_MULT** | `(unique, 0x1000003d, 4)` | `(stack, 0x4, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x74721c` | **CBRANCH** | `` | `(ram, 0x7472f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x747228` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x747228` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000003d, 4), (unique, 0x1000011e, 4)` | Floating-point equality comparison |
| 6 | `0x747228` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x747228` | **CAST** | `(unique, 0x1000011e, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x74722b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 9 | `0x74722b` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x74722b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x74722b` | **CAST** | `(unique, 0x10000122, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x747233` | **CBRANCH** | `` | `(ram, 0x74723d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x747238` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 14 | `0x747238` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x747238` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x747238` | **CAST** | `(unique, 0x10000126, 4)` | `(unique, 0x1000003d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x74723b` | **BRANCH** | `` | `(ram, 0x747248, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x747240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x747242` | **CBRANCH** | `` | `(ram, 0x7472f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x747248` | **CALL** | `(unique, 0x1000012a, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 21 | `0x747248` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x747248` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x747248` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x74724f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x747251` | **CBRANCH** | `` | `(ram, 0x7472f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x747262` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc920c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x747264` | **FLOAT_SUB** | `(unique, 0x10000061, 4)` | `(const, 0x3f800000, 4), (unique, 0x1000003d, 4)` | Floating-point subtraction |
| | | | | | |
| 28 | `0x747267` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x747271` | **CBRANCH** | `` | `(ram, 0x74728c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x747273` | **COPY** | `(ram, 0xc920c8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x74727a` | **CALL** | `(unique, 0x1000012e, 4)` | `(ram, 0x7f9d50, 8)` | Direct function call |
| 32 | `0x74727a` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x74727a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x74727f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x747289` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 36 | `0x747289` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x747289` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 38 | `0x747289` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x747289` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x74728c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 41 | `0x74728c` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x74728e` | **COPY** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x747290` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000116, 4), (unique, 0x1000011a, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x747290` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x747297` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000065, 4)` | P-code operation |
| | | | | | |
| 46 | `0x74729b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7472a2` | **INT2FLOAT** | `(unique, 0x10000095, 4)` | `(unique, 0x6600, 4)` | P-code operation |
| | | | | | |
| 48 | `0x7472a6` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x10000095, 4), (const, 0x3b800000, 4)` | Floating-point multiplication |
| | | | | | |
| 49 | `0x7472ac` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000091, 4)` | P-code operation |
| | | | | | |
| 50 | `0x7472af` | **CALL** | `` | `(ram, 0x8220f0, 8), (unique, 0xaa00, 8), (unique, 0xaa00, 8)` | Direct function call |
| 51 | `0x7472af` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x7472bd` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 53 | `0x7472bd` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x7472c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 55 | `0x7472c2` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7472c2` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0xc8dec8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x7472c2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000fa, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7472ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 59 | `0x7472ca` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7472ca` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0xc8dcc8, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x7472ca` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f6, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7472d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 2)` | Store value to memory address |
| 63 | `0x7472d2` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x7472d2` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xc8dac8, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7472d2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ee, 4), (register, 0x18, 4), (const, 0x2...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7472e2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x6600, 4), (const, 0x100, 4)` | Signed integer less-than (<) |
| 67 | `0x7472e2` | **CBRANCH** | `` | `(ram, 0x747290, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7472e2` | **COPY** | `(unique, 0x1000011a, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x7472e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7472f0` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 71 | `0x7472f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x7472f0` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x0, 4)...` | Indirect (virtual/computed) function call |
| 73 | `0x7472f0` | **INDIRECT** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x7472f0` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0xc8dac8, 4)` | Pointer subtraction or struct field offset access |
| 75 | `0x7472f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x7472f3` | **MULTIEQUAL** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1), (ram, 0xc920c8, 1), (ram, 0xc920c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x7472f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 78 | `0x7472f9` | **COPY** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1)` | Direct copy/assignment of a value |
| 79 | `0x7472f9` | **COPY** | `(ram, 0xc920c8, 1)` | `(ram, 0xc920c8, 1)` | Direct copy/assignment of a value |
| 80 | `0x7472f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_MULT** | Floating-point multiplication |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **FLOAT2FLOAT** | P-code operation |
| **INT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |