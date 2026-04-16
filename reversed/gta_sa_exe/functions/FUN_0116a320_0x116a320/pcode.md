# P-code Listing: `FUN_0116a320`

> **Function:** `FUN_0116a320` | **Entry:** `0x116a320` | **Total ops:** 5

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cc36e0` | `0xcc36e0` | — | [method.md](../FUN_00cc36e0_0xcc36e0/method.md) | No |
| `FUN_00d44440` | `0xd44440` | — | [method.md](../FUN_00d44440_0xd44440/method.md) | No |
| `FUN_00d446c0` | `0xd446c0` | — | [method.md](../FUN_00d446c0_0xd446c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116a336` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcc36e0, 8), (unique, 0x10000037, 4), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x116a336` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0x14cb9b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x116a345` | **CALL** | `` | `(ram, 0xd44440, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x116a34c` | **CALL** | `` | `(ram, 0xd446c0, 8)` | Direct function call |
| | | | | | |
| 4 | `0x116a354` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |