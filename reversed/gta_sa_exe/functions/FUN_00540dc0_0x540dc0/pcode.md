# P-code Listing: `FUN_00540dc0`

> **Function:** `FUN_00540dc0` | **Entry:** `0x540dc0` | **Total ops:** 41

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540dc0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x540dc0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2 | `0x540dc0` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x87, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x540dc8` | **CBRANCH** | `` | `(ram, 0x540dd0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x540dca` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x540dcd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 6 | `0x540dcd` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 7 | `0x540dcd` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 8 | `0x540dcd` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x540dd6` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x540dd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73403, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 11 | `0x540dda` | **CBRANCH** | `` | `(ram, 0x540de6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x540de2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x540de4` | **CBRANCH** | `` | `(ram, 0x540e10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x540dea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x540dec` | **CBRANCH** | `` | `(ram, 0x540dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x540dee` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 17 | `0x540dee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x540dee` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x540df4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x540df6` | **CBRANCH** | `` | `(ram, 0x540dfd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x540df8` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x540dfa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 23 | `0x540dfa` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 24 | `0x540dfa` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 25 | `0x540dfa` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x540e02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cd782, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x540e04` | **CBRANCH** | `` | `(ram, 0x540e0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x540e06` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 29 | `0x540e06` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x540e09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 31 | `0x540e09` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 32 | `0x540e09` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 33 | `0x540e09` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x540e0c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x540e0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x540e10` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 37 | `0x540e10` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 38 | `0x540e10` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 39 | `0x540e10` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| 40 | `0x540e10` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |