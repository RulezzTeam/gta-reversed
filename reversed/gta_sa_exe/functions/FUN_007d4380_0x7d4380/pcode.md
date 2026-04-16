# P-code Listing: `FUN_007d4380`

> **Function:** `FUN_007d4380` | **Entry:** `0x7d4380` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d13b0` | `0x7d13b0` | — | [method.md](../FUN_007d13b0_0x7d13b0/method.md) | No |
| `FUN_007d3e90` | `0x7d3e90` | — | [method.md](../FUN_007d3e90_0x7d3e90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d4380` | **COPY** | `(unique, 0x10000049, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7d4387` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7d13b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 2 | `0x7d438c` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(stack, 0x4, 4), (const, 0xcc, 4)` | Integer addition |
| 3 | `0x7d438c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 4 | `0x7d438c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x7d4397` | **INT_ADD** | `(unique, 0x10000075, 4)` | `(stack, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 6 | `0x7d4397` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7 | `0x7d4397` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000075, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d439d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 9 | `0x7d439d` | **CBRANCH** | `` | `(ram, 0x7d43d0, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7d439d` | **COPY** | `(unique, 0x10000055, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 11 | `0x7d439d` | **COPY** | `(unique, 0x10000061, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 12 | `0x7d439d` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7d43a9` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x10000040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x7d43ab` | **CBRANCH** | `` | `(ram, 0x7d43c3, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7d43ab` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x1000004d, 4), (unique, 0x10000051, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7d43ab` | **MULTIEQUAL** | `(unique, 0x10000045, 4)` | `(unique, 0x10000059, 4), (unique, 0x1000005d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7d43ab` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000069, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x7d43af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000045, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7d43b5` | **CALL** | `` | `(ram, 0x7d3e90, 8), (unique, 0x10000049, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 20 | `0x7d43bd` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000045, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7d43c0` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x10000040, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 22 | `0x7d43c1` | **COPY** | `(unique, 0x1000004d, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 23 | `0x7d43c1` | **COPY** | `(unique, 0x10000059, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 24 | `0x7d43c1` | **COPY** | `(unique, 0x10000065, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x7d43c7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 26 | `0x7d43c7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x7d43cc` | **CBRANCH** | `` | `(ram, 0x7d43a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7d43cc` | **COPY** | `(unique, 0x10000051, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 29 | `0x7d43cc` | **COPY** | `(unique, 0x1000005d, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 30 | `0x7d43cc` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7d43d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |