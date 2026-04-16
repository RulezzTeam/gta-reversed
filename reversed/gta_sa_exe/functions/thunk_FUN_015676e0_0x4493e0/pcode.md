# P-code Listing: `thunk_FUN_015676e0`

> **Function:** `thunk_FUN_015676e0` | **Entry:** `0x4493e0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `0x448ee0` | — | [method.md](../FUN_00448ee0_0x448ee0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| short * | short | — |
| undefined8 | undefined8 | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4493e0` | **COPY** | `(unique, 0x1000009e, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x15676ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x15676ed` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x15676f0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x15676fc` | **CBRANCH** | `` | `(ram, 0x15677cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1567704` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x156770a` | **BRANCH** | `` | `(ram, 0x1567710, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x1567710` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x1567710` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1567710` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1567710` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1567710` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x1567713` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x1567713` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x1567713` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x1567713` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1567717` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x1567718` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff83c, 4)` | Integer addition |
| | | | | | |
| 18 | `0x156771d` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x1567727` | **CBRANCH** | `` | `(ram, 0x15677c7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x156772d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000009e, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x156772f` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 22 | `0x156772f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1567731` | **CBRANCH** | `` | `(ram, 0x15677c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1567737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x156773b` | **CBRANCH** | `` | `(ram, 0x15677c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x1567744` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448ee0, 8), (register, 0xc, 4)` | Direct function call |
| 27 | `0x1567744` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x1567749` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x156774b` | **CBRANCH** | `` | `(ram, 0x15677c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x156774f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 31 | `0x156774f` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x1567754` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 33 | `0x1567754` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x1567754` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x1567757` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x156775b` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x1567763` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 38 | `0x1567763` | **CBRANCH** | `` | `(ram, 0x15677c3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x1567765` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4)` | Load value from memory address |
| 40 | `0x1567765` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x1567765` | **CAST** | `(unique, 0x100000aa, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1567768` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x156776c` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x156776c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x156776c` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x156776c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x156776c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x156776c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x156776c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x156776f` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 51 | `0x1567773` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 52 | `0x1567778` | **CALL** | `(unique, 0x100000b2, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 53 | `0x1567778` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1567778` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x156777d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b6, 4)` | Load value from memory address |
| 56 | `0x156777d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x156777d` | **CAST** | `(unique, 0x100000b6, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x1567780` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 59 | `0x1567780` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 60 | `0x1567780` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 61 | `0x1567780` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x1567784` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x1567791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x1567791` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1567794` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x1567794` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x15677a3` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4487d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 68 | `0x15677a3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x15677a3` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000096, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 70 | `0x15677a3` | **INT_RIGHT** | `(unique, 0x10000096, 8)` | `(unique, 0x100000be, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 71 | `0x15677a3` | **CAST** | `(unique, 0x100000be, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x15677a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x15677a8` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 74 | `0x15677aa` | **CBRANCH** | `` | `(ram, 0x15677db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x15677b0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 76 | `0x15677b0` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 77 | `0x15677b3` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 78 | `0x15677b4` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 79 | `0x15677bd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 80 | `0x15677bd` | **CBRANCH** | `` | `(ram, 0x156776c, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x15677c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x15677c7` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 83 | `0x15677c9` | **CBRANCH** | `` | `(ram, 0x156770c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x15677cf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x15677cf` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x15677d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 87 | `0x15677d8` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 88 | `0x15677de` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x15677e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 90 | `0x15677e4` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |