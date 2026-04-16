# P-code Listing: `FUN_00825c88`

> **Function:** `FUN_00825c88` | **Entry:** `0x825c88` | **Total ops:** 110

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0082aae2` | `0x82aae2` | — | [method.md](../FUN_0082aae2_0x82aae2/method.md) | No |
| `FUN_0082bb1e` | `0x82bb1e` | — | [method.md](../FUN_0082bb1e_0x82bb1e/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x825c88` | **COPY** | `(unique, 0x100000bb, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 1 | `0x825c88` | **COPY** | `(unique, 0x100000bf, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x825c94` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 3 | `0x825c94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x825c94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x825c94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x825c99` | **CBRANCH** | `` | `(ram, 0x825d3c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x825c9f` | **INT_ADD** | `(unique, 0x100000c7, 4)` | `(stack, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 8 | `0x825c9f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x825c9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x825c9f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x825ca3` | **CBRANCH** | `` | `(ram, 0x825cae, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x825ca8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 13 | `0x825ca8` | **CBRANCH** | `` | `(ram, 0x825d3c, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x825cb1` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x8, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x825cb7` | **CBRANCH** | `` | `(ram, 0x825cd8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x825cb9` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 17 | `0x825cb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x825cb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x825cbc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 20 | `0x825cbc` | **CBRANCH** | `` | `(ram, 0x825ccb, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x825cc1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82aae2, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 22 | `0x825cc1` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x825cc1` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x825cc9` | **BRANCH** | `` | `(ram, 0x825cd4, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x825ccb` | **INT_ADD** | `(unique, 0x100000d7, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 26 | `0x825ccb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x825ccb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x825cce` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 29 | `0x825cce` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 30 | `0x825cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 31 | `0x825cce` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 32 | `0x825cce` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x825cd2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 34 | `0x825cd4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x825cd4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x825cd4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x825cd4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x825cd6` | **CBRANCH** | `` | `(ram, 0x825d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x825cd8` | **INT_ADD** | `(unique, 0x100000df, 4)` | `(unique, 0x100000bb, 4), (const, 0x48, 4)` | Integer addition |
| 40 | `0x825cd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x825cd8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x825cd8` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x825cd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x825cdd` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000e3, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| 45 | `0x825cdd` | **CAST** | `(unique, 0x100000e3, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x825ce0` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 47 | `0x825ce3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| 48 | `0x825ce3` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 49 | `0x825ce3` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 50 | `0x825ce3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 51 | `0x825ce3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 52 | `0x825ce3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x825ce3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x825ce8` | **CBRANCH** | `` | `(ram, 0x825cf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 55 | `0x825ce8` | **SUBPIECE** | `(register, 0xc, 1)` | `(unique, 0x100000bf, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 56 | `0x825cf0` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 57 | `0x825cf0` | **INT_RIGHT** | `(unique, 0x100000af, 4)` | `(unique, 0x100000bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 58 | `0x825cf3` | **PIECE** | `(stack, 0x4, 2)` | `(register, 0xc, 1), (register, 0x0, 1)` | Concatenate two values into a larger one |
| 59 | `0x825cf3` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x1000009d, 4), (const, 0xff00ffff, 4)` | Bitwise AND |
| 60 | `0x825cf3` | **SUBPIECE** | `(unique, 0x10000093, 2)` | `(unique, 0x100000b3, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 61 | `0x825cf3` | **PIECE** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000093, 2), (stack, 0x4, 2)` | Concatenate two values into a larger one |
| 62 | `0x825cf3` | **INT_RIGHT** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x825cf6` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x825cf7` | **BRANCH** | `` | `(ram, 0x825d02, 1)` | Unconditional jump to target address |
| | | | | | |
| 65 | `0x825cfd` | **INT_AND** | `(stack, 0x4, 4)` | `(unique, 0x100000a1, 4), (const, 0xffff00ff, 4)` | Bitwise AND |
| 66 | `0x825cfd` | **SUBPIECE** | `(unique, 0x10000097, 3)` | `(unique, 0x100000b7, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 67 | `0x825cfd` | **PIECE** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000097, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| 68 | `0x825cfd` | **INT_RIGHT** | `(unique, 0x100000b7, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 69 | `0x825d00` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x825d02` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x87300, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x825d02` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 72 | `0x825d03` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000bb, 4), (const, 0x4, 4)` | Integer addition |
| 73 | `0x825d03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x825d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x825d06` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 76 | `0x825d0d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x825d16` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x100000bb, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x825d16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x825d16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x825d19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82bb1e, 8), (unique, 0x17200, 4), (const, 0x100, ...` | Direct function call |
| 81 | `0x825d19` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x825d19` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x825d19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x825d21` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x825d23` | **CBRANCH** | `` | `(ram, 0x825d49, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x825d25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x825d27` | **CBRANCH** | `` | `(ram, 0x825d2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 88 | `0x825d27` | **SUBPIECE** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 89 | `0x825d29` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x825d2f` | **SUBPIECE** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 91 | `0x825d38` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000078, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x825d38` | **PIECE** | `(unique, 0x10000078, 2)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| | | | | | |
| 93 | `0x825d3f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x40, 4), (unique, 0x100000cb, 4)` | Signed integer less-than (<) |
| 94 | `0x825d3f` | **CBRANCH** | `` | `(ram, 0x825d49, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 95 | `0x825d3f` | **CAST** | `(unique, 0x100000cb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x825d44` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x20, 4)` | Integer addition |
| | | | | | |
| 97 | `0x825d47` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000cf, 4), (const, 0x5b, 4)` | Signed integer less-than (<) |
| 98 | `0x825d47` | **CBRANCH** | `` | `(ram, 0x825d4b, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x825d47` | **CAST** | `(unique, 0x100000cf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x825d4b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| 101 | `0x825d4b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 102 | `0x825d4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 103 | `0x825d4b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 104 | `0x825d4b` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x100000bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x825d4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 106 | `0x825d4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x825d4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 108 | `0x825d4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 109 | `0x825d4f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |