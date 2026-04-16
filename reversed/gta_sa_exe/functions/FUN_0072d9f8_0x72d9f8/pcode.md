# P-code Listing: `FUN_0072d9f8`

> **Function:** `FUN_0072d9f8` | **Entry:** `0x72d9f8` | **Total ops:** 25

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072d850` | `0x72d850` | — | [method.md](../FUN_0072d850_0x72d850/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| short * | short | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72da00` | **COPY** | `(stack, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x72da04` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x72da04` | **CBRANCH** | `` | `(ram, 0x72da5a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x72da12` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc81c90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x72da1b` | **BRANCH** | `` | `(ram, 0x72da20, 1)` | Unconditional jump to target address |
| 5 | `0x72da1b` | **COPY** | `(unique, 0x10000027, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x72da20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x72da20` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (stack, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x72da20` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000027, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x72da30` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72d850, 8), (stack, 0xc, 4), (stack, 0x10, 4), (s...` | Direct function call |
| 10 | `0x72da30` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x72da35` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x72da37` | **CBRANCH** | `` | `(ram, 0x72da40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x72da39` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x72da39` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 15 | `0x72da3c` | **INT_OR** | `(unique, 0xa300, 4)` | `(stack, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 16 | `0x72da40` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 17 | `0x72da44` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x72da47` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 19 | `0x72da47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x72da4c` | **CBRANCH** | `` | `(ram, 0x72da20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x72da4e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x72da59` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 23 | `0x72da5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x72da63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |