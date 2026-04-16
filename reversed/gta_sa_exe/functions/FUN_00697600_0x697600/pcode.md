# P-code Listing: `FUN_00697600`

> **Function:** `FUN_00697600` | **Entry:** `0x697600` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00538f40` | `0x538f40` | — | [method.md](../FUN_00538f40_0x538f40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x697605` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x697605` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x697605` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x697608` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x69760a` | **CBRANCH** | `` | `(ram, 0x697611, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x69760c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 6 | `0x69760f` | **BRANCH** | `` | `(ram, 0x697614, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x697611` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x697614` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x69761e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538f40, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 10 | `0x697625` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x697627` | **CBRANCH** | `` | `(ram, 0x69767a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x697629` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x697629` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x697629` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x69762c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x69762e` | **CBRANCH** | `` | `(ram, 0x697635, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x697630` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x697630` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x697633` | **BRANCH** | `` | `(ram, 0x697638, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x697635` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x697635` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x697638` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x697638` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x69763a` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x69763a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x69763a` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x69763a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x69763d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x69763d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x697640` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x697640` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x697640` | **FLOAT_SUB** | `(unique, 0x10000079, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 33 | `0x697640` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x697643` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x697643` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x697646` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 37 | `0x697646` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x697646` | **FLOAT_SUB** | `(unique, 0x10000095, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x697646` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x69764b` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000095, 4), (unique, 0x10000095, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x69764f` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x1000001d, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x697651` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (unique, 0x1000008d, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x697655` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000079, 4), (unique, 0x10000079, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x697657` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x697665` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x43c80000, 4), (unique, 0x10000045, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x697672` | **CBRANCH** | `` | `(ram, 0x69767a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x697674` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x697677` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x69767a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x69767d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |