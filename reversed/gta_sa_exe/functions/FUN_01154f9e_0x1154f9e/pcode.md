# P-code Listing: `FUN_01154f9e`

> **Function:** `FUN_01154f9e` | **Entry:** `0x1154f9e` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_01166af4` | `0x1166af4` | — | [method.md](../FUN_01166af4_0x1166af4/method.md) | No |
| `?` | `(stack, 0xffffffffffffffe4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1154fa3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x1154fa6` | **PIECE** | `(register, 0x0, 2)` | `(const, 0x3a, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 2 | `0x1154fa6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x1154fa8` | **COPY** | `(ram, 0x141e384, 4)` | `(const, 0x5c2e5c5c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x1154fbd` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x1154fcb` | **CALL** | `` | `(ram, 0x1166af4, 8), (unique, 0x10000036, 4), (const, 0x8...` | Direct function call |
| 6 | `0x1154fcb` | **INDIRECT** | `(ram, 0x141e384, 4)` | `(ram, 0x141e384, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x1154fcb` | **INDIRECT** | `(ram, 0x141e388, 4)` | `(register, 0x0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x1154fcb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x1154fcb` | **PTRSUB** | `(unique, 0x10000036, 4)` | `(const, 0x0, 4), (const, 0x141e384, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x1154fd6` | **CALLIND** | `` | `(stack, 0xffffffffffffffe4, 4)` | Indirect (virtual/computed) function call |
| 11 | `0x1154fd6` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 12 | `0x1154fd6` | **INDIRECT** | `(ram, 0x141e384, 4)` | `(ram, 0x141e384, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x1154fd6` | **COPY** | `(ram, 0x141e384, 4)` | `(ram, 0x141e384, 4)` | Direct copy/assignment of a value |
| 14 | `0x1154fd6` | **INDIRECT** | `(ram, 0x141e388, 4)` | `(ram, 0x141e388, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x1154fd6` | **COPY** | `(ram, 0x141e388, 4)` | `(ram, 0x141e388, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |