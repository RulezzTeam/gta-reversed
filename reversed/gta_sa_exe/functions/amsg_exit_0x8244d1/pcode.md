# P-code Listing: `__amsg_exit`

> **Function:** `__amsg_exit` | **Entry:** `0x8244d1` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__FF_MSGBANNER` | `0x82d6c1` | — | [method.md](../FF_MSGBANNER_0x82d6c1/method.md) | No |
| `FUN_0082d520` | `0x82d520` | — | [method.md](../FUN_0082d520_0x82d520/method.md) | No |
| `?` | `(unique, 0x10000028, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8244d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9ac58, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x8244d8` | **CBRANCH** | `` | `(ram, 0x8244df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x8244da` | **CALL** | `` | `(ram, 0x82d6c1, 8)` | Direct function call |
| 3 | `0x8244da` | **INDIRECT** | `(ram, 0x8e2eb0, 4)` | `(ram, 0x8e2eb0, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x8244da` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x8244df` | **MULTIEQUAL** | `(ram, 0x8e2eb0, 4)` | `(ram, 0x8e2eb0, 4), (ram, 0x8e2eb0, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x8244df` | **MULTIEQUAL** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (ram, 0xc9ac58, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x8244e3` | **CALL** | `` | `(ram, 0x82d520, 8), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x8244e3` | **INDIRECT** | `(ram, 0x8e2eb0, 4)` | `(ram, 0x8e2eb0, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x8244e3` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x8244ed` | **CALLIND** | `` | `(unique, 0x10000028, 4), (const, 0xff, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x8244ed` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x8244ed` | **INDIRECT** | `(ram, 0x8e2eb0, 4)` | `(ram, 0x8e2eb0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x8244ed` | **COPY** | `(ram, 0x8e2eb0, 4)` | `(ram, 0x8e2eb0, 4)` | Direct copy/assignment of a value |
| 14 | `0x8244ed` | **INDIRECT** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x8244ed` | **COPY** | `(ram, 0xc9ac58, 4)` | `(ram, 0xc9ac58, 4)` | Direct copy/assignment of a value |
| 16 | `0x8244ed` | **CAST** | `(unique, 0x10000028, 4)` | `(ram, 0x8e2eb0, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |