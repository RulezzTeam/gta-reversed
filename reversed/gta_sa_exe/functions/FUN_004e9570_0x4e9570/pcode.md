# P-code Listing: `FUN_004e9570`

> **Function:** `FUN_004e9570` | **Entry:** `0x4e9570` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e9571` | **INT_SEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x4e9578` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x5c, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4e957c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000037, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4e957c` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x8cadd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4e9582` | **MULTIEQUAL** | `(ram, 0x8c8b88, 4)` | `(ram, 0x8c8b88, 4), (ram, 0x8c8b88, 4), (ram, 0x8c8b88, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4e9582` | **MULTIEQUAL** | `(ram, 0x8c8b8c, 4)` | `(ram, 0x8c8b8c, 4), (ram, 0x8c8b8c, 4), (ram, 0x8c8b8c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x4e9590` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (ram, 0x8c8b88, 4), (ram, 0x8c8b8c, 4)` | Direct function call |
| 7 | `0x4e9590` | **INDIRECT** | `(ram, 0x8c8b88, 4)` | `(ram, 0x8c8b88, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4e9590` | **INDIRECT** | `(ram, 0x8c8b8c, 4)` | `(ram, 0x8c8b8c, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4e9598` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4e959c` | **COPY** | `(unique, 0x1000004f, 4)` | `(unique, 0x10000053, 4)` | Direct copy/assignment of a value |
| 11 | `0x4e959c` | **CAST** | `(unique, 0x10000053, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e95a0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 13 | `0x4e95a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 14 | `0x4e95a0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4e95a0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000004f, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4e95a2` | **CBRANCH** | `` | `(ram, 0x4e9582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4e95a4` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x4e95a5` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4e95ab` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x17, 4)` | Signed integer less-than (<) |
| 20 | `0x4e95ab` | **CBRANCH** | `` | `(ram, 0x4e95a0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x4e95b3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4e95b5` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xb620c0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4e95b5` | **INT_MULT** | `(unique, 0x10000043, 4)` | `(register, 0x18, 4), (const, 0x28, 4)` | Integer multiplication |
| 24 | `0x4e95b5` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000043, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x4e95bb` | **BRANCH** | `` | `(ram, 0x4e95c0, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4e95c0` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 27 | `0x4e95c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 28 | `0x4e95c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4e95c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4e95c2` | **CBRANCH** | `` | `(ram, 0x4e9582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x4e95c4` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 32 | `0x4e95c5` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x4e95cb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x27, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 34 | `0x4e95cb` | **CBRANCH** | `` | `(ram, 0x4e95c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4e95cf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x4e95cf` | **COPY** | `(ram, 0x8c8b88, 4)` | `(ram, 0x8c8b88, 4)` | Direct copy/assignment of a value |
| 37 | `0x4e95cf` | **COPY** | `(ram, 0x8c8b8c, 4)` | `(ram, 0x8c8b8c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |