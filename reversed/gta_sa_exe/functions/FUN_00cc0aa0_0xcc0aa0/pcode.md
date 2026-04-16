# P-code Listing: `FUN_00cc0aa0`

> **Function:** `FUN_00cc0aa0` | **Entry:** `0xcc0aa0` | **Total ops:** 4

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc1ef0` | `0xcc1ef0` | — | [method.md](../FUN_00cc1ef0_0xcc1ef0/method.md) | No |
| `FUN_01243940` | `0x1243940` | — | [method.md](../FUN_01243940_0x1243940/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc0aae` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc1ef0, 8), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 1 | `0xcc0ab7` | **CALL** | `` | `(ram, 0x1243940, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 2 | `0xcc0abc` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc0ac2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |