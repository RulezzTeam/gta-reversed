# P-code Listing: `FUN_012a4a70`

> **Function:** `FUN_012a4a70` | **Entry:** `0x12a4a70` | **Total ops:** 6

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
| `FUN_010983a0` | `0x10983a0` | — | [method.md](../FUN_010983a0_0x10983a0/method.md) | No |
| `FUN_012a4ab0` | `0x12a4ab0` | — | [method.md](../FUN_012a4ab0_0x12a4ab0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12a4a76` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x12a5280, 8)` | Direct function call |
| | | | | | |
| 1 | `0x12a4a7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x10983a0, 8), (register, 0x0, 4)` | Direct function call |
| 2 | `0x12a4a7e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x12a4a8a` | **INT_REM** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 4 | `0x12a4a9f` | **CALL** | `` | `(ram, 0x12a4ab0, 8), (register, 0x8, 4), (stack, 0x4, 4),...` | Direct function call |
| | | | | | |
| 5 | `0x12a4aa7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_REM** | Unsigned integer remainder / modulo |
| **RETURN** | Return from current function |