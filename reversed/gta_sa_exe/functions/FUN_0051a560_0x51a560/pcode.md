# P-code Listing: `FUN_0051a560`

> **Function:** `FUN_0051a560` | **Entry:** `0x51a560` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059bbc0` | `0x59bbc0` | — | [method.md](../FUN_0059bbc0_0x59bbc0/method.md) | No |
| `FUN_0050afa0` | `0x50afa0` | — | [method.md](../FUN_0050afa0_0x50afa0/method.md) | No |
| `FUN_005150e0` | `0x5150e0` | — | [method.md](../FUN_005150e0_0x5150e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51a564` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x974, 4)` | Integer addition |
| | | | | | |
| 1 | `0x51a570` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 2 | `0x51a575` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0xadc, 4)` | Integer addition |
| | | | | | |
| 3 | `0x51a57e` | **CALL** | `` | `(ram, 0x59bbc0, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 4 | `0x51a587` | **CALL** | `` | `(ram, 0x50afa0, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 5 | `0x51a592` | **CALL** | `` | `(ram, 0x5150e0, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 6 | `0x51a599` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |