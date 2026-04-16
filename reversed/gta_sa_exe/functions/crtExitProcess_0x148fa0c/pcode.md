# P-code Listing: `___crtExitProcess`

> **Function:** `___crtExitProcess` | **Entry:** `0x148fa0c` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10011038, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011134, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(ram, 0x10011130, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148fa11` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x10011038, 4), (const, 0x10011a54, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x148fa11` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x148fa11` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x148fa11` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148fa17` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x148fa19` | **CBRANCH** | `` | `(ram, 0x148fa31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x148fa21` | **CALLIND** | `(unique, 0x1000003f, 4)` | `(ram, 0x10011134, 4), (register, 0x0, 4), (const, 0x10011...` | Indirect (virtual/computed) function call |
| 7 | `0x148fa21` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x148fa21` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x148fa21` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x148fa21` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x148fa27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x148fa29` | **CBRANCH** | `` | `(ram, 0x148fa31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x148fa2f` | **CALLIND** | `` | `(register, 0x0, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| 14 | `0x148fa2f` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x148fa2f` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x148fa2f` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x148fa31` | **MULTIEQUAL** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (ram, 0x10011038, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x148fa31` | **MULTIEQUAL** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (ram, 0x10011130, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x148fa31` | **MULTIEQUAL** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (ram, 0x10011134, 4), (ram, 0x10011...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x148fa35` | **CALLIND** | `` | `(ram, 0x10011130, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x148fa35` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x148fa35` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x148fa35` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x148fa3b` | **CALLOTHER** | `(unique, 0x10000043, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 25 | `0x148fa3b` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 26 | `0x148fa3b` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 27 | `0x148fa3b` | **INDIRECT** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x148fa3b` | **COPY** | `(ram, 0x10011038, 4)` | `(ram, 0x10011038, 4)` | Direct copy/assignment of a value |
| 29 | `0x148fa3b` | **INDIRECT** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x148fa3b` | **COPY** | `(ram, 0x10011130, 4)` | `(ram, 0x10011130, 4)` | Direct copy/assignment of a value |
| 31 | `0x148fa3b` | **INDIRECT** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x148fa3b` | **COPY** | `(ram, 0x10011134, 4)` | `(ram, 0x10011134, 4)` | Direct copy/assignment of a value |
| 33 | `0x148fa3b` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |