# P-code Listing: `FUN_00659990`

> **Function:** `FUN_00659990` | **Entry:** `0x659990` | **Total ops:** 51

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
| 0 | `0x659995` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x659995` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x659995` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x659998` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x65999a` | **CBRANCH** | `` | `(ram, 0x6599a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x65999c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 6 | `0x65999f` | **BRANCH** | `` | `(ram, 0x6599a4, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x6599a1` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 8 | `0x6599a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x6599ae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x538f40, 8), (register, 0x0, 4), (const, 0x0, 4), ...` | Direct function call |
| | | | | | |
| 10 | `0x6599b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x6599b7` | **CBRANCH** | `` | `(ram, 0x659a02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x6599b9` | **INT_ADD** | `(unique, 0x100000b9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x6599b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x6599b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x6599bc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x6599be` | **CBRANCH** | `` | `(ram, 0x6599c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x6599c0` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 18 | `0x6599c0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6599c3` | **BRANCH** | `` | `(ram, 0x6599c8, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x6599c5` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 21 | `0x6599c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x6599c8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 23 | `0x6599c8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x6599ca` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 25 | `0x6599ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x6599ca` | **FLOAT_SUB** | `(unique, 0x1000001d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 27 | `0x6599ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x6599cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x6599cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x6599d0` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 31 | `0x6599d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6599d0` | **FLOAT_SUB** | `(unique, 0x1000006d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 33 | `0x6599d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x6599d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x6599d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6599d6` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 37 | `0x6599d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x6599d6` | **FLOAT_SUB** | `(unique, 0x10000089, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x6599d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6599db` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0x10000089, 4), (unique, 0x10000089, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x6599df` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(unique, 0x1000001d, 4), (unique, 0x1000001d, 4)` | Floating-point multiplication |
| | | | | | |
| 42 | `0x6599e1` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000081, 4)` | Floating-point addition |
| | | | | | |
| 43 | `0x6599e5` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x1000006d, 4), (unique, 0x1000006d, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x6599e7` | **FLOAT_ADD** | `(unique, 0x10000045, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000039, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x6599e9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000045, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| | | | | | |
| 46 | `0x6599fa` | **CBRANCH** | `` | `(ram, 0x659a02, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x6599fc` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x6599ff` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x659a02` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x659a05` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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