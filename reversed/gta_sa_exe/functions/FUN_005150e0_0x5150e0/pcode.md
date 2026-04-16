# P-code Listing: `FUN_005150e0`

> **Function:** `FUN_005150e0` | **Entry:** `0x5150e0` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bdd0` | `0x59bdd0` | — | [method.md](../FUN_0059bdd0_0x59bdd0/method.md) | No |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0059acd0` | `0x59acd0` | — | [method.md](../FUN_0059acd0_0x59acd0/method.md) | No |
| `FUN_00514d60` | `0x514d60` | — | [method.md](../FUN_00514d60_0x514d60/method.md) | No |
| `?` | `(const, 0x66, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| void * | void | — |
| char | char | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5150e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5150e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83c778, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5150ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5150ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5150fb` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x974, 4)` | Integer addition |
| | | | | | |
| 5 | `0x515102` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x515107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59bdd0, 8), (unique, 0x7600, 4), (unique, 0x6800, 4)` | Direct function call |
| 7 | `0x515107` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100000e3, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x515107` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x515107` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x515107` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x515107` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x515107` | **COPY** | `(unique, 0x100000e3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x515116` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x51511e` | **CALL** | `` | `(ram, 0x59bbc0, 8), (register, 0x0, 4)` | Direct function call |
| 15 | `0x51511e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x51511e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x51511e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x51511e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x51511e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x515127` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x51512f` | **CALL** | `` | `(ram, 0x59acd0, 8)` | Direct function call |
| 22 | `0x51512f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x51512f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x51512f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x51512f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x51512f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x51513b` | **CALL** | `` | `(ram, 0x514d60, 8), (stack, 0x0, 4)` | Direct function call |
| 28 | `0x51513b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x51513b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x51513b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x51513b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x51513b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x515140` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 34 | `0x515140` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x515140` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x515146` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 37 | `0x515151` | **CBRANCH** | `` | `(ram, 0x515172, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x515153` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 39 | `0x515153` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 40 | `0x515153` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x515159` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 42 | `0x515164` | **CBRANCH** | `` | `(ram, 0x515172, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x515166` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 44 | `0x515166` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x38d1b71...` | Store value to memory address |
| 45 | `0x515166` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x515170` | **BRANCH** | `` | `(ram, 0x51518e, 1)` | Unconditional jump to target address |
| | | | | | |
| 47 | `0x515176` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 48 | `0x515178` | **CBRANCH** | `` | `(ram, 0x51518e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x51517a` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 50 | `0x51517a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 51 | `0x51517a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 52 | `0x51517a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x515180` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 54 | `0x515180` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x515180` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 56 | `0x515180` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x515186` | **CALLOTHER** | `(unique, 0x100000f7, 10)` | `(const, 0x66, 4), (register, 0x1100, 10), (register, 0x11...` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0x515186` | **CAST** | `(register, 0x1110, 10)` | `(unique, 0x100000f7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x515188` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(register, 0x4, 4), (const, 0x150, 4)` | Integer addition |
| 60 | `0x515188` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| 61 | `0x515188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 62 | `0x515188` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x51518e` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0x4, 4), (const, 0x984, 4)` | Integer addition |
| 64 | `0x51518e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x51518e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x515194` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 67 | `0x515194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 68 | `0x515194` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x51519a` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(register, 0x4, 4), (const, 0x988, 4)` | Integer addition |
| 70 | `0x51519a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x51519a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5151a0` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 73 | `0x5151a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 74 | `0x5151a0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5151a8` | **FLOAT_MULT** | `(unique, 0x100000a8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x5151ac` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x5151ae` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x1000006c, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 78 | `0x5151b0` | **FLOAT_SQRT** | `(unique, 0x100000c4, 4)` | `(unique, 0x100000b0, 4)` | Floating-point square root |
| | | | | | |
| 79 | `0x5151b2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000c4, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 80 | `0x5151bd` | **CBRANCH** | `` | `(ram, 0x5151cd, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x5151c1` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 82 | `0x5151c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3f80000...` | Store value to memory address |
| 83 | `0x5151c1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5151cb` | **BRANCH** | `` | `(ram, 0x5151e5, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5151cd` | **FLOAT_DIV** | `(unique, 0x10000084, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c4, 4)` | Floating-point division |
| | | | | | |
| 86 | `0x5151d5` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0x10000084, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x5151d7` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 88 | `0x5151d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 89 | `0x5151d7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5151dd` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000084, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 91 | `0x5151df` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 92 | `0x5151df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 93 | `0x5151df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5151ee` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5151f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 96 | `0x5151f8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_DIV** | Floating-point division |
| **RETURN** | Return from current function |