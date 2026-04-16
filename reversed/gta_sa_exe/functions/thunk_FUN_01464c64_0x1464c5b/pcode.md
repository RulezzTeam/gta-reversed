# P-code Listing: `thunk_FUN_01464c64`

> **Function:** `thunk_FUN_01464c64` | **Entry:** `0x1464c5b` | **Total ops:** 26

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x718d2b75, 4)` | — | — | Yes |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `FUN_01472c0c` | `0x1472c0c` | — | [method.md](../FUN_01472c0c_0x1472c0c/method.md) | No |
| `?` | `(ram, 0x42753c, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined * | undefined | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1464c64` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x42753c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x1464c6b` | **CBRANCH** | `` | `(ram, 0x1464cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x1464c8a` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x718d2b75, 4), (unique, 0x1000003b, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x1464c8a` | **INDIRECT** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1464c8a` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0x41ee18, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x1464c90` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x1464c92` | **CBRANCH** | `` | `(ram, 0x1464cdf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x1464cac` | **PTRSUB** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4), (const, 0x41ee28, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x1464cb6` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (unique, 0x10000043, 4), (unique,...` | Indirect (virtual/computed) function call |
| 9 | `0x1464cb6` | **INDIRECT** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x1464cb6` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x1464cb6` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x41ee28, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x1464cb6` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x41ee3c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x1464cbd` | **CALL** | `(unique, 0x10000047, 4)` | `(ram, 0x1472c0c, 8), (register, 0x0, 4), (stack, 0xffffff...` | Direct function call |
| 14 | `0x1464cbd` | **INDIRECT** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1464cbd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1464cd6` | **BRANCH** | `` | `(ram, 0x1464cdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x1464cdf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x42753c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 18 | `0x1464cdf` | **MULTIEQUAL** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4), (ram, 0x42753c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 19 | `0x1464ce6` | **CBRANCH** | `` | `(ram, 0x1464d08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x1464d00` | **CALLIND** | `` | `(ram, 0x42753c, 4)` | Indirect (virtual/computed) function call |
| 21 | `0x1464d00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 22 | `0x1464d00` | **INDIRECT** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x1464d00` | **COPY** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x1464d0e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 25 | `0x1464d0e` | **COPY** | `(ram, 0x42753c, 4)` | `(ram, 0x42753c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |