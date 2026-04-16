# P-code Listing: `FUN_00699dd0`

> **Function:** `FUN_00699dd0` | **Entry:** `0x699dd0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005f69b0` | `0x5f69b0` | — | [method.md](../FUN_005f69b0_0x5f69b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x699dd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x699ddf` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x699de1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x699de4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 4 | `0x699de9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x699deb` | **CBRANCH** | `` | `(ram, 0x699dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x699df0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5f69b0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 7 | `0x699df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x699df7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 9 | `0x699df7` | **INT_ADD** | `(unique, 0x10000041, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x699df7` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x10000041, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x699dfb` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 12 | `0x699dfb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x699dfb` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 14 | `0x699dfd` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x699e01` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 4), (const, 0x7, 4)` | Signed integer less-than (<) |
| 16 | `0x699e01` | **CBRANCH** | `` | `(ram, 0x699de1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x699e03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x699e08` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (const, 0x1e, 4)` | Signed integer less-than (<) |
| 19 | `0x699e08` | **CBRANCH** | `` | `(ram, 0x699e19, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x699e0f` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x699e0f` | **PTRADD** | `(unique, 0x7400, 4)` | `(register, 0x4, 4), (unique, 0x1000004d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x699e13` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x1e, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 23 | `0x699e15` | **COPY** | `(unique, 0x10000059, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x699e17` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x699e17` | **CBRANCH** | `` | `(ram, 0x699e19, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x699e17` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x699e17` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x699e17` | **BRANCH** | `` | `(ram, 0x699e17, 1)` | Unconditional jump to target address |
| 29 | `0x699e17` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x699e17` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x699e17` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x699e17` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x699e1c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |