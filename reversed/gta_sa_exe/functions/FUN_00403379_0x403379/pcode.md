# P-code Listing: `FUN_00403379`

> **Function:** `FUN_00403379` | **Entry:** `0x403379` | **Total ops:** 6

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0xc9e69c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40338c` | **CALLIND** | `` | `(ram, 0xc9e69c, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x40338c` | **INDIRECT** | `(ram, 0xc9e69c, 4)` | `(ram, 0xc9e69c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x403395` | **RETURN** | `` | `(const, 0x0, 4), (VARIABLE, 0x0, 8)` | Return from current function |
| 3 | `0x403395` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x0, 4), (unique, 0x10000021, 4)` | Concatenate two values into a larger one |
| 4 | `0x403395` | **COPY** | `(ram, 0xc9e69c, 4)` | `(ram, 0xc9e69c, 4)` | Direct copy/assignment of a value |
| 5 | `0x403395` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xc9e1cd, 4)` | Pointer subtraction or struct field offset access |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |