# P-code Listing: `FUN_007189b0`

> **Function:** `FUN_007189b0` | **Entry:** `0x7189b0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00727240` | `0x727240` | — | [method.md](../FUN_00727240_0x727240/method.md) | No |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_00731cd0` | `0x731cd0` | — | [method.md](../FUN_00731cd0_0x731cd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7189b7` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 1 | `0x7189c1` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 2 | `0x7189cb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000005f, 4)` | Direct function call |
| 3 | `0x7189cb` | **COPY** | `(unique, 0x1000005f, 4)` | `(const, 0x86a65c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x7189d1` | **CALL** | `` | `(ram, 0x731cd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 5 | `0x7189de` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x7189e3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7189e5` | **CALL** | `` | `(ram, 0x727240, 8)` | Direct function call |
| | | | | | |
| 8 | `0x7189ed` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x7189ed` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x7189ee` | **CBRANCH** | `` | `(ram, 0x7189e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7189f5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x1000005b, 4)` | Direct function call |
| 12 | `0x7189f5` | **COPY** | `(unique, 0x1000005b, 4)` | `(const, 0x86a620, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x7189fb` | **CALL** | `` | `(ram, 0x731cd0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 14 | `0x718a05` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |