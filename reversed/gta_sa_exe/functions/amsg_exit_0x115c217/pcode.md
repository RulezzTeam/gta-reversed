# P-code Listing: `__amsg_exit`

> **Function:** `__amsg_exit` | **Entry:** `0x115c217` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__FF_MSGBANNER` | `0x115fefb` | — | [method.md](../FF_MSGBANNER_0x115fefb/method.md) | No |
| `__NMSG_WRITE` | `0x115fd84` | — | [method.md](../NMSG_WRITE_0x115fd84/method.md) | No |
| `?` | `(unique, 0x1000002b, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115c217` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1422844, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x115c21e` | **CBRANCH** | `` | `(ram, 0x115c225, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x115c220` | **CALL** | `` | `(ram, 0x115fefb, 8)` | Direct function call |
| 3 | `0x115c220` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115c220` | **INDIRECT** | `(ram, 0x14cacd0, 4)` | `(ram, 0x14cacd0, 4), (const, 0xd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x115c225` | **MULTIEQUAL** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (ram, 0x1422844, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x115c225` | **MULTIEQUAL** | `(ram, 0x14cacd0, 4)` | `(ram, 0x14cacd0, 4), (ram, 0x14cacd0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x115c229` | **CALL** | `` | `(ram, 0x115fd84, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x115c229` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115c229` | **INDIRECT** | `(ram, 0x14cacd0, 4)` | `(ram, 0x14cacd0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x115c233` | **CALLIND** | `` | `(unique, 0x1000002b, 4), (const, 0xff, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x115c233` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x115c233` | **INDIRECT** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x115c233` | **COPY** | `(ram, 0x1422844, 4)` | `(ram, 0x1422844, 4)` | Direct copy/assignment of a value |
| 14 | `0x115c233` | **INDIRECT** | `(ram, 0x14cacd0, 4)` | `(ram, 0x14cacd0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x115c233` | **COPY** | `(ram, 0x14cacd0, 4)` | `(ram, 0x14cacd0, 4)` | Direct copy/assignment of a value |
| 16 | `0x115c233` | **CAST** | `(unique, 0x1000002b, 4)` | `(ram, 0x14cacd0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |