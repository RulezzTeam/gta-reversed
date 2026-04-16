# P-code Listing: `FUN_01137d10`

> **Function:** `FUN_01137d10` | **Entry:** `0x1137d10` | **Total ops:** 39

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
| `thunk_FUN_011393f8` | `0x11393e0` | — | [method.md](../thunk_FUN_011393f8_0x11393e0/method.md) | No |
| `?` | `(stack, 0xfffffffffffffff8, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1137d20` | **CALLIND** | `(register, 0x0, 4)` | `(ram, 0x1557622, 4), (unique, 0x1000004f, 4), (unique, 0x...` | Indirect (virtual/computed) function call |
| 1 | `0x1137d20` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x1137d20` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1137d20` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x1543954, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x1137d20` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0x1543964, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1137d27` | **CALLIND** | `(unique, 0x10000057, 4)` | `(ram, 0x1557626, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 6 | `0x1137d27` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1137d27` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1137d27` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000057, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x1137d30` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x1137d34` | **CBRANCH** | `` | `(ram, 0x1137d5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x1137d36` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1137d3d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1137d41` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x11393e0, 8), (unique, 0x6600, 4)` | Direct function call |
| 14 | `0x1137d41` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1137d41` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x1137d41` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x1137d41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x1137d47` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 19 | `0x1137d47` | **INDIRECT** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x1137d47` | **INDIRECT** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x1137d47` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x1137d47` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x1137d4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1137d4c` | **CBRANCH** | `` | `(ram, 0x1137d5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1137d4e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x1137d52` | **CBRANCH** | `` | `(ram, 0x1137d5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x1137d5b` | **MULTIEQUAL** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4), (ram, 0x1557622, 4), (ram, 0x1557622...` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x1137d5b` | **MULTIEQUAL** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4), (ram, 0x1557626, 4), (ram, 0x1557626...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 29 | `0x1137d5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x1137d5d` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 31 | `0x1137d5d` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 32 | `0x1137d5d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x1137d60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 34 | `0x1137d60` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 35 | `0x1137d60` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 36 | `0x1137d60` | **COPY** | `(ram, 0x1557622, 4)` | `(ram, 0x1557622, 4)` | Direct copy/assignment of a value |
| 37 | `0x1137d60` | **COPY** | `(ram, 0x1557626, 4)` | `(ram, 0x1557626, 4)` | Direct copy/assignment of a value |
| 38 | `0x1137d60` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |