# P-code Listing: `FUN_0148771c`

> **Function:** `FUN_0148771c` | **Entry:** `0x148771c` | **Total ops:** 11

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1001103c, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011018, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1487727` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001103c, 4), (stack, 0x8, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1487727` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1487727` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x148772d` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 4 | `0x1487742` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x1487745` | **CALLIND** | `` | `(ram, 0x10011018, 4), (unique, 0x17200, 4), (stack, 0x4, ...` | Indirect (virtual/computed) function call |
| 6 | `0x1487745` | **INDIRECT** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1487745` | **INDIRECT** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4), (const, 0x40, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x148774e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x148774e` | **COPY** | `(ram, 0x10011018, 4)` | `(ram, 0x10011018, 4)` | Direct copy/assignment of a value |
| 10 | `0x148774e` | **COPY** | `(ram, 0x1001103c, 4)` | `(ram, 0x1001103c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |