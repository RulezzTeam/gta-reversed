# P-code Listing: `FUN_00418100`

> **Function:** `FUN_00418100` | **Entry:** `0x418100` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00417fd0` | `0x417fd0` | — | [method.md](../FUN_00417fd0_0x417fd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x418112` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 1 | `0x418117` | **CALL** | `` | `(ram, 0x417fd0, 8), (stack, 0xc, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 2 | `0x41811c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 3 | `0x418120` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 4 | `0x418126` | **CALL** | `` | `(ram, 0x417fd0, 8), (stack, 0xc, 4), (unique, 0x6600, 4),...` | Direct function call |
| | | | | | |
| 5 | `0x41812b` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 6 | `0x41812f` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 7 | `0x418135` | **CALL** | `` | `(ram, 0x417fd0, 8), (stack, 0xc, 4), (stack, 0x8, 4), (un...` | Direct function call |
| | | | | | |
| 8 | `0x418141` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |