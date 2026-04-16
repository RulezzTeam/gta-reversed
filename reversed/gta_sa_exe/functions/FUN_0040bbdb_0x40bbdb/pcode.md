# P-code Listing: `FUN_0040bbdb`

> **Function:** `FUN_0040bbdb` | **Entry:** `0x40bbdb` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_rand` | `0x821b1e` | — | [method.md](../rand_0x821b1e/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_004087e0` | `0x4087e0` | — | [method.md](../FUN_004087e0_0x4087e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40bbdb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 1 | `0x40bbdb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000047, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x40bbdb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000005b, 4)` | Load value from memory address |
| 3 | `0x40bbdb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x40bbdb` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x40bbdb` | **CAST** | `(unique, 0x1000005b, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x40bbea` | **CALL** | `` | `(ram, 0x821b1e, 8)` | Direct function call |
| 7 | `0x40bbea` | **INDIRECT** | `(ram, 0x8d26a8, 4)` | `(ram, 0x8d26a8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x40bbea` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40bbea` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x40bbea` | **INDIRECT** | `(stack, 0x10, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x40bc06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 12 | `0x40bc06` | **INDIRECT** | `(ram, 0x8d26a8, 4)` | `(ram, 0x8d26a8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x40bc06` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x40bc06` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x40bc06` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x40bc0d` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x40bc10` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x40bc10` | **MULTIEQUAL** | `(ram, 0x8d26a8, 4)` | `(ram, 0x8d26a8, 4), (ram, 0x8d26a8, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x40bc10` | **MULTIEQUAL** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x40bc10` | **MULTIEQUAL** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (ram, 0xc0fcbc, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x40bc10` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x40bc16` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0x8d26a8, 4), (const, 0x2, 4)` | Integer multiplication |
| 23 | `0x40bc16` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x40bc16` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000005f, 4)` | Load value from memory address |
| 25 | `0x40bc16` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x40bc16` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xc0ecc0, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x40bc16` | **CAST** | `(unique, 0x1000005f, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x40bc1e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 29 | `0x40bc22` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x6c00, 4), (register, 0x4, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 30 | `0x40bc29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 31 | `0x40bc29` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x8d26a8, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x40bc29` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003f, 4), (ram, 0xc0fcbc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x40bc30` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x15, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x40bc35` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 35 | `0x40bc37` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 36 | `0x40bc37` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 37 | `0x40bc37` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000063, 4)` | Load value from memory address |
| 38 | `0x40bc37` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 39 | `0x40bc37` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xc0f358, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x40bc37` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x40bc40` | **CALL** | `` | `(ram, 0x4087e0, 8), (register, 0x1c, 4)` | Direct function call |
| 42 | `0x40bc40` | **INDIRECT** | `(ram, 0x8d26a8, 4)` | `(ram, 0x8d26a8, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x40bc40` | **INDIRECT** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x40bc40` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x40bc40` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 46 | `0x40bc4e` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0x8e4bb0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 47 | `0x40bc4f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x1c, 4)` | Store value to memory address |
| 48 | `0x40bc4f` | **INDIRECT** | `(ram, 0x8d26a8, 4)` | `(ram, 0x8d26a8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x40bc4f` | **INDIRECT** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x40bc4f` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x8e4c00, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x40bc4f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000043, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x40bc56` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 53 | `0x40bc5a` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x40bc60` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x8, 4)` | Signed integer less-than (<) |
| 55 | `0x40bc60` | **CBRANCH** | `` | `(ram, 0x40bc10, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x40bc66` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 57 | `0x40bc66` | **COPY** | `(ram, 0x8d26a8, 4)` | `(ram, 0x8d26a8, 4)` | Direct copy/assignment of a value |
| 58 | `0x40bc66` | **COPY** | `(ram, 0x8e4bb0, 4)` | `(ram, 0x8e4bb0, 4)` | Direct copy/assignment of a value |
| 59 | `0x40bc66` | **COPY** | `(ram, 0xc0fcbc, 4)` | `(ram, 0xc0fcbc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |