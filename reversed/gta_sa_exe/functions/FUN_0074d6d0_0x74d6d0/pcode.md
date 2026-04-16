# P-code Listing: `FUN_0074d6d0`

> **Function:** `FUN_0074d6d0` | **Entry:** `0x74d6d0` | **Total ops:** 59

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00758bc0` | `0x758bc0` | — | [method.md](../FUN_00758bc0_0x758bc0/method.md) | No |
| `FUN_00808740` | `0x808740` | — | [method.md](../FUN_00808740_0x808740/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074e150` | `0x74e150` | — | [method.md](../FUN_0074e150_0x74e150/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74d6d5` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 1 | `0x74d6d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x74d6d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x74d6d8` | **INT_ADD** | `(unique, 0x10000055, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 4 | `0x74d6d8` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x74d6d8` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 6 | `0x74d6d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 7 | `0x74d6d8` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x74d6d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000055, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x74d6dc` | **INT_ADD** | `(unique, 0x10000059, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x74d6dc` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x74d6dc` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xfff, 2)` | Bitwise OR |
| 12 | `0x74d6dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 13 | `0x74d6dc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x74d6dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000059, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x74d6e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x74d6e4` | **CBRANCH** | `` | `(ram, 0x74d6f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x74d6e7` | **CALL** | `` | `(ram, 0x758bc0, 8), (unique, 0x17200, 4)` | Direct function call |
| 18 | `0x74d6e7` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x74d6ef` | **INT_ADD** | `(unique, 0x1000005d, 4)` | `(stack, 0x4, 4), (const, 0x54, 4)` | Integer addition |
| 20 | `0x74d6ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x74d6ef` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x74d6ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x74d6f6` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x74d6fc` | **CALL** | `` | `(ram, 0x808740, 8), (unique, 0x1000004d, 4), (stack, 0x4, 4)` | Direct function call |
| 25 | `0x74d6fc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x74d6fc` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x74d701` | **INT_ADD** | `(unique, 0x10000061, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 28 | `0x74d701` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x74d701` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000061, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x74d707` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x74d709` | **CBRANCH** | `` | `(ram, 0x74d721, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x74d711` | **INT_ADD** | `(unique, 0x10000065, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 33 | `0x74d711` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x74d711` | **CALLIND** | `` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 35 | `0x74d711` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x74d711` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000065, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x74d71a` | **INT_ADD** | `(unique, 0x10000069, 4)` | `(stack, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 38 | `0x74d71a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x74d71a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x74d71a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000069, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x74d721` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 42 | `0x74d721` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 43 | `0x74d725` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 44 | `0x74d725` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x74d72a` | **INT_ADD** | `(unique, 0x1000006d, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 46 | `0x74d72a` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x74d72a` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 48 | `0x74d72a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 49 | `0x74d72a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x74d72a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x74d735` | **INT_ADD** | `(unique, 0x10000071, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 52 | `0x74d735` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x74d735` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 54 | `0x74d735` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x74d735` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000071, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x74d73e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 57 | `0x74d744` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 58 | `0x74d744` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALLIND** | Indirect (virtual/computed) function call |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |