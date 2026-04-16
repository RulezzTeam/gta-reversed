# P-code Listing: `FUN_00711390`

> **Function:** `FUN_00711390` | **Entry:** `0x711390` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00711310` | `0x711310` | — | [method.md](../FUN_00711310_0x711310/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x711396` | **INT_NOTEQUAL** | `(unique, 0x1000000e, 1)` | `(unique, 0x1000000f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x711398` | **CBRANCH** | `` | `(ram, 0x7113af, 1), (unique, 0x1000000e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x711398` | **MULTIEQUAL** | `(unique, 0x1000000f, 4)` | `(unique, 0x10000017, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x711398` | **MULTIEQUAL** | `(unique, 0x10000013, 4)` | `(ram, 0xc6a16c, 4), (ram, 0xc6a16c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x711398` | **COPY** | `(unique, 0x10000017, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7113a0` | **INT_ADD** | `(unique, 0x1000001b, 4)` | `(unique, 0x1000000f, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x7113a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7113a0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7113a3` | **CALL** | `` | `(ram, 0x711310, 8)` | Direct function call |
| 9 | `0x7113a3` | **INDIRECT** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000013, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x7113af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 11 | `0x7113af` | **COPY** | `(ram, 0xc6a16c, 4)` | `(ram, 0xc6a16c, 4)` | Direct copy/assignment of a value |
| 12 | `0x7113af` | **COPY** | `(ram, 0xc6a16c, 4)` | `(unique, 0x10000013, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |