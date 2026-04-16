# P-code Listing: `FUN_0050cca0`

> **Function:** `FUN_0050cca0` | **Entry:** `0x50cca0` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050cb60` | `0x50cb60` | — | [method.md](../FUN_0050cb60_0x50cb60/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cca9` | **BRANCHIND** | `` | `(stack, 0x4, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 1 | `0x50ccb4` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x9, 4)` | Integer addition |
| | | | | | |
| 2 | `0x50ccb8` | **CALL** | `` | `(ram, 0x50cb60, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 3 | `0x50ccc0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 4 | `0x50ccc5` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 5 | `0x50ccc9` | **CALL** | `` | `(ram, 0x50cb60, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 6 | `0x50ccd1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x50ccd6` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 8 | `0x50ccda` | **CALL** | `` | `(ram, 0x50cb60, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 9 | `0x50cce2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 10 | `0x50cce7` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x12, 4)` | Integer addition |
| | | | | | |
| 11 | `0x50cceb` | **CALL** | `` | `(ram, 0x50cb60, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 12 | `0x50ccf3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 13 | `0x50ccf8` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x15, 4)` | Integer addition |
| | | | | | |
| 14 | `0x50ccfc` | **CALL** | `` | `(ram, 0x50cb60, 8), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 15 | `0x50cd04` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x50cd09` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 17 | `0x50cd0d` | **CALL** | `` | `(ram, 0x50cb60, 8), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 18 | `0x50cd13` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |