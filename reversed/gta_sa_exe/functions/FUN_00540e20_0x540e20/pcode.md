# P-code Listing: `FUN_00540e20`

> **Function:** `FUN_00540e20` | **Entry:** `0x540e20` | **Total ops:** 45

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
| 0 | `0x540e20` | **INT_ADD** | `(unique, 0x1000000f, 4)` | `(register, 0x4, 4), (const, 0x10e, 4)` | Integer addition |
| 1 | `0x540e20` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x540e20` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 3 | `0x540e20` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000000f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x540e28` | **CBRANCH** | `` | `(ram, 0x540e30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x540e2a` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x540e2d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 7 | `0x540e2d` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 8 | `0x540e2d` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 9 | `0x540e2d` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x540e36` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x540e38` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb73403, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x540e3a` | **CBRANCH** | `` | `(ram, 0x540e46, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x540e42` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6ec2e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x540e44` | **CBRANCH** | `` | `(ram, 0x540e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x540e4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x540e4c` | **CBRANCH** | `` | `(ram, 0x540e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x540e4e` | **INT_ADD** | `(unique, 0x10000013, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Integer addition |
| 18 | `0x540e4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x540e4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000013, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x540e54` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x540e56` | **CBRANCH** | `` | `(ram, 0x540e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x540e58` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x540e5a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 24 | `0x540e5a` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 25 | `0x540e5a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 26 | `0x540e5a` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x540e62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8cd782, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 28 | `0x540e64` | **CBRANCH** | `` | `(ram, 0x540e6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x540e66` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer addition |
| 30 | `0x540e66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x540e66` | **COPY** | `(register, 0x0, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| 32 | `0x540e66` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x540e6a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 34 | `0x540e6a` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 35 | `0x540e6a` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 36 | `0x540e6a` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x540e6d` | **INT_ADD** | `(unique, 0x10000017, 4)` | `(register, 0x4, 4), (const, 0x6, 4)` | Integer addition |
| 38 | `0x540e6d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x540e6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000017, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x540e71` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 41 | `0x540e71` | **COPY** | `(ram, 0x8cd782, 1)` | `(ram, 0x8cd782, 1)` | Direct copy/assignment of a value |
| 42 | `0x540e71` | **COPY** | `(ram, 0xb6ec2e, 1)` | `(ram, 0xb6ec2e, 1)` | Direct copy/assignment of a value |
| 43 | `0x540e71` | **COPY** | `(ram, 0xb73403, 1)` | `(ram, 0xb73403, 1)` | Direct copy/assignment of a value |
| 44 | `0x540e71` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |