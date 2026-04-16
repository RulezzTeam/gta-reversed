# P-code Listing: `FUN_00cc2b50`

> **Function:** `FUN_00cc2b50` | **Entry:** `0xcc2b50` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `allocator<>` | `0x1246320` | — | [method.md](../allocator_0x1246320/method.md) | No |
| `FUN_00cc2c00` | `0xcc2c00` | — | [method.md](../FUN_00cc2c00_0xcc2c00/method.md) | No |
| `FUN_00cc2b90` | `0xcc2b90` | — | [method.md](../FUN_00cc2b90_0xcc2b90/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xcc2b60` | **CALL** | `` | `(ram, 0x1246320, 8), (stack, 0x8, 4)` | Direct function call |
| 1 | `0xcc2b60` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x1000002f, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0xcc2b60` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0xcc2b6c` | **CALL** | `` | `(ram, 0xcc2c00, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 4 | `0xcc2b74` | **CALL** | `` | `(ram, 0xcc2b90, 8)` | Direct function call |
| | | | | | |
| 5 | `0xcc2b79` | **COPY** | `(register, 0x0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0xcc2b7f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |