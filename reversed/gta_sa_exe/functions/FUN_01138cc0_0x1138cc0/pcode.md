# P-code Listing: `FUN_01138cc0`

> **Function:** `FUN_01138cc0` | **Entry:** `0x1138cc0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01134db0` | `0x1134db0` | — | [method.md](../FUN_01134db0_0x1134db0/method.md) | No |
| `thunk_FUN_011394c8` | `0x11394b0` | — | [method.md](../thunk_FUN_011394c8_0x11394b0/method.md) | No |
| `?` | `(ram, 0x1557622, 4)` | — | — | Yes |
| `thunk_FUN_01139598` | `0x1139580` | — | [method.md](../thunk_FUN_01139598_0x1139580/method.md) | No |
| `?` | `(ram, 0x15576ca, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1138ccb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000088, 4)` | Direct function call |
| 1 | `0x1138ccb` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1138ccb` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1138ccb` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0x1543dd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x1138cd4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11394b0, 8), (register, 0x0, 4)` | Direct function call |
| 5 | `0x1138cd4` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x1138cd4` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 7 | `0x1138ce1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x1000008c, 4)` | Direct function call |
| 8 | `0x1138ce1` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1138ce1` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1138ce1` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0x1543de8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x1138cea` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557622, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 12 | `0x1138cea` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1138cea` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x1138d06` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1134db0, 8), (unique, 0x10000090, 4)` | Direct function call |
| 15 | `0x1138d06` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1138d06` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1138d06` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x1543dfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x1138d13` | **CALL** | `` | `(ram, 0x1139580, 8), (register, 0x0, 4), (register, 0x0, 4)` | Direct function call |
| 19 | `0x1138d13` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1138d13` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x1138d1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x1138d5c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x1138d60` | **CBRANCH** | `` | `(ram, 0x1138d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1138d66` | **CALLIND** | `` | `(ram, 0x15576ca, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 25 | `0x1138d66` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x1138d66` | **INDIRECT** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x1138d6c` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1138d6c` | **MULTIEQUAL** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4), (ram, 0x15576ca, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1138d81` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x1138d84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 31 | `0x1138d84` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 32 | `0x1138d84` | **COPY** | `(ram, 0x15576ca, 4)` | `(ram, 0x15576ca, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |