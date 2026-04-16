# P-code Listing: `FUN_012a3da0`

> **Function:** `FUN_012a3da0` | **Entry:** `0x12a3da0` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a3d80` | `0x12a3d80` | — | [method.md](../FUN_012a3d80_0x12a3d80/method.md) | No |
| `FUN_0108a750` | `0x108a750` | — | [method.md](../FUN_0108a750_0x108a750/method.md) | No |
| `FUN_0108a710` | `0x108a710` | — | [method.md](../FUN_0108a710_0x108a710/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a3daa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a3d80, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a3db1` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 2 | `0x12a3db1` | **CBRANCH** | `` | `(ram, 0x12a3db8, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x12a3db3` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x12a3db6` | **BRANCH** | `` | `(ram, 0x12a3dcf, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x12a3dc0` | **CALL** | `` | `(ram, 0x108a750, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x12a3dca` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x108a710, 8)` | Direct function call |
| | | | | | |
| 7 | `0x12a3dcf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x12a3dd2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |