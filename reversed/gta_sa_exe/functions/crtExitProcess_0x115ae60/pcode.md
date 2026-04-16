# P-code Listing: `___crtExitProcess`

> **Function:** `___crtExitProcess` | **Entry:** `0x115ae60` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x1557622, 4)` | — | — | Yes |
| `?` | `(ram, 0x1557626, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(ram, 0x15577c6, 4)` | — | — | Yes |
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
| 0 | `0x115ae65` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557622, 4), (unique, 0x10000043, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x115ae65` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x115ae65` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x115ae65` | **INDIRECT** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115ae65` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x15459f4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x115ae6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x115ae6d` | **CBRANCH** | `` | `(ram, 0x115ae85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x115ae75` | **CALLIND** | `(unique, 0x10000047, 4)` | `(ram, 0x1557626, 4), (register, 0x0, 4), (unique, 0x10000...` | Indirect (virtual/computed) function call |
| 8 | `0x115ae75` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x115ae75` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x115ae75` | **INDIRECT** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x115ae75` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x15459e4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x115ae75` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x115ae7b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x115ae7d` | **CBRANCH** | `` | `(ram, 0x115ae85, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115ae83` | **CALLIND** | `` | `(register, 0x0, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| 16 | `0x115ae83` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x115ae83` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x115ae83` | **INDIRECT** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x115ae85` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x115ae85` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x115ae85` | **MULTIEQUAL** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4), (ram, 0x15577c6, 4), (ram, 0x15577c6...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x115ae89` | **CALLIND** | `` | `(ram, 0x15577c6, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| 23 | `0x115ae89` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x115ae89` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x115ae89` | **INDIRECT** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x115ae8f` | **CALLOTHER** | `(unique, 0x1000004b, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 27 | `0x115ae8f` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 28 | `0x115ae8f` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 29 | `0x115ae8f` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x115ae8f` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 31 | `0x115ae8f` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x115ae8f` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 33 | `0x115ae8f` | **INDIRECT** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x115ae8f` | **COPY** | `(ram, 0x15577c6, 4)` | `(ram, 0x15577c6, 4)` | Direct copy/assignment of a value |
| 35 | `0x115ae8f` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |