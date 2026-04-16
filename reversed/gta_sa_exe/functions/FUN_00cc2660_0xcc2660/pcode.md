# P-code Listing: `FUN_00cc2660`

> **Function:** `FUN_00cc2660` | **Entry:** `0xcc2660` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01244c20` | `0x1244c20` | — | [method.md](../FUN_01244c20_0x1244c20/method.md) | No |
| `FUN_00cc09f0` | `0xcc09f0` | — | [method.md](../FUN_00cc09f0_0xcc09f0/method.md) | No |
| `FUN_01244700` | `0x1244700` | — | [method.md](../FUN_01244700_0x1244700/method.md) | No |
| `FUN_00cc1340` | `0xcc1340` | — | [method.md](../FUN_00cc1340_0xcc1340/method.md) | No |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_0113f660` | `0x113f660` | — | [method.md](../FUN_0113f660_0x113f660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc266c` | **CALL** | `(unique, 0x10000057, 4)` | `(ram, 0x1244c20, 8)` | Direct function call |
| 1 | `0xcc266c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0xcc2671` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0xcc2679` | **INT_ADD** | `(unique, 0x1000005b, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 4 | `0xcc2679` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0xcc2679` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0xcc267f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0xcc267f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0xcc2683` | **CALL** | `(unique, 0x1000005f, 4)` | `(ram, 0xcc09f0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 9 | `0xcc2683` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000005f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0xcc268b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 11 | `0xcc268e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0xcc2690` | **CBRANCH** | `` | `(ram, 0xcc26de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xcc2696` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1244700, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| | | | | | |
| 14 | `0xcc26a6` | **CALL** | `(register, 0x0, 1)` | `(ram, 0xcc1340, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 15 | `0xcc26ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0xcc26b0` | **CBRANCH** | `` | `(ram, 0xcc26cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0xcc26b5` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0xcc26bc` | **CALL** | `(unique, 0x10000067, 4)` | `(ram, 0x113f1c0, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 19 | `0xcc26bc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000067, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0xcc26c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0xcc26c9` | **BRANCH** | `` | `(ram, 0xcc26dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0xcc26cf` | **CALL** | `(unique, 0x10000063, 4)` | `(ram, 0x113f660, 8), (stack, 0xfffffffffffffff4, 4)` | Direct function call |
| 23 | `0xcc26cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000063, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0xcc26d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0xcc26de` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0xcc26e4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |