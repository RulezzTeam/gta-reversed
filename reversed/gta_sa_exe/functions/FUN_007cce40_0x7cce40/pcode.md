# P-code Listing: `FUN_007cce40`

> **Function:** `FUN_007cce40` | **Entry:** `0x7cce40` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cce49` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7cce4f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 2 | `0x7cce4f` | **CBRANCH** | `` | `(ram, 0x7cce66, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7cce55` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7cce5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x7cce5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 6 | `0x7cce5a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x7cce5a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x7cce5c` | **CBRANCH** | `` | `(ram, 0x7cce8e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7cce5e` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x7cce5f` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7cce64` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (ram, 0xc97900, 4)` | Signed integer less-than (<) |
| 12 | `0x7cce64` | **CBRANCH** | `` | `(ram, 0x7cce5a, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x7cce68` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1b7, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7cce70` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x2, 4)` | Direct function call |
| 15 | `0x7cce70` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x7cce70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7cce70` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x7cce79` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x7cce7e` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 20 | `0x7cce7e` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x7cce7e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7cce7e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7cce7e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x7cce86` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7cce8d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 26 | `0x7cce8d` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| 27 | `0x7cce8d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7cce91` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x30, 4)` | Integer multiplication |
| | | | | | |
| 29 | `0x7cce94` | **PTRSUB** | `(unique, 0x10000056, 4)` | `(const, 0x0, 4), (const, 0xc9b920, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x7cce94` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer multiplication |
| 31 | `0x7cce94` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000056, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7cce9a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7cce9c` | **CBRANCH** | `` | `(ram, 0x7ccea6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7cce9f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7ccea5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 36 | `0x7ccea5` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ccea5` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x7ccea6` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x18, 4), (const, 0xc9b928, 4)` | Integer addition |
| 39 | `0x7ccea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7ccea6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x7ccead` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x7cceb0` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x18, 4), (const, 0xc9b94c, 4)` | Integer addition |
| 43 | `0x7cceb0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x7cceb0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x7cceb8` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x7cceb8` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 47 | `0x7ccec3` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 48 | `0x7ccec3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x7ccec3` | **CALLIND** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (unique, 0x7400, 4), (const, 0x3001...` | Indirect (virtual/computed) function call |
| 50 | `0x7ccec3` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x7ccec3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x7ccec3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| 53 | `0x7ccec3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x7cced1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 55 | `0x7cced1` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x7cced1` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7cced1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7cced4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x7cced7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 60 | `0x7cced7` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7cced7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x7cced7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7cceda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 4)` | Store value to memory address |
| 64 | `0x7cceda` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x7cceda` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x7cceda` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7ccedd` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x18, 4)` | Store value to memory address |
| 68 | `0x7ccedd` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x7ccedd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x7ccedf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 4)` | Store value to memory address |
| 71 | `0x7ccedf` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x7ccedf` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x7ccedf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7ccee2` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x18, 4), (const, 0xc9b94c, 4)` | Integer addition |
| 75 | `0x7ccee2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x7ccee2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7cceea` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 78 | `0x7cceea` | **CBRANCH** | `` | `(ram, 0x7ccefd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7cceec` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(register, 0x18, 4), (const, 0xc9b928, 4)` | Integer addition |
| 80 | `0x7cceec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x7cceec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7cceef` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x7ccef2` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x8, 4), (unique, 0x1000009e, 4)` | Integer addition |
| 84 | `0x7ccef2` | **CAST** | `(unique, 0x1000009e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 85 | `0x7ccef2` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ccef5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 87 | `0x7ccef5` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7ccef5` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7ccef5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x7ccefc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 91 | `0x7ccefc` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| 92 | `0x7ccefc` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 93 | `0x7ccefe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 94 | `0x7ccefe` | **INDIRECT** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x7ccefe` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x7ccefe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x7ccf09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x7ccf09` | **COPY** | `(ram, 0xc97900, 4)` | `(ram, 0xc97900, 4)` | Direct copy/assignment of a value |
| 99 | `0x7ccf09` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **STORE** | Store value to memory address |