# P-code Listing: `FUN_005d39b0`

> **Function:** `FUN_005d39b0` | **Entry:** `0x5d39b0` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006f3270` | `0x6f3270` | — | [method.md](../FUN_006f3270_0x6f3270/method.md) | No |
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d39b3` | **CALL** | `` | `(ram, 0x6f3270, 8)` | Direct function call |
| 1 | `0x5d39b3` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d39b3` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5d39bf` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000009e, 4), (const, 0x4, 4)` | Direct function call |
| 4 | `0x5d39bf` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5d39bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x5d39bf` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xc279d4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5d39cb` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x1000009a, 4), (const, 0x1, 4)` | Direct function call |
| 8 | `0x5d39cb` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5d39cb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5d39cb` | **PTRSUB** | `(unique, 0x1000009a, 4)` | `(const, 0x0, 4), (const, 0xc279d1, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d39d7` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x10000096, 4), (const, 0x1, 4)` | Direct function call |
| 12 | `0x5d39d7` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x5d39d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d39d7` | **PTRSUB** | `(unique, 0x10000096, 4)` | `(const, 0x0, 4), (const, 0xc279d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x5d39e4` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x5d39e8` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0xc279d4, 4)` | Signed integer less-than (<) |
| 17 | `0x5d39e8` | **CBRANCH** | `` | `(ram, 0x5d3a2e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d39f0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x5d39f0` | **MULTIEQUAL** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (ram, 0xc279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5d39f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5d39f0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x5d39f7` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 23 | `0x5d39f7` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d39f7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5d39fc` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x5d3a04` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x1f4, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 27 | `0x5d3a08` | **CBRANCH** | `` | `(ram, 0x5d3a21, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5d3a0a` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 29 | `0x5d3a0d` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 30 | `0x5d3a10` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x100000a6, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d3a10` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xc27ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 32 | `0x5d3a19` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x4, 4), (const, 0x20, 4)` | Direct function call |
| 33 | `0x5d3a19` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x5d3a19` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x5d3a21` | **MULTIEQUAL** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (ram, 0xc279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d3a21` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x5d3a26` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x5d3a27` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 39 | `0x5d3a2c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100000b2, 4), (ram, 0xc279d4, 4)` | Signed integer less-than (<) |
| 40 | `0x5d3a2c` | **CBRANCH** | `` | `(ram, 0x5d39f0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5d3a2c` | **CAST** | `(unique, 0x100000b2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x5d3a2e` | **MULTIEQUAL** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (ram, 0xc279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x5d3a35` | **CALL** | `` | `(ram, 0x5d1300, 8), (unique, 0x100000a2, 4), (const, 0x4, 4)` | Direct function call |
| 44 | `0x5d3a35` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d3a35` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xc27ac8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 46 | `0x5d3a3d` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc279d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5d3a42` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5d3a47` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5d3a47` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d3a47` | **MULTIEQUAL** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (ram, 0xc279d4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 51 | `0x5d3a4a` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x18, 4), (const, 0x10, 4)` | Direct function call |
| 52 | `0x5d3a4a` | **INDIRECT** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5d3a52` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x5d3a55` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x5d3a55` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5d3a56` | **CBRANCH** | `` | `(ram, 0x5d3a47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5d3a59` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x5d3a5d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 59 | `0x5d3a5d` | **COPY** | `(ram, 0xc279d4, 4)` | `(ram, 0xc279d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |