# P-code Listing: `FUN_004b9340`

> **Function:** `FUN_004b9340` | **Entry:** `0x4b9340` | **Total ops:** 66

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0043dcd0` | `0x43dcd0` | — | [method.md](../FUN_0043dcd0_0x43dcd0/method.md) | No |
| `FUN_005f7e30` | `0x5f7e30` | — | [method.md](../FUN_005f7e30_0x5f7e30/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0043d210` | `0x43d210` | — | [method.md](../FUN_0043d210_0x43d210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b9345` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4b9347` | **CBRANCH** | `` | `(ram, 0x4b93f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4b9352` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4b9354` | **CBRANCH** | `` | `(ram, 0x4b93e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4b935a` | **INT_ADD** | `(unique, 0x10000093, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 5 | `0x4b935a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4b935a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b935d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 8 | `0x4b935f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4b9361` | **CBRANCH** | `` | `(ram, 0x4b93b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4b9365` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 11 | `0x4b9365` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4b936a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x4b936c` | **CBRANCH** | `` | `(ram, 0x4b93b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x4b936e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x4b9370` | **CBRANCH** | `` | `(ram, 0x4b93b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4b9372` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x4b937d` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x4b9383` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000087, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4b9383` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009b, 4)` | Load value from memory address |
| 20 | `0x4b9383` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xa, 4)` | Integer addition |
| 21 | `0x4b9383` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000009f, 4), (unique, 0xa3...` | Store value to memory address |
| 22 | `0x4b9383` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4b9383` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xb7ced8, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4b9383` | **CAST** | `(unique, 0x1000009b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| 25 | `0x4b9383` | **CAST** | `(unique, 0x1000009f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4b938a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4b938a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a3, 4)` | Load value from memory address |
| 28 | `0x4b938a` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b938a` | **CAST** | `(unique, 0x100000a3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4b9390` | **FLOAT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x4b9396` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000008f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x4b9396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4), (unique, 0x10...` | Store value to memory address |
| 33 | `0x4b9396` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4b9396` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xb7cee0, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b9396` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4b939c` | **INT_ADD** | `(unique, 0x100000ab, 4)` | `(stack, 0x8, 4), (const, 0x598, 4)` | Integer addition |
| 37 | `0x4b939c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x4b939c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4b93aa` | **CALL** | `` | `(ram, 0x43dcd0, 8), (stack, 0x4, 4), (stack, 0xc, 4), (st...` | Direct function call |
| 40 | `0x4b93aa` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x4b93b4` | **CALL** | `` | `(ram, 0x5f7e30, 8)` | Direct function call |
| 42 | `0x4b93b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x4b93b4` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4b93b4` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x4b93b9` | **INT_ADD** | `(unique, 0x10000097, 4)` | `(stack, 0x8, 4), (const, 0x36, 4)` | Integer addition |
| 46 | `0x4b93b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4b93b9` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x4b93b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000097, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x4b93bc` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 50 | `0x4b93bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x4b93c2` | **CBRANCH** | `` | `(ram, 0x4b93e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4b93c8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 53 | `0x4b93c8` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 54 | `0x4b93d0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (register, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x4b93d2` | **CBRANCH** | `` | `(ram, 0x4b93e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x4b93db` | **CALL** | `` | `(ram, 0x55c180, 8), (const, 0x79, 4), (const, 0x3f800000, 4)` | Direct function call |
| 57 | `0x4b93db` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4b93e5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 59 | `0x4b93e5` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4b93e6` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x4b93ec` | **CALL** | `` | `(ram, 0x43d210, 8), (stack, 0x4, 4), (stack, 0xc, 4)` | Direct function call |
| 62 | `0x4b93ec` | **INDIRECT** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x4b93f5` | **MULTIEQUAL** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1), (ram, 0xb7cd74, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x4b93f6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 65 | `0x4b93f6` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |