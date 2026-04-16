# P-code Listing: `FUN_0114cd90`

> **Function:** `FUN_0114cd90` | **Entry:** `0x114cd90` | **Total ops:** 13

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x114cd93` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1137d10, 8)` | Direct function call |
| | | | | | |
| 1 | `0x114cd98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x114cd9a` | **CBRANCH** | `` | `(ram, 0x114cda0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x114cd9c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x114cd9e` | **BRANCH** | `` | `(ram, 0x114cdb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x114cda2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1138bd0, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x114cdaa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x114cdac` | **CBRANCH** | `` | `(ram, 0x114cdb5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x114cdae` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x114cdb3` | **BRANCH** | `` | `(ram, 0x114cdb7, 1)` | Unconditional jump to target address |
| | | | | | |
| 10 | `0x114cdb5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x114cdb7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x114cdb8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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