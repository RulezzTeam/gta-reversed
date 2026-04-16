# P-code Listing: `FUN_0113fc50`

> **Function:** `FUN_0113fc50` | **Entry:** `0x113fc50` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113f930` | `0x113f930` | — | [method.md](../FUN_0113f930_0x113f930/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x113fc54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x113fc58` | **CBRANCH** | `` | `(ram, 0x113fc61, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x113fc5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x113fc5f` | **BRANCH** | `` | `(ram, 0x113fcb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0x113fc64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 5 | `0x113fc64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x113fc67` | **CBRANCH** | `` | `(ram, 0x113fc70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x113fc69` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x113fc6e` | **BRANCH** | `` | `(ram, 0x113fcb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 9 | `0x113fc73` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x113fc7a` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x113fc81` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x113fc88` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x113fc8f` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x113fc96` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x113fc9d` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x113fca9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x113f930, 8), (stack, 0x4, 4), (stack, 0x8, 4), (r...` | Direct function call |
| | | | | | |
| 17 | `0x113fcb7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x113fcba` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |