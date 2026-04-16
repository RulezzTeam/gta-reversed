# P-code Listing: `FUN_0145de4c`

> **Function:** `FUN_0145de4c` | **Entry:** `0x145de4c` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0145a92c` | `0x145a92c` | — | [method.md](../FUN_0145a92c_0x145a92c/method.md) | No |
| `FUN_0145d83c` | `0x145d83c` | — | [method.md](../FUN_0145d83c_0x145d83c/method.md) | No |
| `FUN_0145dcdc` | `0x145dcdc` | — | [method.md](../FUN_0145dcdc_0x145dcdc/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145de52` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| | | | | | |
| 1 | `0x145de5b` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 2 | `0x145de5b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x145de62` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 4 | `0x145de67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x145de69` | **CBRANCH** | `` | `(ram, 0x145de7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x145de73` | **CALL** | `` | `(ram, 0x145dcdc, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 7 | `0x145de7e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| | | | | | |
| 8 | `0x145de87` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 9 | `0x145de87` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x145de8e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 11 | `0x145de93` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x145de95` | **CBRANCH** | `` | `(ram, 0x145dea7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x145de9f` | **CALL** | `` | `(ram, 0x145dcdc, 8), (stack, 0xc, 4), (stack, 0x8, 4)` | Direct function call |
| | | | | | |
| 14 | `0x145deaa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145a92c, 8)` | Direct function call |
| | | | | | |
| 15 | `0x145deb3` | **CALL** | `` | `(ram, 0x145a92c, 8), (register, 0x0, 4)` | Direct function call |
| 16 | `0x145deb3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x145deba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x145d83c, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| | | | | | |
| 18 | `0x145debf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x145dec1` | **CBRANCH** | `` | `(ram, 0x145ded3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x145decb` | **CALL** | `` | `(ram, 0x145dcdc, 8), (stack, 0x8, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 21 | `0x145ded4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |