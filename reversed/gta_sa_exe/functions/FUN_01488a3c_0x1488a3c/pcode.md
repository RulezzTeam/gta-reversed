# P-code Listing: `FUN_01488a3c`

> **Function:** `FUN_01488a3c` | **Entry:** `0x1488a3c` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01488a8c` | `0x1488a8c` | — | [method.md](../FUN_01488a8c_0x1488a8c/method.md) | No |
| `?` | `(ram, 0x1001483c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1488a59` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1488a8c, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 1 | `0x1488a59` | **INDIRECT** | `(ram, 0x1001483c, 4)` | `(ram, 0x1001483c, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1488a59` | **INDIRECT** | `(ram, 0x100148f4, 4)` | `(ram, 0x100148f4, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1488a61` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 4 | `0x1488a65` | **CBRANCH** | `` | `(ram, 0x1488a83, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1488a67` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x1001483c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1488a6e` | **CBRANCH** | `` | `(ram, 0x1488a83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1488a77` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1001483c, 4), (ram, 0x100148f4, 4)` | Indirect (virtual/computed) function call |
| 8 | `0x1488a77` | **INDIRECT** | `(ram, 0x1001483c, 4)` | `(ram, 0x1001483c, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1488a77` | **INDIRECT** | `(ram, 0x100148f4, 4)` | `(ram, 0x100148f4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x1488a83` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| 11 | `0x1488a83` | **MULTIEQUAL** | `(ram, 0x1001483c, 4)` | `(ram, 0x1001483c, 4), (ram, 0x1001483c, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1488a83` | **MULTIEQUAL** | `(ram, 0x100148f4, 4)` | `(ram, 0x100148f4, 4), (ram, 0x100148f4, 4), (ram, 0x10014...` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x1488a83` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1488a89` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 15 | `0x1488a89` | **COPY** | `(ram, 0x1001483c, 4)` | `(ram, 0x1001483c, 4)` | Direct copy/assignment of a value |
| 16 | `0x1488a89` | **COPY** | `(ram, 0x100148f4, 4)` | `(ram, 0x100148f4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |