# P-code Listing: `FUN_00711160`

> **Function:** `FUN_00711160` | **Entry:** `0x711160` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_005334f0` | `0x5334f0` | — | [method.md](../FUN_005334f0_0x5334f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711166` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 1 | `0x711166` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x711166` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x711166` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x71116d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 5 | `0x711171` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x711178` | **CALL** | `` | `(ram, 0x5334f0, 8), (unique, 0x7600, 4), (unique, 0x6600, 4)` | Direct function call |
| 7 | `0x711178` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x711178` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x711178` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x71117d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0x71117f` | **FLOAT_SUB** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x711183` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Integer addition |
| 13 | `0x711183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x711183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x711186` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x711186` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x71118d` | **FLOAT_SUB** | `(unique, 0x100000a6, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 18 | `0x711192` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x711192` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x711195` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x71119b` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000007e, 4), (unique, 0x1000007e, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x71119f` | **FLOAT_MULT** | `(unique, 0x10000092, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000a6, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x7111a1` | **FLOAT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000092, 4), (unique, 0x10000076, 4)` | Floating-point addition |
| | | | | | |
| 24 | `0x7111a5` | **FLOAT_MULT** | `(unique, 0x10000046, 4)` | `(unique, 0x10000026, 4), (unique, 0x10000026, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7111a7` | **FLOAT_ADD** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000046, 4), (unique, 0x1000006e, 4)` | Floating-point addition |
| | | | | | |
| 26 | `0x7111a9` | **FLOAT_SQRT** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004a, 4)` | Floating-point square root |
| | | | | | |
| 27 | `0x7111b5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 28 | `0x7111bf` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000052, 4), (unique, 0x17200, 4)` | Floating-point less-than |
| | | | | | |
| 29 | `0x7111c8` | **CBRANCH** | `` | `(ram, 0x7111d2, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x7111cc` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0xbf800000, 4)` | P-code operation |
| | | | | | |
| 31 | `0x7111d2` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000052, 4)` | P-code operation |
| 32 | `0x7111d2` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x7111d6` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| 34 | `0x7111d6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 35 | `0x7111dc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x7111de` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7111e2` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7111e7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |