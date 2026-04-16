# P-code Listing: `FUN_00531e20`

> **Function:** `FUN_00531e20` | **Entry:** `0x531e20` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0052f390` | `0x52f390` | — | [method.md](../FUN_0052f390_0x52f390/method.md) | No |
| `FUN_0052f450` | `0x52f450` | — | [method.md](../FUN_0052f450_0x52f450/method.md) | No |
| `FUN_0052fe10` | `0x52fe10` | — | [method.md](../FUN_0052fe10_0x52fe10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x531e27` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x531e29` | **INT_MULT** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x531e31` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0xb74, 4)` | Integer addition |
| 3 | `0x531e31` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 4 | `0x531e31` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x531e38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 6 | `0x531e38` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| 7 | `0x531e38` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x531e38` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x531e3a` | **CBRANCH** | `` | `(ram, 0x531e4f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x531e3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x531e3e` | **CBRANCH** | `` | `(ram, 0x531e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x531e40` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x531e43` | **CBRANCH** | `` | `(ram, 0x531e75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x531e45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x531e48` | **CBRANCH** | `` | `(ram, 0x531e5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x531e4a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x531e4d` | **CBRANCH** | `` | `(ram, 0x531e6a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x531e4f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 19 | `0x531e50` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x531e56` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x3, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 21 | `0x531e56` | **CBRANCH** | `` | `(ram, 0x531e38, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x531e5a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x531e5c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 24 | `0x531e60` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f390, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 25 | `0x531e67` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x531e6b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52f450, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 27 | `0x531e72` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 28 | `0x531e77` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x52fe10, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 29 | `0x531e7e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **CALL** | Direct function call |