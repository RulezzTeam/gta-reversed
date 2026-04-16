# P-code Listing: `FUN_01088210`

> **Function:** `FUN_01088210` | **Entry:** `0x1088210` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01137d10` | `0x1137d10` | — | [method.md](../FUN_01137d10_0x1137d10/method.md) | No |
| `FUN_01138bd0` | `0x1138bd0` | — | [method.md](../FUN_01138bd0_0x1138bd0/method.md) | No |
| `FUN_01138a00` | `0x1138a00` | — | [method.md](../FUN_01138a00_0x1138a00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088213` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d10, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1088218` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x108821a` | **CBRANCH** | `` | `(ram, 0x1088220, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x108821c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x108821e` | **BRANCH** | `` | `(ram, 0x1088245, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x1088222` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138bd0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x108822a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x108822c` | **CBRANCH** | `` | `(ram, 0x1088240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x1088230` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138a00, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x1088238` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x108823a` | **CBRANCH** | `` | `(ram, 0x1088240, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1088240` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1088245` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1088245` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x1088246` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x1088246` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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