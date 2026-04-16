# P-code Listing: `FUN_005a6fe0`

> **Function:** `FUN_005a6fe0` | **Entry:** `0x5a6fe0` | **Total ops:** 49

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `0x5a6fc0` | — | [method.md](../FUN_005a6fc0_0x5a6fc0/method.md) | No |
| `FUN_005a73c0` | `0x5a73c0` | — | [method.md](../FUN_005a73c0_0x5a73c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| short | short | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5a6fe0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 1 | `0x5a6fe0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 2 | `0x5a6fe0` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x5a6fe0` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5a6fe0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x5a6fe3` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 6 | `0x5a6fe6` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 7 | `0x5a6fe6` | **CBRANCH** | `` | `(ram, 0x5a7023, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5a6fee` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 9 | `0x5a6ff1` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(ram, 0xbc12e8, 4), (register, 0x0, 4)` | Integer addition |
| 10 | `0x5a6ff1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x5a6ff1` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 12 | `0x5a6ff1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5a6ff5` | **CBRANCH** | `` | `(ram, 0x5a701e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5a6fff` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x28, 4)` | Integer multiplication |
| 15 | `0x5a6fff` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(ram, 0xbc12e4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 16 | `0x5a6fff` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5a7002` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 18 | `0x5a7004` | **CBRANCH** | `` | `(ram, 0x5a701e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5a7008` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100000...` | Store value to memory address |
| 20 | `0x5a7008` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5a7008` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5a7008` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0x867170, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x5a700e` | **CALL** | `` | `(ram, 0x5a6fc0, 8)` | Direct function call |
| 24 | `0x5a700e` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x5a700e` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x5a7019` | **CALL** | `` | `(ram, 0x5a73c0, 8), (unique, 0x6c00, 4)` | Direct function call |
| 27 | `0x5a7019` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5a7019` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 29 | `0x5a701e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0xffff, 2)` | Store value to memory address |
| 30 | `0x5a701e` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x5a701e` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5a701e` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5a701e` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x5a7023` | **MULTIEQUAL** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (ram, 0xbc12e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5a7023` | **MULTIEQUAL** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (ram, 0xbc12e8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x5a7027` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5a702a` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xffffffff, 4)` | Integer addition |
| 38 | `0x5a702a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 39 | `0x5a702f` | **CBRANCH** | `` | `(ram, 0x5a6fe0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5a7033` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x14, 4), (const, 0x8, 4)` | Integer addition |
| 41 | `0x5a7033` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 42 | `0x5a7033` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 43 | `0x5a7033` | **INDIRECT** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x5a7033` | **INDIRECT** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x5a7033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5a7039` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 47 | `0x5a7039` | **COPY** | `(ram, 0xbc12e4, 4)` | `(ram, 0xbc12e4, 4)` | Direct copy/assignment of a value |
| 48 | `0x5a7039` | **COPY** | `(ram, 0xbc12e8, 4)` | `(ram, 0xbc12e8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |