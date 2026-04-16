# P-code Listing: `FUN_00539376`

> **Function:** `FUN_00539376` | **Entry:** `0x539376` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `0x4a9be0` | — | [method.md](../FUN_004a9be0_0x4a9be0/method.md) | No |
| `FUN_004aa2f0` | `0x4aa2f0` | — | [method.md](../FUN_004aa2f0_0x4aa2f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x539376` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 1 | `0x539376` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x539376` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x53937b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 4 | `0x53937b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point equality comparison |
| | | | | | |
| 5 | `0x539383` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x539386` | **CBRANCH** | `` | `(ram, 0x539399, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x539392` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x85aa8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x539397` | **BRANCH** | `` | `(ram, 0x5393c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x539399` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 10 | `0x539399` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x539399` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x53939c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| 13 | `0x53939c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point equality comparison |
| | | | | | |
| 14 | `0x5393a4` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x5393a7` | **CBRANCH** | `` | `(ram, 0x5393ba, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5393b3` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x85aa80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x5393b8` | **BRANCH** | `` | `(ram, 0x5393c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x5393c4` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x85aa74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5393c9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x5393ce` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4a9be0, 8), (stack, 0xfffffffffffffff0, 4), (stac...` | Direct function call |
| 21 | `0x5393ce` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x5393d5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x5393d7` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(register, 0x18, 4), (const, 0x24, 4)` | Integer addition |
| 24 | `0x5393d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 25 | `0x5393d7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x5393d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5393db` | **CBRANCH** | `` | `(ram, 0x5393e2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5393dd` | **CALL** | `` | `(ram, 0x4aa2f0, 8)` | Direct function call |
| 29 | `0x5393dd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x5393e2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 31 | `0x5393e2` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 32 | `0x5393e2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |