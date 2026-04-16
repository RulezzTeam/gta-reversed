# P-code Listing: `FUN_0146347c`

> **Function:** `FUN_0146347c` | **Entry:** `0x146347c` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_014631ec` | `0x14631ec` | — | [method.md](../FUN_014631ec_0x14631ec/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined1 | undefined1 | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1463484` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1463488` | **CALL** | `` | `(ram, 0x14631ec, 8), (unique, 0x6600, 4), (const, 0xc, 4)` | Direct function call |
| 2 | `0x1463488` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1463488` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1463488` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1463490` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0xbe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1463497` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x1c, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x146349a` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x14634a0` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xe3, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x14634a3` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 10 | `0x14634b7` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x14634b7` | **INT_RIGHT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000065, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x14634b7` | **CAST** | `(unique, 0x10000065, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x14634c8` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x14634c8` | **INT_RIGHT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000069, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x14634c8` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x14634da` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x14634da` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000006d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x14634da` | **CAST** | `(unique, 0x1000006d, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x14634dd` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x14634e6` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x14634f8` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x14634f8` | **INT_RIGHT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000071, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x14634f8` | **CAST** | `(unique, 0x10000071, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x146350a` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x146350a` | **INT_RIGHT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000075, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x146350a` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x146350d` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x1463517` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x146351d` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x20, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x146351f` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 31 | `0x1463525` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x9f, 1)` | Bitwise AND |
| | | | | | |
| 32 | `0x1463528` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 33 | `0x1463530` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x24, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x1463536` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x1463538` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 36 | `0x146353d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1463541` | **CBRANCH** | `` | `(ram, 0x146354c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1463546` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 39 | `0x146354c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x146354c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x1463550` | **CBRANCH** | `` | `(ram, 0x146355b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1463555` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x146355b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x146355b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x146355f` | **CBRANCH** | `` | `(ram, 0x1463569, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1463564` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 47 | `0x1463569` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1463573` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x146357b` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 50 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(register, 0x8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x4, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x4, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x146357b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1463581` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x1463590` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1463593` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |