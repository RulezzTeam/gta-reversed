# P-code Listing: `FUN_00f73990`

> **Function:** `FUN_00f73990` | **Entry:** `0xf73990` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `0x17479247` | — | — | No |
| `?` | `0x174792ea` | — | — | No |
| `?` | `(const, 0x0, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| short | short | — |
| undefined4 | undefined4 | — |
| int * | int | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xf73993` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 1 | `0xf73993` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 2 | `0xf73993` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0xf73993` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 4 | `0xf73993` | **INT_ZEXT** | `(unique, 0x47300, 2)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0xf73993` | **INT_OR** | `(unique, 0x10000452, 2)` | `(unique, 0x10000c19, 2), (unique, 0x10000c1b, 2)` | Bitwise OR |
| 6 | `0xf73993` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0xf73993` | **INT_ZEXT** | `(unique, 0x47700, 2)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0xf73993` | **INT_OR** | `(unique, 0x1000044e, 2)` | `(unique, 0x10000452, 2), (unique, 0x10000c17, 2)` | Bitwise OR |
| 9 | `0xf73993` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0xf73993` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0xf73993` | **INT_OR** | `(stack, 0xfffffffffffffffa, 2)` | `(unique, 0x1000044e, 2), (unique, 0x10000c15, 2)` | Bitwise OR |
| 12 | `0xf73993` | **INT_MULT** | `(unique, 0x10000c15, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| 13 | `0xf73993` | **INT_MULT** | `(unique, 0x10000c17, 2)` | `(unique, 0x47700, 2), (const, 0x8, 2)` | Integer multiplication |
| 14 | `0xf73993` | **INT_MULT** | `(unique, 0x10000c19, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 15 | `0xf73993` | **INT_MULT** | `(unique, 0x10000c1b, 2)` | `(unique, 0x47300, 2), (const, 0x10, 2)` | Integer multiplication |
| | | | | | |
| 16 | `0xf739a5` | **CALL** | `` | `(ram, 0x17479247, 8), (stack, 0xfffffffffffffff8, 4)` | Direct function call |
| 17 | `0xf739a5` | **INDIRECT** | `(register, 0x200, 1)` | `(unique, 0x100001e8, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0xf739a5` | **INDIRECT** | `(register, 0x211, 1)` | `(unique, 0x100001fd, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0xf739a5` | **INDIRECT** | `(register, 0x214, 1)` | `(unique, 0x100001f2, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0xf739a5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0xf739a5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0xf739a6` | **INT_NOTEQUAL** | `(unique, 0x100001e8, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0xf739a6` | **INT_NOTEQUAL** | `(unique, 0x100001f2, 1)` | `(unique, 0x46f00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 24 | `0xf739a6` | **INT_NOTEQUAL** | `(unique, 0x100001fd, 1)` | `(unique, 0x47b00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0xf739a9` | **PIECE** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffa, 2), (register, 0x104, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 26 | `0xf739ab` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 27 | `0xf739ab` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0xf739ab` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| | | | | | |
| 29 | `0xf739be` | **INT_NOTEQUAL** | `(unique, 0x100004fe, 1)` | `(unique, 0x46a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0xf739be` | **INT_NOTEQUAL** | `(unique, 0x10000508, 1)` | `(unique, 0x46e00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0xf739be` | **INT_NOTEQUAL** | `(unique, 0x10000513, 1)` | `(unique, 0x47a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0xf739cc` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0xa08, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0xf739d8` | **COPY** | `(register, 0x0, 4)` | `(const, 0xf73960, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0xf739dd` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x21bdfa8c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0xf739e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 36 | `0xf739e8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0xf739e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0xf739e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (unique, 0xa200, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0xf739ea` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 40 | `0xf739ee` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0xf739f1` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 42 | `0xf739f1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0xf739f8` | **CBRANCH** | `` | `(ram, 0xf739e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0xf739fa` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 45 | `0xf73a0d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0xf73a21` | **CBRANCH** | `` | `(ram, 0xf73a33, 1), (unique, 0x100004fe, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0xf73a2d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 48 | `0xf73a35` | **SUBPIECE** | `(unique, 0x100000e4, 2)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 49 | `0xf73a36` | **INT_ZEXT** | `(unique, 0x46f00, 2)` | `(unique, 0x10000508, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0xf73a36` | **INT_ZEXT** | `(unique, 0x47b00, 2)` | `(unique, 0x10000513, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0xf73a36` | **INT_OR** | `(stack, 0xfffffffffffffff6, 2)` | `(unique, 0x10000c1e, 2), (unique, 0x10000c20, 2)` | Bitwise OR |
| 52 | `0xf73a36` | **INT_MULT** | `(unique, 0x10000c1e, 2)` | `(unique, 0x46f00, 2), (const, 0x20, 2)` | Integer multiplication |
| 53 | `0xf73a36` | **INT_MULT** | `(unique, 0x10000c20, 2)` | `(unique, 0x47b00, 2), (const, 0x4, 2)` | Integer multiplication |
| | | | | | |
| 54 | `0xf73a48` | **CALL** | `` | `(ram, 0x174792ea, 8), (unique, 0x10000ba2, 4), (stack, 0x...` | Direct function call |
| 55 | `0xf73a48` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0xf73a4c` | **PIECE** | `(unique, 0x10000ba2, 4)` | `(stack, 0xfffffffffffffff6, 2), (unique, 0x100000e4, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 57 | `0xf73a6e` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x41, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0xf73a7a` | **COPY** | `(register, 0x18, 4)` | `(const, 0xf73a00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0xf73a7f` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x6966aa43, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0xf73a8a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 61 | `0xf73a8a` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0xf73a8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0xf73a8a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(unique, 0xa200, 2), (stack, 0xfffffffffffffff4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0xf73a8e` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 65 | `0xf73a92` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0xf73a96` | **INT_ADD** | `(unique, 0xa200, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xffff, 2)` | Integer addition |
| 67 | `0xf73a96` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0xf73a9c` | **CBRANCH** | `` | `(ram, 0xf73a89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0xf73a9e` | **INT_AND** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| | | | | | |
| 70 | `0xf73aac` | **CBRANCH** | `` | `(ram, 0xf73ab5, 1), (unique, 0x1000013b, 1)` | Conditional branch based on boolean condition |
| 71 | `0xf73aac` | **INT_SLESS** | `(unique, 0x1000013b, 1)` | `(unique, 0x10000c2e, 4), (const, 0x5db, 4)` | Signed integer less-than (<) |
| 72 | `0xf73aac` | **CAST** | `(unique, 0x10000c2e, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0xf73ab3` | **CALLIND** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Indirect (virtual/computed) function call |
| 74 | `0xf73ab3` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 75 | `0xf73aba` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0xf73acc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PIECE** | Concatenate two values into a larger one |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |