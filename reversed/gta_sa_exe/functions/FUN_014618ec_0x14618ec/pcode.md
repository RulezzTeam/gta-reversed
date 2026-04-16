# P-code Listing: `FUN_014618ec`

> **Function:** `FUN_014618ec` | **Entry:** `0x14618ec` | **Total ops:** 18

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01461b9c` | `0x1461b9c` | — | [method.md](../FUN_01461b9c_0x1461b9c/method.md) | No |
| `FUN_0146197c` | `0x146197c` | — | [method.md](../FUN_0146197c_0x146197c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14618f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x14618fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x1461901` | **CBRANCH** | `` | `(ram, 0x1461905, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x1461905` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x146190c` | **BRANCH** | `` | `(ram, 0x1461917, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1461911` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 6 | `0x1461917` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x146191d` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 8 | `0x146191d` | **CBRANCH** | `` | `(ram, 0x1461921, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x146192c` | **INT_ADD** | `(unique, 0x10000047, 4)` | `(register, 0x4, 4), (const, 0x134, 4)` | Integer addition |
| 10 | `0x146192c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x146192c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 12 | `0x146192c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1461933` | **CBRANCH** | `` | `(ram, 0x146194f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x1461948` | **CALL** | `` | `(ram, 0x1461b9c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 15 | `0x146194d` | **BRANCH** | `` | `(ram, 0x1461967, 1)` | Unconditional jump to target address |
| | | | | | |
| 16 | `0x1461962` | **CALL** | `` | `(ram, 0x146197c, 8), (stack, 0x4, 4), (stack, 0x8, 4), (s...` | Direct function call |
| | | | | | |
| 17 | `0x146196a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |