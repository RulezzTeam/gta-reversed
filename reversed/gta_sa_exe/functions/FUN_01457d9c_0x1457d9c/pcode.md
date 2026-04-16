# P-code Listing: `FUN_01457d9c`

> **Function:** `FUN_01457d9c` | **Entry:** `0x1457d9c` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01467d9c` | `0x1467d9c` | — | [method.md](../FUN_01467d9c_0x1467d9c/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1457dab` | **CALL** | `` | `(ram, 0x1467d9c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x1457dba` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0xff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x1457dc0` | **CALL** | `` | `(ram, 0x1467d9c, 8), (register, 0x0, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 3 | `0x1457dc8` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1457dce` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |