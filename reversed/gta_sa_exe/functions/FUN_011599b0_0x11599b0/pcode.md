# P-code Listing: `FUN_011599b0`

> **Function:** `FUN_011599b0` | **Entry:** `0x11599b0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15576ca, 4)` | — | — | Yes |
| `?` | `(unique, 0x10000020, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11599b0` | **COPY** | `(unique, 0x10000020, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11599b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227e4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x11599b7` | **CBRANCH** | `` | `(ram, 0x11599f1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x11599c1` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (ram, 0x14227e4, 4)` | Indirect (virtual/computed) function call |
| 4 | `0x11599c1` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x11599c1` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x11599c1` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x11599c1` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x11599c8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x14227dc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x11599ca` | **COPY** | `(ram, 0x14227e4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x11599d4` | **CBRANCH** | `` | `(ram, 0x11599e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x11599d7` | **CALLIND** | `` | `(unique, 0x10000020, 4), (ram, 0x14227dc, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x11599d7` | **INDIRECT** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x11599d7` | **INDIRECT** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x11599d7` | **INDIRECT** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x11599d7` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x11599d9` | **COPY** | `(ram, 0x14227dc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x11599e3` | **COPY** | `(ram, 0x14227e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x11599e3` | **MULTIEQUAL** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4), (ram, 0x14227dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x11599e3` | **MULTIEQUAL** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4), (ram, 0x14227e4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x11599e3` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x11599ed` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x11599f0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x11599f0` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 24 | `0x11599f0` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 25 | `0x11599f0` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 26 | `0x11599f0` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 27 | `0x11599f1` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x11599f4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 29 | `0x11599f4` | **COPY** | `(ram, 0x14227dc, 4)` | `(ram, 0x14227dc, 4)` | Direct copy/assignment of a value |
| 30 | `0x11599f4` | **COPY** | `(ram, 0x14227e0, 4)` | `(ram, 0x14227e0, 4)` | Direct copy/assignment of a value |
| 31 | `0x11599f4` | **COPY** | `(ram, 0x14227e4, 4)` | `(ram, 0x14227e4, 4)` | Direct copy/assignment of a value |
| 32 | `0x11599f4` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |