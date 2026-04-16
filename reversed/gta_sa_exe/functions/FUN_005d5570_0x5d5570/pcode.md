# P-code Listing: `FUN_005d5570`

> **Function:** `FUN_005d5570` | **Entry:** `0x5d5570` | **Total ops:** 39

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined3 | undefined3 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5579` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000002f, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d5579` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d5579` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xa9a89c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d5587` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d5589` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d558b` | **BRANCH** | `` | `(ram, 0x5d5590, 1)` | Unconditional jump to target address |
| 6 | `0x5d558b` | **COPY** | `(unique, 0x10000043, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x5d5590` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5d5590` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000043, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d5590` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d5590` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d5590` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d5590` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5d5593` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x5d5593` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x5d5593` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000037, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 16 | `0x5d5593` | **INT_RIGHT** | `(unique, 0x10000037, 4)` | `(unique, 0x1000004e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x5d5593` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| 18 | `0x5d5593` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5d5596` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 20 | `0x5d5598` | **CBRANCH** | `` | `(ram, 0x5d55af, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5d5598` | **COPY** | `(unique, 0x1000003b, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x5d559a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 23 | `0x5d559c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 24 | `0x5d55a1` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x0, 4), (const, 0x44, 4)` | Direct function call |
| 25 | `0x5d55a1` | **INDIRECT** | `(register, 0x1, 3)` | `(const, 0x0, 3), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5d55a1` | **INDIRECT** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x5d55ac` | **COPY** | `(unique, 0x1000003f, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |
| 28 | `0x5d55ac` | **COPY** | `(unique, 0x10000047, 3)` | `(register, 0x1, 3)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x5d55af` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x44, 4)` | Integer addition |
| 30 | `0x5d55af` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000003b, 4), (unique, 0x1000003f, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5d55af` | **MULTIEQUAL** | `(register, 0x1, 3)` | `(register, 0x1, 3), (unique, 0x10000047, 3)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5d55af` | **MULTIEQUAL** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4), (ram, 0xa9a888, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 33 | `0x5d55b2` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 34 | `0x5d55b9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x4400, 4)` | Signed integer less-than (<) |
| 35 | `0x5d55b9` | **CBRANCH** | `` | `(ram, 0x5d5590, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5d55bc` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 37 | `0x5d55bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 38 | `0x5d55bf` | **COPY** | `(ram, 0xa9a888, 4)` | `(ram, 0xa9a888, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |