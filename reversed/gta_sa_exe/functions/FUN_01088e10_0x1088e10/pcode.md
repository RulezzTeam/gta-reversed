# P-code Listing: `FUN_01088e10`

> **Function:** `FUN_01088e10` | **Entry:** `0x1088e10` | **Total ops:** 21

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_011394c8` | `0x11394b0` | — | [method.md](../thunk_FUN_011394c8_0x11394b0/method.md) | No |
| `thunk_FUN_01139598` | `0x1139580` | — | [method.md](../thunk_FUN_01139598_0x1139580/method.md) | No |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(ram, 0x15576ca, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1088e16` | **COPY** | `(unique, 0x10000048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1088e21` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11394b0, 8), (stack, 0x4, 4)` | Direct function call |
| 2 | `0x1088e21` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x1088e29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1088e2d` | **CBRANCH** | `` | `(ram, 0x1088e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1088e38` | **CALL** | `(unique, 0x1000004d, 4)` | `(ram, 0x1139580, 8), (register, 0x0, 4), (unique, 0x10000...` | Direct function call |
| 6 | `0x1088e38` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1088e38` | **PTRSUB** | `(unique, 0x10000049, 4)` | `(const, 0x0, 4), (const, 0x153e684, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x1088e38` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1088e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x1088e44` | **CBRANCH** | `` | `(ram, 0x1088e53, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1088e46` | **CALLIND** | `` | `(register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x1088e46` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x1088e53` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 14 | `0x1088e57` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 15 | `0x1088e57` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x1088e5d` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x1088e5d` | **MULTIEQUAL** | `(unique, 0x10000047, 1)` | `(unique, 0x10000048, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x1088e5d` | **COPY** | `(register, 0x0, 1)` | `(unique, 0x10000047, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1088e63` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 20 | `0x1088e63` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |