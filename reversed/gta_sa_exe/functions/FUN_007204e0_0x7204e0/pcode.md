# P-code Listing: `FUN_007204e0`

> **Function:** `FUN_007204e0` | **Entry:** `0x7204e0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| short | short | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7204e0` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| 1 | `0x7204e0` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x7204ea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x10000053, 4)` | Direct function call |
| 3 | `0x7204ea` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7204ea` | **COPY** | `(unique, 0x10000053, 4)` | `(const, 0x85c648, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7204f0` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| 6 | `0x7204f0` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x7204fc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x10000057, 4), (const, 0x0, 4)` | Direct function call |
| 8 | `0x7204fc` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7204fc` | **COPY** | `(unique, 0x10000057, 4)` | `(const, 0x87299c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x720509` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| 11 | `0x720509` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(register, 0x0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x72050e` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc79bff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x720513` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x720513` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x720513` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x720513` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x720513` | **MULTIEQUAL** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (ram, 0xc79a88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x720517` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 19 | `0x720517` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x72051a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x158, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x720524` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000073, 4), (const, 0xc7c6ff, 4)` | Signed integer less-than (<) |
| 22 | `0x720524` | **CBRANCH** | `` | `(ram, 0x720513, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 23 | `0x720524` | **CAST** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x720528` | **COPY** | `(register, 0x1c, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x72052a` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc799ca, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x720530` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x720530` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x720530` | **INT_MULT** | `(unique, 0x10000051, 2)` | `(register, 0x1c, 2), (const, 0x2, 2)` | Integer multiplication |
| 29 | `0x720530` | **MULTIEQUAL** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (ram, 0xc79a88, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x720533` | **INT_ADD** | `(unique, 0x6600, 2)` | `(unique, 0x10000051, 2), (const, 0x2, 2)` | Integer addition |
| | | | | | |
| 31 | `0x720536` | **INT_ADD** | `(unique, 0x6600, 2)` | `(unique, 0x10000051, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 32 | `0x720539` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 33 | `0x720539` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x720539` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x72053d` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x10000051, 2), (const, 0x3, 2)` | Integer addition |
| | | | | | |
| 36 | `0x720540` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x6600, 2)` | Store value to memory address |
| 37 | `0x720540` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x720543` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 2)` | Store value to memory address |
| 39 | `0x720543` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x720543` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x720547` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 2)` | Store value to memory address |
| 42 | `0x720547` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x720547` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x72054b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6600, 2)` | Store value to memory address |
| 45 | `0x72054b` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x72054b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x72054f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 2)` | Store value to memory address |
| 48 | `0x72054f` | **INDIRECT** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x72054f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x720553` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x720556` | **INT_ADD** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 52 | `0x72055c` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000077, 4), (const, 0xc79a8a, 4)` | Signed integer less-than (<) |
| 53 | `0x72055c` | **CBRANCH** | `` | `(ram, 0x720530, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 54 | `0x72055c` | **CAST** | `(unique, 0x10000077, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x720560` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x720560` | **COPY** | `(ram, 0xc79a88, 4)` | `(ram, 0xc79a88, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |