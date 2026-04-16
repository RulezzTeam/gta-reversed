# P-code Listing: `FUN_00750ea0`

> **Function:** `FUN_00750ea0` | **Entry:** `0x750ea0` | **Total ops:** 7

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074f4e0` | `0x74f4e0` | — | [method.md](../FUN_0074f4e0_0x74f4e0/method.md) | No |
| `FUN_00758d70` | `0x758d70` | — | [method.md](../FUN_00758d70_0x758d70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x750ea6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74f4e0, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x750eaf` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| | | | | | |
| 2 | `0x750eb5` | **INT_ADD** | `(unique, 0x1000002a, 4)` | `(stack, 0xc, 4), (const, 0x78, 4)` | Integer addition |
| 3 | `0x750eb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x750eb5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x750eb9` | **CALL** | `` | `(ram, 0x758d70, 8), (unique, 0x17200, 4), (register, 0x0,...` | Direct function call |
| | | | | | |
| 6 | `0x750ec2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |