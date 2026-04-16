# P-code Listing: `FUN_00728200`

> **Function:** `FUN_00728200` | **Entry:** `0x728200` | **Total ops:** 46

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727a00` | `0x727a00` | — | [method.md](../FUN_00727a00_0x727a00/method.md) | No |
| `FUN_007273d0` | `0x7273d0` | — | [method.md](../FUN_007273d0_0x7273d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x728200` | **COPY** | `(unique, 0x100000a3, 4)` | `(ram, 0xc8045c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x728241` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xc5f958, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x728241` | **INT_MULT** | `(unique, 0x10000083, 4)` | `(ram, 0xc8045c, 4), (const, 0x7, 4)` | Integer multiplication |
| 3 | `0x728241` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000007f, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x728247` | **CALL** | `` | `(ram, 0x727a00, 8), (register, 0x0, 4), (stack, 0x4, 4), ...` | Direct function call |
| 5 | `0x728247` | **INDIRECT** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x728247` | **INDIRECT** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x728251` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000005a, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 8 | `0x728254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 9 | `0x728254` | **SUBPIECE** | `(unique, 0x1000005a, 2)` | `(unique, 0x100000a3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 10 | `0x728254` | **PTRSUB** | `(unique, 0x1000006b, 4)` | `(const, 0x0, 4), (const, 0xc4b95a, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x728254` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006b, 4), (ram, 0xc80458, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x72825c` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000005a, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 13 | `0x72825f` | **INT_ADD** | `(register, 0x8, 2)` | `(unique, 0x1000005a, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 14 | `0x728262` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 15 | `0x728262` | **PTRSUB** | `(unique, 0x10000067, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x728262` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000067, 4), (ram, 0xc80458, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x72826a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x72826a` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xc4b960, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x72826a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000077, 4), (ram, 0xc80458, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x728272` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x100000a3, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 21 | `0x728278` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 22 | `0x728278` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0xc4b95c, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x728278` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006f, 4), (ram, 0xc80458, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x728280` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x8, 2)` | Store value to memory address |
| 25 | `0x728280` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xc4b95e, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x728280` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000073, 4), (ram, 0xc80458, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x728288` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x4, 2)` | Store value to memory address |
| 28 | `0x728288` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xc4b962, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x728288` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (ram, 0xc80458, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x728290` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc80458, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 31 | `0x728293` | **COPY** | `(ram, 0xc8045c, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x72829f` | **COPY** | `(ram, 0xc80458, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x7282a5` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x18, 4), (const, 0x5fd, 4)` | Signed integer less-than (<) |
| 34 | `0x7282a5` | **CBRANCH** | `` | `(ram, 0x7282ae, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x7282ac` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x0, 4), (const, 0xffb, 4)` | Signed integer less-than (<) |
| 36 | `0x7282ac` | **CBRANCH** | `` | `(ram, 0x7282b3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x7282ae` | **CALL** | `` | `(ram, 0x7273d0, 8)` | Direct function call |
| 38 | `0x7282ae` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x7282ae` | **INDIRECT** | `(ram, 0xc80458, 4)` | `(register, 0x0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x7282ae` | **COPY** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4)` | Direct copy/assignment of a value |
| 41 | `0x7282ae` | **INDIRECT** | `(ram, 0xc8045c, 4)` | `(register, 0x18, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x7282ae` | **COPY** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x7282b3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x7282b3` | **COPY** | `(ram, 0xc80458, 4)` | `(ram, 0xc80458, 4)` | Direct copy/assignment of a value |
| 45 | `0x7282b3` | **COPY** | `(ram, 0xc8045c, 4)` | `(ram, 0xc8045c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |