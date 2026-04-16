# P-code Listing: `__free_osfhnd`

> **Function:** `__free_osfhnd` | **Entry:** `0x14b5d65` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x40b010e8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14b5d69` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000049, 4), (const, 0xfea63ae9, 4)` | Unsigned integer less-than (<) |
| 1 | `0x14b5d69` | **CAST** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x14b5d71` | **CBRANCH** | `` | `(ram, 0x14b5dc8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x14b5d75` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x5, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 4 | `0x14b5d7a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 5 | `0x14b5d7a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000041, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x14b5d7a` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x41caa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x14b5d81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004d, 4)` | Load value from memory address |
| 8 | `0x14b5d81` | **CAST** | `(unique, 0x1000004d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x14b5d83` | **INT_AND** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x1f, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x14b5d86` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x14b5d89` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 12 | `0x14b5d89` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14b5d8b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x10000055, 4)` | Load value from memory address |
| 14 | `0x14b5d8b` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 15 | `0x14b5d8b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 16 | `0x14b5d8b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x14b5d8b` | **CAST** | `(unique, 0x10000055, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x14b5d8f` | **CBRANCH** | `` | `(ram, 0x14b5dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14b5d91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 20 | `0x14b5d91` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x14b5d94` | **CBRANCH** | `` | `(ram, 0x14b5dc8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x14b5d96` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x41bce4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x14b5d9d` | **CBRANCH** | `` | `(ram, 0x14b5dbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x14b5da1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x14b5da3` | **CBRANCH** | `` | `(ram, 0x14b5db5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x14b5da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x14b5da6` | **CBRANCH** | `` | `(ram, 0x14b5db0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14b5da8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x14b5da9` | **CBRANCH** | `` | `(ram, 0x14b5dbe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x14b5dac` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x14b5dae` | **BRANCH** | `` | `(ram, 0x14b5db8, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x14b5db1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x14b5db3` | **BRANCH** | `` | `(ram, 0x14b5db8, 1)` | Unconditional jump to target address |
| | | | | | |
| 34 | `0x14b5db6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0xfffffff6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x14b5db8` | **CALLIND** | `` | `(const, 0x40b010e8, 4), (stack, 0xfffffffffffffff0, 4), (...` | Indirect (virtual/computed) function call |
| 36 | `0x14b5db8` | **INDIRECT** | `(ram, 0x41bce4, 4)` | `(ram, 0x41bce4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x14b5db8` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x14b5db8` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x14b5db8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x14b5dbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000059, 4)` | Load value from memory address |
| 41 | `0x14b5dbe` | **MULTIEQUAL** | `(ram, 0x41bce4, 4)` | `(ram, 0x41bce4, 4), (ram, 0x41bce4, 4), (ram, 0x41bce4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14b5dbe` | **MULTIEQUAL** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (ram, 0x41c610, 4), (ram, 0x41c610, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x14b5dbe` | **MULTIEQUAL** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (ram, 0x41c614, 4), (ram, 0x41c614, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x14b5dbe` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x14b5dc0` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 46 | `0x14b5dc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 47 | `0x14b5dc0` | **INDIRECT** | `(ram, 0x41bce4, 4)` | `(ram, 0x41bce4, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x14b5dc0` | **INDIRECT** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x14b5dc0` | **INDIRECT** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x14b5dc0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x14b5ddc` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x14b5ddc` | **COPY** | `(ram, 0x41bce4, 4)` | `(ram, 0x41bce4, 4)` | Direct copy/assignment of a value |
| 53 | `0x14b5ddc` | **COPY** | `(ram, 0x41c610, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 54 | `0x14b5ddc` | **COPY** | `(ram, 0x41c614, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 55 | `0x14b5ddc` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x14b5dde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 57 | `0x14b5dde` | **COPY** | `(ram, 0x41bce4, 4)` | `(ram, 0x41bce4, 4)` | Direct copy/assignment of a value |
| 58 | `0x14b5dde` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 59 | `0x14b5dde` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 60 | `0x14b5dde` | **COPY** | `(ram, 0x41bce4, 4)` | `(ram, 0x41bce4, 4)` | Direct copy/assignment of a value |
| 61 | `0x14b5dde` | **COPY** | `(ram, 0x41c610, 4)` | `(ram, 0x41c610, 4)` | Direct copy/assignment of a value |
| 62 | `0x14b5dde` | **COPY** | `(ram, 0x41c614, 4)` | `(ram, 0x41c614, 4)` | Direct copy/assignment of a value |
| 63 | `0x14b5dde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |