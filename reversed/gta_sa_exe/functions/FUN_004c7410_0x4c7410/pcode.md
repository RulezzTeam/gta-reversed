# P-code Listing: `FUN_004c7410`

> **Function:** `FUN_004c7410` | **Entry:** `0x4c7410` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `0x749dc0` | — | [method.md](../FUN_00749dc0_0x749dc0/method.md) | No |
| `FUN_007f05a0` | `0x7f05a0` | — | [method.md](../FUN_007f05a0_0x7f05a0/method.md) | No |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c7413` | **INT_ADD** | `(unique, 0x1000006b, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 1 | `0x4c7413` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4c7413` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c741a` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4c741e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 5 | `0x4c741e` | **CBRANCH** | `` | `(ram, 0x4c744d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x4c7422` | **INT_ADD** | `(unique, 0x1000006f, 4)` | `(register, 0x4, 4), (const, 0x2f4, 4)` | Integer addition |
| 7 | `0x4c7422` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4c7428` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 9 | `0x4c7428` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4c7428` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6800, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x4c742a` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 12 | `0x4c742a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4c742a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4c742e` | **CALL** | `` | `(ram, 0x749dc0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 15 | `0x4c7434` | **CALL** | `` | `(ram, 0x7f05a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 16 | `0x4c7439` | **INT_ADD** | `(unique, 0x10000077, 4)` | `(register, 0x4, 4), (const, 0x30c, 4)` | Integer addition |
| 17 | `0x4c7439` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4c7439` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4c7439` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x4c7443` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 21 | `0x4c7444` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4c7449` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 23 | `0x4c7449` | **CBRANCH** | `` | `(ram, 0x4c7428, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4c7456` | **INT_ADD** | `(unique, 0x1000007b, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 25 | `0x4c7456` | **CAST** | `(register, 0x14, 4)` | `(unique, 0x1000007b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4c745d` | **CALL** | `` | `(ram, 0x821e02, 8), (register, 0x14, 4), (const, 0x20, 4)...` | Direct function call |
| 27 | `0x4c745d` | **PTRSUB** | `(unique, 0x10000063, 4)` | `(const, 0x0, 4), (const, 0x4c7400, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4c745d` | **CAST** | `(unique, 0x1000007f, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x4c7464` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |