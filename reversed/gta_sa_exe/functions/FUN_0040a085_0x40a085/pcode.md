# P-code Listing: `FUN_0040a085`

> **Function:** `FUN_0040a085` | **Entry:** `0x40a085` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005db901` | `0x5db901` | — | [method.md](../FUN_005db901_0x5db901/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a08d` | **INT_NEGATE** | `(register, 0x4, 4)` | `(ram, 0x15608f8, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 1 | `0x40a08f` | **INT_XOR** | `(unique, 0x1000000d, 4)` | `(register, 0x4, 4), (ram, 0x69d981, 4)` | Bitwise exclusive OR |
| 2 | `0x40a08f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x1000000d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x40a095` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 4 | `0x40a095` | **INDIRECT** | `(ram, 0x69d981, 4)` | `(ram, 0x69d981, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x40a095` | **INDIRECT** | `(ram, 0x15608f8, 4)` | `(ram, 0x15608f8, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x40a099` | **CALL** | `` | `(ram, 0x5db901, 8)` | Direct function call |
| 7 | `0x40a099` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x40a099` | **INDIRECT** | `(ram, 0x69d981, 4)` | `(ram, 0x69d981, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x40a099` | **COPY** | `(ram, 0x69d981, 4)` | `(ram, 0x69d981, 4)` | Direct copy/assignment of a value |
| 10 | `0x40a099` | **INDIRECT** | `(ram, 0x15608f8, 4)` | `(ram, 0x15608f8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x40a099` | **COPY** | `(ram, 0x15608f8, 4)` | `(ram, 0x15608f8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_XOR** | Bitwise exclusive OR |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |