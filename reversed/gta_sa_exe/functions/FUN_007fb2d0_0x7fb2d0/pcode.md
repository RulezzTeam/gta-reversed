# P-code Listing: `FUN_007fb2d0`

> **Function:** `FUN_007fb2d0` | **Entry:** `0x7fb2d0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb2dc` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 1 | `0x7fb2e1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x7fb2e4` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0xc, 4)` | Integer addition |
| | | | | | |
| 3 | `0x7fb2e6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x7fb2f2` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(ram, 0xc97b24, 4), (const, 0x84, 4)` | Integer addition |
| 5 | `0x7fb2f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x7fb2f2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x7600, 4), (stack, 0x4, 4...` | Indirect (virtual/computed) function call |
| 7 | `0x7fb2f2` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7fb2f2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7fb2f2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7fb2f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7fb2ff` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7fb301` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7fb301` | **INT_2COMP** | `(unique, 0x10000019, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 14 | `0x7fb303` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000019, 4), (stack, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x7fb305` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x7fb305` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |