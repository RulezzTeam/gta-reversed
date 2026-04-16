# P-code Listing: `FUN_012460c0`

> **Function:** `FUN_012460c0` | **Entry:** `0x12460c0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0113f1c0` | `0x113f1c0` | — | [method.md](../FUN_0113f1c0_0x113f1c0/method.md) | No |
| `FUN_012446f0` | `0x12446f0` | — | [method.md](../FUN_012446f0_0x12446f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12460c3` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 1 | `0x12460c7` | **CALL** | `(unique, 0x1000002b, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x12460c7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x12460cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x12460d2` | **CALL** | `(unique, 0x1000002f, 4)` | `(ram, 0x12446f0, 8), (unique, 0x17200, 4)` | Direct function call |
| 5 | `0x12460d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x12460da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x12460dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x12460df` | **CBRANCH** | `` | `(ram, 0x12460f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x12460e5` | **CALL** | `(unique, 0x10000033, 4)` | `(ram, 0x113f1c0, 8), (stack, 0x4, 4)` | Direct function call |
| 10 | `0x12460e5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x12460ed` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x12460f2` | **BRANCH** | `` | `(ram, 0x12460c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x12460f4` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x12460f8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |