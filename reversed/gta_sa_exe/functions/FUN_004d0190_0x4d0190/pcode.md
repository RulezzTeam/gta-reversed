# P-code Listing: `FUN_004d0190`

> **Function:** `FUN_004d0190` | **Entry:** `0x4d0190` | **Total ops:** 82

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d00e0` | `0x4d00e0` | — | [method.md](../FUN_004d00e0_0x4d00e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0196` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4d0196` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4d0196` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4d0199` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0x4d0199` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x4d0199` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d019c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x4d019c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4d019f` | **CBRANCH** | `` | `(ram, 0x4d0235, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4d01a5` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x4, 4), (const, 0xa, 4)` | Integer addition |
| 10 | `0x4d01a5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x4d01a5` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 12 | `0x4d01a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x4d01a9` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 14 | `0x4d01ab` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x4d01ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4d01af` | **CBRANCH** | `` | `(ram, 0x4d01bd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4d01b1` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 18 | `0x4d01b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x4d01b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4d01b4` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x4d01b7` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 22 | `0x4d01b7` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4d01bb` | **BRANCH** | `` | `(ram, 0x4d01c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x4d01bd` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 25 | `0x4d01bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x4d01bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4d01c3` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 28 | `0x4d01c3` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 29 | `0x4d01c3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4d01c6` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 31 | `0x4d01c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x4d01c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x4d01c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4d01c9` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 35 | `0x4d01c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4d01c9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x4d01c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4d01cd` | **INT_RIGHT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 39 | `0x4d01cf` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x4d01cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x4d01d2` | **CBRANCH** | `` | `(ram, 0x4d01de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4d01d4` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 43 | `0x4d01d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4d01d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x4d01d7` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 46 | `0x4d01da` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| 47 | `0x4d01da` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4d01dc` | **BRANCH** | `` | `(ram, 0x4d01e7, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x4d01de` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 50 | `0x4d01de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4d01de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4d01e4` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer multiplication |
| 53 | `0x4d01e4` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 54 | `0x4d01e4` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4d01e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4d01e7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x4d01e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4d01ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x4d01f0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4d01f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4d01fa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x4d01fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x4d01fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x4d0203` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4d0203` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x4d020b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x4d020b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x4d0213` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x4d021f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x4d021f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4d0223` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 72 | `0x4d022c` | **CALL** | `` | `(ram, 0x4d00e0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 73 | `0x4d022c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x17200, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4d022c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4d022c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4d022c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4d022c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4d022c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4d022c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4d022c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0xa900, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4d0239` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |