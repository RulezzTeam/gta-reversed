# P-code Listing: `FUN_012438a0`

> **Function:** `FUN_012438a0` | **Entry:** `0x12438a0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00e3c910` | `0xe3c910` | — | [method.md](../FUN_00e3c910_0xe3c910/method.md) | No |
| `FUN_01243c60` | `0x1243c60` | — | [method.md](../FUN_01243c60_0x1243c60/method.md) | No |
| `FUN_01244610` | `0x1244610` | — | [method.md](../FUN_01244610_0x1244610/method.md) | No |
| `FUN_01244640` | `0x1244640` | — | [method.md](../FUN_01244640_0x1244640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12438aa` | **CALL** | `` | `(ram, 0xe3c910, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12438b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (unique, 0x1000003...` | Store value to memory address |
| 2 | `0x12438b2` | **PTRSUB** | `(unique, 0x10000035, 4)` | `(const, 0x0, 4), (const, 0x154cb68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x12438be` | **CALL** | `` | `(ram, 0x1243c60, 8)` | Direct function call |
| | | | | | |
| 4 | `0x12438c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x12438c7` | **CBRANCH** | `` | `(ram, 0x12438d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x12438c9` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x12438d0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x12438d3` | **CALL** | `` | `(ram, 0x1244610, 8)` | Direct function call |
| | | | | | |
| 9 | `0x12438df` | **CALL** | `` | `(ram, 0x1244640, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 10 | `0x12438e4` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x12438ea` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |