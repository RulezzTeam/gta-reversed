# P-code Listing: `FUN_0064e4bb`

> **Function:** `FUN_0064e4bb` | **Entry:** `0x64e4bb` | **Total ops:** 3

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `0x6e3b00` | — | [method.md](../FUN_006e3b00_0x6e3b00/method.md) | No |
| `FUN_006e3c80` | `0x6e3c80` | — | [method.md](../FUN_006e3c80_0x6e3c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e4c9` | **CALL** | `` | `(ram, 0x6e3b00, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x64e4d1` | **CALL** | `` | `(ram, 0x6e3c80, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 2 | `0x64e4d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |