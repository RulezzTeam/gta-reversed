# P-code Listing: `FUN_01094b80`

> **Function:** `FUN_01094b80` | **Entry:** `0x1094b80` | **Total ops:** 64

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_010948f0` | `0x10948f0` | — | [method.md](../FUN_010948f0_0x10948f0/method.md) | No |
| `?` | `(stack, 0x4, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| byte | byte | — |
| int | int | — |
| undefined1 | undefined1 | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1094b88` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x1094b8c` | **CALL** | `` | `(ram, 0x10948f0, 8), (unique, 0x6600, 4), (const, 0xc, 4)` | Direct function call |
| 2 | `0x1094b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1094b8c` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1094b8c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1094b94` | **COPY** | `(stack, 0xfffffffffffffff0, 1)` | `(const, 0xbe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1094b9b` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x1c, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x1094b9e` | **INT_LEFT** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 8 | `0x1094ba4` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff1, 1), (const, 0xe3, 1)` | Bitwise AND |
| | | | | | |
| 9 | `0x1094ba7` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (register, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 10 | `0x1094bbb` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000051, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x1094bbb` | **INT_RIGHT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000065, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 12 | `0x1094bbb` | **CAST** | `(unique, 0x10000065, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1094bcc` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000055, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 14 | `0x1094bcc` | **INT_RIGHT** | `(unique, 0x10000055, 4)` | `(unique, 0x10000069, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x1094bcc` | **CAST** | `(unique, 0x10000069, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x1094bde` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 17 | `0x1094bde` | **INT_RIGHT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000006d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x1094bde` | **CAST** | `(unique, 0x1000006d, 4)` | `(stack, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x1094be1` | **SUBPIECE** | `(stack, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 20 | `0x1094bea` | **COPY** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x1094bfc` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000005d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 22 | `0x1094bfc` | **INT_RIGHT** | `(unique, 0x1000005d, 4)` | `(unique, 0x10000071, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x1094bfc` | **CAST** | `(unique, 0x10000071, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x1094c0e` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x10000061, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 25 | `0x1094c0e` | **INT_RIGHT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000075, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 26 | `0x1094c0e` | **CAST** | `(unique, 0x10000075, 4)` | `(stack, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x1094c11` | **SUBPIECE** | `(stack, 0x18, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x1094c1b` | **COPY** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0x18, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x1094c21` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0x20, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x1094c23` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x5, 4)` | Left bit shift |
| | | | | | |
| 31 | `0x1094c29` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x9f, 1)` | Bitwise AND |
| | | | | | |
| 32 | `0x1094c2c` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | Bitwise OR |
| | | | | | |
| 33 | `0x1094c34` | **INT_AND** | `(register, 0x8, 1)` | `(stack, 0x24, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 34 | `0x1094c3a` | **INT_AND** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 35 | `0x1094c3c` | **INT_OR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 36 | `0x1094c41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x28, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x1094c45` | **CBRANCH** | `` | `(ram, 0x1094c50, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x1094c4a` | **INT_OR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x80, 1)` | Bitwise OR |
| | | | | | |
| 39 | `0x1094c50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x2c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 40 | `0x1094c50` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(register, 0x4, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x1094c54` | **CBRANCH** | `` | `(ram, 0x1094c5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x1094c59` | **INT_OR** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x8, 1)` | Bitwise OR |
| | | | | | |
| 43 | `0x1094c5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x1094c5f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x1094c63` | **CBRANCH** | `` | `(ram, 0x1094c6d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x1094c68` | **INT_OR** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 47 | `0x1094c6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x1094c77` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 49 | `0x1094c7f` | **CALLIND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (stack, 0x8, 4), (unique, 0x6600, 4), (c...` | Indirect (virtual/computed) function call |
| 50 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 1)` | `(stack, 0xfffffffffffffff0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff1, 1)` | `(register, 0x8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 1)` | `(register, 0x4, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(register, 0x0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 1)` | `(register, 0x8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff5, 1)` | `(stack, 0xfffffffffffffff5, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 1)` | `(register, 0x8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff7, 1)` | `(register, 0x4, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1094c7f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(register, 0x0, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 61 | `0x1094c85` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x1094c94` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x1094c97` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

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