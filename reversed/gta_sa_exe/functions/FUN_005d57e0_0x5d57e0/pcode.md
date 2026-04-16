# P-code Listing: `FUN_005d57e0`

> **Function:** `FUN_005d57e0` | **Entry:** `0x5d57e0` | **Total ops:** 55

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a8020` | `0x5a8020` | — | [method.md](../FUN_005a8020_0x5a8020/method.md) | No |
| `FUN_005d5730` | `0x5d5730` | — | [method.md](../FUN_005d5730_0x5d5730/method.md) | No |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d57f5` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(const, 0x84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d57fd` | **CALL** | `` | `(ram, 0x5a8020, 8)` | Direct function call |
| 2 | `0x5d57fd` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x5d5802` | **INT_ADD** | `(unique, 0x10000085, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 4 | `0x5d5802` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5d5802` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000085, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5d5808` | **LOAD** | `(unique, 0x10000089, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 7 | `0x5d5808` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000089, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5d580a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5d5810` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 10 | `0x5d5812` | **INT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 11 | `0x5d5812` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x5d5812` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5d5819` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5d5819` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x5d5819` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000091, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5d581c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5d5821` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x5d5821` | **COPY** | `(unique, 0x10000075, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 19 | `0x5d5821` | **COPY** | `(unique, 0x1000007d, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5d5825` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x5d5825` | **CBRANCH** | `` | `(ram, 0x5d5827, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d5825` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 23 | `0x5d5825` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 24 | `0x5d5825` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 25 | `0x5d5825` | **BRANCH** | `` | `(ram, 0x5d5825, 1)` | Unconditional jump to target address |
| 26 | `0x5d5825` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5d5825` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d5825` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007d, 4), (unique, 0x10000081, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d5825` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5d5825` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d5825` | **COPY** | `(unique, 0x10000079, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 32 | `0x5d5825` | **COPY** | `(unique, 0x10000081, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5d5827` | **LOAD** | `(unique, 0x10000071, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5d5827` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5d5827` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000071, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 36 | `0x5d5833` | **CALL** | `` | `(ram, 0x5d5730, 8)` | Direct function call |
| 37 | `0x5d5833` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d5833` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x17200, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d5833` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(unique, 0x17000, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d5833` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(unique, 0x17000, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x5d5838` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff6c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x5d583f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 43 | `0x5d583f` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5d583f` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5d583f` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x5d583f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x5d5844` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x5d584e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x84, 4)` | Direct function call |
| 49 | `0x5d584e` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x5d584e` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5d584e` | **INDIRECT** | `(stack, 0xffffffffffffff74, 1)` | `(stack, 0xffffffffffffff74, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5d584e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 53 | `0x5d5858` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5d585e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |