# P-code Listing: `FUN_005da61f`

> **Function:** `FUN_005da61f` | **Entry:** `0x5da61f` | **Total ops:** 10

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0074c790` | `0x74c790` | — | [method.md](../FUN_0074c790_0x74c790/method.md) | No |
| `FUN_0072fc50` | `0x72fc50` | — | [method.md](../FUN_0072fc50_0x72fc50/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5da620` | **CALL** | `` | `(ram, 0x74c790, 8)` | Direct function call |
| 1 | `0x5da620` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x5da631` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x18, 4), (const, 0x6c, 4)` | Integer addition |
| 3 | `0x5da631` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc02d24, 4)` | Store value to memory address |
| 4 | `0x5da631` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x5da631` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x5da634` | **CALL** | `` | `(ram, 0x72fc50, 8)` | Direct function call |
| 7 | `0x5da634` | **INDIRECT** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x5da63f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x5da63f` | **COPY** | `(ram, 0xc02d24, 4)` | `(ram, 0xc02d24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |