# P-code Listing: `___crtExitProcess`

> **Function:** `___crtExitProcess` | **Entry:** `0x1469f14` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x90909090, 4)` | — | — | Yes |
| `?` | `(const, 0x30708dc0, 4)` | — | — | Yes |
| `?` | `(register, 0x0, 4)` | — | — | Yes |
| `?` | `(const, 0x36468a14, 4)` | — | — | Yes |
| `?` | `(const, 0x10, 4)` | — | — | No |
| `?` | `(unique, 0x7ce00, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1469f19` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x90909090, 4), (unique, 0x10000043, 4)` | Indirect (virtual/computed) function call |
| 1 | `0x1469f19` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x42113c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x1469f1f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x1469f21` | **CBRANCH** | `` | `(ram, 0x1469f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x1469f29` | **CALLIND** | `(unique, 0x10000047, 4)` | `(const, 0x30708dc0, 4), (register, 0x0, 4), (unique, 0x10...` | Indirect (virtual/computed) function call |
| 5 | `0x1469f29` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0x42112c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1469f29` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x1469f2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x1469f31` | **CBRANCH** | `` | `(ram, 0x1469f39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x1469f37` | **CALLIND** | `` | `(register, 0x0, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 10 | `0x1469f3d` | **CALLIND** | `` | `(const, 0x36468a14, 4), (stack, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 11 | `0x1469f43` | **CALLOTHER** | `(unique, 0x1000004b, 4)` | `(const, 0x10, 4), (const, 0x3, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 12 | `0x1469f43` | **CALLIND** | `` | `(unique, 0x7ce00, 4)` | Indirect (virtual/computed) function call |
| 13 | `0x1469f43` | **RETURN** | `` | `(const, 0x0, 1)` | Return from current function |
| 14 | `0x1469f43` | **CAST** | `(unique, 0x7ce00, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALLIND** | Indirect (virtual/computed) function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **RETURN** | Return from current function |