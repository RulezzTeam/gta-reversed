# P-code Listing: `FUN_00d582f0`

> **Function:** `FUN_00d582f0` | **Entry:** `0xd582f0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |
| `FUN_01139810` | `0x1139810` | — | [method.md](../FUN_01139810_0x1139810/method.md) | No |
| `FUN_01139730` | `0x1139730` | — | [method.md](../FUN_01139730_0x1139730/method.md) | No |
| `FUN_011398f0` | `0x11398f0` | — | [method.md](../FUN_011398f0_0x11398f0/method.md) | No |
| `FUN_01139150` | `0x1139150` | — | [method.md](../FUN_01139150_0x1139150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd582fd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x1393bfc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0xd58304` | **CBRANCH** | `` | `(ram, 0xd5830a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0xd58306` | **COPY** | `(unique, 0x10000082, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xd58308` | **BRANCH** | `` | `(ram, 0xd58366, 1)` | Unconditional jump to target address |
| | | | | | |
| 4 | `0xd58315` | **CALL** | `` | `(ram, 0xd44440, 8), (unique, 0x1000007e, 4)` | Direct function call |
| 5 | `0xd58315` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xd58315` | **PTRSUB** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4), (const, 0x15395c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0xd5831c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xd446c0, 8)` | Direct function call |
| 8 | `0xd5831c` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0xd58326` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139810, 8), (const, 0x0, 4), (const, 0x1, 4), (r...` | Direct function call |
| 10 | `0xd58326` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0xd58330` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 12 | `0xd58337` | **CBRANCH** | `` | `(ram, 0xd5833d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0xd58339` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0xd5833b` | **BRANCH** | `` | `(ram, 0xd58366, 1)` | Unconditional jump to target address |
| | | | | | |
| 15 | `0xd5833d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1139730, 8)` | Direct function call |
| 16 | `0xd5833d` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(register, 0x0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0xd58342` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xb7, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0xd58347` | **CBRANCH** | `` | `(ram, 0xd58364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0xd5834f` | **CALL** | `` | `(ram, 0x11398f0, 8), (ram, 0x1393bfc, 4)` | Direct function call |
| 20 | `0xd5834f` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0xd5835b` | **CALL** | `` | `(ram, 0x1139150, 8), (ram, 0x1393bfc, 4)` | Direct function call |
| 22 | `0xd5835b` | **INDIRECT** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0xd58360` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0xd58362` | **BRANCH** | `` | `(ram, 0xd58366, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0xd58364` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0xd58366` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000082, 4), (register, 0x0, 4), (register, 0...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0xd58366` | **MULTIEQUAL** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4), (register, 0x0, 4), (ram, 0x1393bfc,...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0xd58369` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0xd58369` | **COPY** | `(ram, 0x1393bfc, 4)` | `(ram, 0x1393bfc, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |