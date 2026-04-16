# P-code Listing: `FUN_0145ef7c`

> **Function:** `FUN_0145ef7c` | **Entry:** `0x145ef7c` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_sprintf` | `0x1467f22` | — | [method.md](../sprintf_0x1467f22/method.md) | No |
| `?` | `(const, 0x8bf28b14, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x145ef82` | **INT_SEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x145ef8c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x145ef90` | **CALL** | `` | `(ram, 0x1467f22, 8), (unique, 0x6600, 4), (const, 0x41df6...` | Direct function call |
| | | | | | |
| 3 | `0x145efae` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x145efb2` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8bf28b14, 4), (unique, 0x6600, 4), (const, 0xc0...` | Indirect (virtual/computed) function call |
| | | | | | |
| 5 | `0x145efbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x145efbf` | **CBRANCH** | `` | `(ram, 0x145efdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x145efd0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x145efd4` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x8bf28b14, 4), (unique, 0x6600, 4), (const, 0x80...` | Indirect (virtual/computed) function call |
| | | | | | |
| 9 | `0x145efdd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 10 | `0x145efdd` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x145efe1` | **CBRANCH** | `` | `(ram, 0x145efea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x145efe3` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x145efea` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| 14 | `0x145efea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x145eff0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |