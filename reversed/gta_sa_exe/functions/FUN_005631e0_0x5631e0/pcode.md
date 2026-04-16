# P-code Listing: `FUN_005631e0`

> **Function:** `FUN_005631e0` | **Entry:** `0x5631e0` | **Total ops:** 32

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00405ec0` | `0x405ec0` | — | [method.md](../FUN_00405ec0_0x405ec0/method.md) | No |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5631e2` | **COPY** | `(ram, 0xb7cd73, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5631e7` | **COPY** | `(ram, 0xb7cd72, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5631ec` | **COPY** | `(ram, 0xb7cd71, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x5631f1` | **COPY** | `(ram, 0xb7cd70, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5631f6` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5631fb` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x563200` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x563205` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x56320a` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x56320f` | **COPY** | `(ram, 0xb7cd64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x563214` | **CALL** | `` | `(ram, 0x405ec0, 8)` | Direct function call |
| 11 | `0x563214` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 12 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x563214` | **COPY** | `(ram, 0xb7cd64, 4)` | `(ram, 0xb7cd64, 4)` | Direct copy/assignment of a value |
| 14 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x563214` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 16 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x563214` | **COPY** | `(ram, 0xb7cd6c, 1)` | `(ram, 0xb7cd6c, 1)` | Direct copy/assignment of a value |
| 18 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x563214` | **COPY** | `(ram, 0xb7cd6d, 1)` | `(ram, 0xb7cd6d, 1)` | Direct copy/assignment of a value |
| 20 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x563214` | **COPY** | `(ram, 0xb7cd6e, 1)` | `(ram, 0xb7cd6e, 1)` | Direct copy/assignment of a value |
| 22 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x563214` | **COPY** | `(ram, 0xb7cd6f, 1)` | `(ram, 0xb7cd6f, 1)` | Direct copy/assignment of a value |
| 24 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x563214` | **COPY** | `(ram, 0xb7cd70, 1)` | `(ram, 0xb7cd70, 1)` | Direct copy/assignment of a value |
| 26 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x563214` | **COPY** | `(ram, 0xb7cd71, 1)` | `(ram, 0xb7cd71, 1)` | Direct copy/assignment of a value |
| 28 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x563214` | **COPY** | `(ram, 0xb7cd72, 1)` | `(ram, 0xb7cd72, 1)` | Direct copy/assignment of a value |
| 30 | `0x563214` | **INDIRECT** | `(ram, 0xb7cd73, 1)` | `(ram, 0xb7cd73, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x563214` | **COPY** | `(ram, 0xb7cd73, 1)` | `(ram, 0xb7cd73, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |