# P-code Listing: `FUN_006195a0`

> **Function:** `FUN_006195a0` | **Entry:** `0x6195a0` | **Total ops:** 12

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc17078, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6195a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc17074, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x6195a7` | **CBRANCH** | `` | `(ram, 0x6195af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x6195a9` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0xc17078, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x6195a9` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| 4 | `0x6195a9` | **INDIRECT** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x6195a9` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 6 | `0x6195a9` | **INDIRECT** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x6195a9` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x6195af` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x6195b4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 10 | `0x6195b4` | **COPY** | `(ram, 0xc17074, 4)` | `(ram, 0xc17074, 4)` | Direct copy/assignment of a value |
| 11 | `0x6195b4` | **COPY** | `(ram, 0xc17078, 4)` | `(ram, 0xc17078, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |