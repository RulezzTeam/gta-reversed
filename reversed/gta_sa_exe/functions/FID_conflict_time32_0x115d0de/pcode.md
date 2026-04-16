# P-code Listing: `FID_conflict:__time32`

> **Function:** `FID_conflict:__time32` | **Entry:** `0x115d0de` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x15577ba, 4)` | — | — | Yes |
| `__aulldiv` | `0x1161450` | — | [method.md](../aulldiv_0x1161450/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| __time32_t * | __time32_t | — |
| int | int | — |
| uint | uint | — |
| typedef __time32_t long | typedef __time32_t long | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x115d0e3` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x115d0e7` | **CALLIND** | `` | `(ram, 0x15577ba, 4), (unique, 0x6600, 4)` | Indirect (virtual/computed) function call |
| 2 | `0x115d0e7` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x115d0e7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x115d0e7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x115d0f5` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xd53e7fff, 4), (stack, 0xfffffffffffffff4, 4)` | Unsigned integer less-than (<) |
| 6 | `0x115d0f5` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x2ac18000, 4)` | Integer addition |
| | | | | | |
| 7 | `0x115d0ff` | **INT_ZEXT** | `(unique, 0x48100, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x115d0ff` | **INT_ADD** | `(unique, 0x48500, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xfe624e21, 4)` | Integer addition |
| 9 | `0x115d0ff` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x48500, 4), (unique, 0x48100, 4)` | Integer addition |
| | | | | | |
| 10 | `0x115d107` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x1161450, 8), (register, 0x0, 4), (register, 0x4, ...` | Direct function call |
| 11 | `0x115d107` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x115d107` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0x989680, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x115d10f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x115d111` | **CBRANCH** | `` | `(ram, 0x115d115, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x115d113` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 16 | `0x115d113` | **INDIRECT** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x115d115` | **MULTIEQUAL** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4), (ram, 0x15577ba, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x115d116` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x115d116` | **COPY** | `(ram, 0x15577ba, 4)` | `(ram, 0x15577ba, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |