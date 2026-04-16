# P-code Listing: `FUN_00617430`

> **Function:** `FUN_00617430` | **Entry:** `0x617430` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004a8eb0` | `0x4a8eb0` | — | [method.md](../FUN_004a8eb0_0x4a8eb0/method.md) | No |
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61743d` | **CALL** | `` | `(ram, 0x4a8eb0, 8)` | Direct function call |
| | | | | | |
| 1 | `0x617442` | **COPY** | `(register, 0xc, 4)` | `(const, 0x80, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x617447` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x617447` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x61744a` | **CALL** | `` | `(ram, 0x4a8df0, 8), (register, 0x18, 4)` | Direct function call |
| | | | | | |
| 5 | `0x61744f` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| | | | | | |
| 6 | `0x617455` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 7 | `0x617455` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x617456` | **CBRANCH** | `` | `(ram, 0x617447, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x61745b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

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