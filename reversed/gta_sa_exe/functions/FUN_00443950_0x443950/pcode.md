# P-code Listing: `FUN_00443950`

> **Function:** `FUN_00443950` | **Entry:** `0x443950` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_0156aa10` | `0x464d50` | — | [method.md](../thunk_FUN_0156aa10_0x464d50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x443955` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab93, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x443959` | **CBRANCH** | `` | `(ram, 0x443964, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x44395b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x464d50, 8)` | Direct function call |
| 3 | `0x44395b` | **INDIRECT** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x44395b` | **INDIRECT** | `(ram, 0x96ab93, 1)` | `(ram, 0x96ab93, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x44395b` | **INDIRECT** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x443960` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x443962` | **CBRANCH** | `` | `(ram, 0x4439bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x443964` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (ram, 0x96ab5c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x443964` | **MULTIEQUAL** | `(ram, 0x96ab93, 1)` | `(ram, 0x96ab93, 1), (ram, 0x96ab93, 1)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x443964` | **MULTIEQUAL** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4), (ram, 0x96ab94, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x443968` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0x44396b` | **CBRANCH** | `` | `(ram, 0x443972, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x44396d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x443970` | **CBRANCH** | `` | `(ram, 0x4439bb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x443978` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab94, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x44397a` | **CBRANCH** | `` | `(ram, 0x4439a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x44397c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x443980` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(ram, 0x96ab94, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 19 | `0x443980` | **CBRANCH** | `` | `(ram, 0x4439bb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x443982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 21 | `0x443982` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x443982` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x96ab68, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x443982` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x44398c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x44398c` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x1000004c, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x44398c` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xba37b4, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x44398c` | **INT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer multiplication |
| 28 | `0x44398c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000044, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 29 | `0x44398c` | **CAST** | `(unique, 0x1000004c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x443993` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x443996` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x18, 4), (const, 0xba1de9, 4)` | Integer addition |
| 32 | `0x443996` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(unique, 0x7a00, 4), (stack, 0x4, 4)` | Integer addition |
| 33 | `0x443996` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 34 | `0x443996` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x44399d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 36 | `0x44399f` | **CBRANCH** | `` | `(ram, 0x4439a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4439a1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 38 | `0x4439a4` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(ram, 0x96ab94, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x4439a4` | **CBRANCH** | `` | `(ram, 0x443982, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4439a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 41 | `0x4439a8` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 42 | `0x4439a8` | **COPY** | `(ram, 0x96ab93, 1)` | `(ram, 0x96ab93, 1)` | Direct copy/assignment of a value |
| 43 | `0x4439a8` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4439af` | **FLOAT_ADD** | `(unique, 0x10000030, 4)` | `(ram, 0x96ab5c, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x4439bb` | **MULTIEQUAL** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 46 | `0x4439bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x4439bd` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 48 | `0x4439bd` | **COPY** | `(ram, 0x96ab93, 1)` | `(ram, 0x96ab93, 1)` | Direct copy/assignment of a value |
| 49 | `0x4439bd` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| 50 | `0x4439bd` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 51 | `0x4439bd` | **COPY** | `(ram, 0x96ab93, 1)` | `(ram, 0x96ab93, 1)` | Direct copy/assignment of a value |
| 52 | `0x4439bd` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| 53 | `0x4439bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 54 | `0x4439bd` | **COPY** | `(ram, 0x96ab5c, 4)` | `(ram, 0x96ab5c, 4)` | Direct copy/assignment of a value |
| 55 | `0x4439bd` | **COPY** | `(ram, 0x96ab93, 1)` | `(ram, 0x96ab93, 1)` | Direct copy/assignment of a value |
| 56 | `0x4439bd` | **COPY** | `(ram, 0x96ab94, 4)` | `(ram, 0x96ab94, 4)` | Direct copy/assignment of a value |
| 57 | `0x4439bd` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |