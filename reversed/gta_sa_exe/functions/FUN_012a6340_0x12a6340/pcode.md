# P-code Listing: `FUN_012a6340`

> **Function:** `FUN_012a6340` | **Entry:** `0x12a6340` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a63a0` | `0x12a63a0` | — | [method.md](../FUN_012a63a0_0x12a63a0/method.md) | No |
| `FUN_012a63e0` | `0x12a63e0` | — | [method.md](../FUN_012a63e0_0x12a63e0/method.md) | No |
| `FUN_00e3c2e0` | `0xe3c2e0` | — | [method.md](../FUN_00e3c2e0_0xe3c2e0/method.md) | No |
| `FUN_012a63c0` | `0x12a63c0` | — | [method.md](../FUN_012a63c0_0x12a63c0/method.md) | No |
| `FUN_012a6280` | `0x12a6280` | — | [method.md](../FUN_012a6280_0x12a6280/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a6351` | **CALL** | `` | `(ram, 0x12a63a0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x12a6362` | **CALL** | `` | `(ram, 0x12a63e0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0x12a636d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xe3c2e0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x12a6375` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x12a6379` | **CBRANCH** | `` | `(ram, 0x12a6382, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x12a637b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x12a6380` | **BRANCH** | `` | `(ram, 0x12a639a, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x12a6388` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a63c0, 8)` | Direct function call |
| | | | | | |
| 8 | `0x12a6395` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a6280, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x12a639a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x12a639d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |