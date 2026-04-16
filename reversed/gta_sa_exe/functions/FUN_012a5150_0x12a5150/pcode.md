# P-code Listing: `FUN_012a5150`

> **Function:** `FUN_012a5150` | **Entry:** `0x12a5150` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_012a5280` | `0x12a5280` | — | [method.md](../FUN_012a5280_0x12a5280/method.md) | No |
| `FUN_012a4ea0` | `0x12a4ea0` | — | [method.md](../FUN_012a4ea0_0x12a4ea0/method.md) | No |
| `FUN_012a5010` | `0x12a5010` | — | [method.md](../FUN_012a5010_0x12a5010/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a5156` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a515e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a4ea0, 8), (register, 0x0, 4)` | Direct function call |
| 2 | `0x12a515e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x12a516a` | **INT_REM** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 4 | `0x12a517b` | **CALL** | `` | `(ram, 0x12a5010, 8), (register, 0x8, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 5 | `0x12a5183` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_REM** | Unsigned integer remainder / modulo |
| **RETURN** | Return from current function |