# P-code Listing: `FUN_007f5cb0`

> **Function:** `FUN_007f5cb0` | **Entry:** `0x7f5cb0` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f5d20` | `0x7f5d20` | — | [method.md](../FUN_007f5d20_0x7f5d20/method.md) | No |
| `FUN_00801980` | `0x801980` | — | [method.md](../FUN_00801980_0x801980/method.md) | No |
| `FUN_007f5940` | `0x7f5940` | — | [method.md](../FUN_007f5940_0x7f5940/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f5cb0` | **CALL** | `` | `(ram, 0x7f5d20, 8)` | Direct function call |
| 1 | `0x7f5cb0` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x7f5cb0` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x7f5cb0` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x7f5cb0` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x7f5cc0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x10, 4), (const, 0x10, 4), (...` | Direct function call |
| 6 | `0x7f5cc0` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7f5cc0` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7f5cc0` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7f5cc0` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7f5cd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x14, 4), (const, 0x64, 4), (...` | Direct function call |
| 11 | `0x7f5cd5` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7f5cd5` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x7f5cd5` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x7f5cd5` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x7f5cea` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x8, 4), (const, 0x64, 4), (c...` | Direct function call |
| 16 | `0x7f5cea` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7f5cea` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(register, 0x0, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7f5cea` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7f5cea` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7f5cff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801980, 8), (const, 0x14, 4), (const, 0x2a, 4), (...` | Direct function call |
| 21 | `0x7f5cff` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7f5cff` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7f5cff` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(register, 0x0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7f5cff` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x7f5d0c` | **CALL** | `` | `(ram, 0x7f5940, 8)` | Direct function call |
| 26 | `0x7f5d0c` | **INDIRECT** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x7f5d0c` | **INDIRECT** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x7f5d0c` | **INDIRECT** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7f5d0c` | **INDIRECT** | `(ram, 0xc97b90, 4)` | `(register, 0x0, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x7f5d11` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x7f5d16` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 32 | `0x7f5d16` | **COPY** | `(ram, 0xc97b80, 4)` | `(ram, 0xc97b80, 4)` | Direct copy/assignment of a value |
| 33 | `0x7f5d16` | **COPY** | `(ram, 0xc97b84, 4)` | `(ram, 0xc97b84, 4)` | Direct copy/assignment of a value |
| 34 | `0x7f5d16` | **COPY** | `(ram, 0xc97b88, 4)` | `(ram, 0xc97b88, 4)` | Direct copy/assignment of a value |
| 35 | `0x7f5d16` | **COPY** | `(ram, 0xc97b90, 4)` | `(ram, 0xc97b90, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |