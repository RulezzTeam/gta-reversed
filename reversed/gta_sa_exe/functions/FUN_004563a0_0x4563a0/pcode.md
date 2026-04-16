# P-code Listing: `FUN_004563a0`

> **Function:** `FUN_004563a0` | **Entry:** `0x4563a0` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004556c0` | `0x4556c0` | — | [method.md](../FUN_004556c0_0x4556c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4563a9` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788d2, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4563b0` | **LOAD** | `(unique, 0x100000fc, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4563b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x4563b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x4563b0` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000fc, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x4563b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x4563b5` | **CBRANCH** | `` | `(ram, 0x4563bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4563b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x4563b9` | **CBRANCH** | `` | `(ram, 0x456433, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4563bb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x4563bb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 11 | `0x4563bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x4563bf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 13 | `0x4563bf` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x4563c2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x4563c2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 16 | `0x4563c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x4563ca` | **INT2FLOAT** | `(unique, 0x10000033, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 18 | `0x4563d2` | **FLOAT_MULT** | `(unique, 0x10000017, 4)` | `(unique, 0x10000033, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x4563d8` | **INT2FLOAT** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 20 | `0x4563e0` | **FLOAT_MULT** | `(unique, 0x1000003b, 4)` | `(unique, 0x100000c7, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 21 | `0x4563e6` | **INT2FLOAT** | `(unique, 0x100000d3, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 22 | `0x4563ea` | **FLOAT_MULT** | `(unique, 0x100000cf, 4)` | `(unique, 0x100000d3, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x4563f6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 24 | `0x4563f6` | **FLOAT_SUB** | `(unique, 0x1000002b, 4)` | `(unique, 0x10000017, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x4563fc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4563fc` | **FLOAT_SUB** | `(unique, 0x10000053, 4)` | `(unique, 0x1000003b, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x4563fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x456403` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x456403` | **FLOAT_SUB** | `(unique, 0x100000ab, 4)` | `(unique, 0x100000cf, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x456403` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x456408` | **FLOAT_MULT** | `(unique, 0x100000a3, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000ab, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x45640c` | **FLOAT_MULT** | `(unique, 0x10000067, 4)` | `(unique, 0x10000053, 4), (unique, 0x10000053, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x45640e` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (unique, 0x100000a3, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x456414` | **FLOAT_MULT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000002b, 4), (unique, 0x1000002b, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x456418` | **FLOAT_ADD** | `(unique, 0x10000077, 4)` | `(unique, 0x10000093, 4), (unique, 0x1000006b, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x45641a` | **FLOAT_SQRT** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000077, 4)` | Floating-point square root |
| | | | | | |
| 37 | `0x456420` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000007f, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 38 | `0x456429` | **CBRANCH** | `` | `(ram, 0x456433, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x45642e` | **CALL** | `` | `(ram, 0x4556c0, 8)` | Direct function call |
| | | | | | |
| 40 | `0x456433` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x45643c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000fe, 4), (const, 0x97d652, 4)` | Signed integer less-than (<) |
| 42 | `0x45643c` | **CBRANCH** | `` | `(ram, 0x4563b0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 43 | `0x45643c` | **CAST** | `(unique, 0x100000fe, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x456447` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |