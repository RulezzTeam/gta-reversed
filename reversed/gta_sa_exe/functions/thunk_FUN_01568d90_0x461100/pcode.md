# P-code Listing: `thunk_FUN_01568d90`

> **Function:** `thunk_FUN_01568d90` | **Entry:** `0x461100` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `0x538900` | — | [method.md](../thunk_FUN_008232d8_0x538900/method.md) | No |
| `FUN_00538950` | `0x538950` | — | [method.md](../FUN_00538950_0x538950/method.md) | No |
| `_fclose` | `0x5389d0` | — | [method.md](../fclose_0x5389d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| int | int | — |
| FILE * | FILE | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1568d92` | **COPY** | `(register, 0x4, 4)` | `(const, 0x51, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1568d9c` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa43438, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x1568d9c` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1568da1` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x1568da1` | **CBRANCH** | `` | `(ram, 0x1568da3, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x1568da1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 6 | `0x1568da1` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 7 | `0x1568da1` | **BRANCH** | `` | `(ram, 0x1568da1, 1)` | Unconditional jump to target address |
| 8 | `0x1568da1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1568da1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1568da1` | **PTRSUB** | `(unique, 0x10000070, 4)` | `(const, 0x0, 4), (const, 0x1010101, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x1568da1` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x1568da1` | **COPY** | `(unique, 0x1000007c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x1568dad` | **COPY** | `(ram, 0xa43584, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1568db4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000080, 4), (const, 0x1, 1)` | Store value to memory address |
| 15 | `0x1568db4` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1568db4` | **CAST** | `(unique, 0x10000080, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x1568db5` | **CALL** | `(unique, 0x10000084, 4)` | `(ram, 0x538900, 8), (unique, 0x10000064, 4), (unique, 0x1...` | Direct function call |
| 18 | `0x1568db5` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x1568db5` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0x859c6c, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x1568db5` | **COPY** | `(unique, 0x10000064, 4)` | `(const, 0x859cbc, 4)` | Direct copy/assignment of a value |
| 21 | `0x1568db5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000084, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x1568dc4` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 23 | `0x1568dc4` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x1568dc4` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xa43580, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x1568dd4` | **CALL** | `` | `(ram, 0x538950, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 26 | `0x1568dd4` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x1568dd4` | **PTRSUB** | `(unique, 0x1000006c, 4)` | `(const, 0x0, 4), (const, 0xa435a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 28 | `0x1568dda` | **CALL** | `` | `(ram, 0x5389d0, 8), (register, 0x0, 4)` | Direct function call |
| 29 | `0x1568dda` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x1568de3` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xa43ad0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 31 | `0x1568dec` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x1568dec` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x1568dec` | **INDIRECT** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x1568dec` | **MULTIEQUAL** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1), (ram, 0xa43584, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1568def` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x1568df7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000088, 4), (const, 0xa43c90, 4)` | Signed integer less-than (<) |
| 37 | `0x1568df7` | **CBRANCH** | `` | `(ram, 0x1568dec, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 38 | `0x1568df7` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x1568df9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 40 | `0x1568df9` | **COPY** | `(ram, 0xa43584, 1)` | `(ram, 0xa43584, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |