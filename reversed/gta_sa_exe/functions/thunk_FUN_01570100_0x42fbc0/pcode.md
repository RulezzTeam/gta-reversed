# P-code Listing: `thunk_FUN_01570100`

> **Function:** `thunk_FUN_01570100` | **Entry:** `0x42fbc0` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0042b7d0` | `0x42b7d0` | — | [method.md](../FUN_0042b7d0_0x42b7d0/method.md) | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `thunk_FUN_0156a4a0` | `0x42f870` | — | [method.md](../thunk_FUN_0156a4a0_0x42f870/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42fbc0` | **COPY** | `(unique, 0x10000061, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x42fbc0` | **COPY** | `(unique, 0x10000065, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 2 | `0x42fbc0` | **COPY** | `(unique, 0x10000069, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1570109` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 4 | `0x1570109` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000059, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x1570109` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x1570109` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 7 | `0x1570109` | **PTRSUB** | `(unique, 0x10000059, 4)` | `(const, 0x0, 4), (const, 0x8e4cd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1570113` | **CBRANCH** | `` | `(ram, 0x1570183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x157012f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x42b7d0, 8), (stack, 0x4, 4), (stack, 0x8, 4), (st...` | Direct function call |
| 10 | `0x157012f` | **INDIRECT** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x157012f` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x157012f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x157012f` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1570139` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x157013b` | **CBRANCH** | `` | `(ram, 0x1570183, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1570146` | **INT_ADD** | `(unique, 0x49000, 4)` | `(ram, 0x15605d4, 4), (const, 0x2990f5, 4)` | Integer addition |
| | | | | | |
| 17 | `0x157014d` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 18 | `0x157014d` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 19 | `0x1570150` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4), (const, 0x3ec, 4)` | Integer addition |
| 20 | `0x1570150` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x1570156` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 22 | `0x1570156` | **INDIRECT** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x157015a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x157015f` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(register, 0x0, 4), (const, 0x3f0, 4)` | Integer addition |
| 25 | `0x157015f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 26 | `0x157015f` | **INDIRECT** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x157015f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1570163` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(register, 0x0, 4), (const, 0x3f4, 4)` | Integer addition |
| 29 | `0x1570163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 30 | `0x1570163` | **INDIRECT** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x1570163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x1570166` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42f870, 8), (register, 0x0, 4), (unique, 0x7600, ...` | Direct function call |
| 33 | `0x1570166` | **INDIRECT** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1570166` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x1570166` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1570166` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x157016e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x1570173` | **INT_ADD** | `(register, 0x8, 1)` | `(register, 0x206, 1), (const, 0x8, 1)` | Integer addition |
| | | | | | |
| 39 | `0x1570176` | **INT_ADD** | `(unique, 0x10000079, 4)` | `(register, 0x0, 4), (const, 0x3ba, 4)` | Integer addition |
| 40 | `0x1570176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 41 | `0x1570176` | **INDIRECT** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1570176` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000079, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x157017c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x1570182` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 45 | `0x1570182` | **COPY** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x1570183` | **MULTIEQUAL** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4), (ram, 0x15605d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x1570186` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x1570189` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 49 | `0x1570189` | **COPY** | `(ram, 0x15605d4, 4)` | `(ram, 0x15605d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |