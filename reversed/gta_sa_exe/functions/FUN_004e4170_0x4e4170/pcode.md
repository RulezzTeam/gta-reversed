# P-code Listing: `FUN_004e4170`

> **Function:** `FUN_004e4170` | **Entry:** `0x4e4170` | **Total ops:** 52

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cf30` | `0x53cf30` | — | [method.md](../FUN_0053cf30_0x53cf30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| uint | uint | — |
| byte | byte | — |
| undefined3 | undefined3 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4179` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e417b` | **BRANCH** | `` | `(ram, 0x4e4180, 1)` | Unconditional jump to target address |
| | | | | | |
| 2 | `0x4e4180` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4e4180` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x4e4186` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 5 | `0x4e4186` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000038, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x4e4186` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x8c65c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x4e418e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53cf30, 8), (unique, 0x6f00, 4)` | Direct function call |
| | | | | | |
| 8 | `0x4e4196` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x4e4198` | **CBRANCH** | `` | `(ram, 0x4e41a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e419a` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 11 | `0x4e419f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 2), (const, 0x2d, 2)` | Signed integer less-than (<) |
| 12 | `0x4e419f` | **CBRANCH** | `` | `(ram, 0x4e4180, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4e41a1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x2d, 2)` | Integer inequality comparison (!=) |
| 14 | `0x4e41a1` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x4e41a5` | **CBRANCH** | `` | `(ram, 0x4e41f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e41a7` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x4e41ad` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x6, 4)` | Integer multiplication |
| | | | | | |
| 18 | `0x4e41af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x4e41af` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0x8c6948, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e41af` | **INT_MULT** | `(unique, 0x10000048, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 21 | `0x4e41af` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (unique, 0x10000048, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4e41b6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x4e41ba` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x4e41ba` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x8c694a, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x4e41ba` | **INT_MULT** | `(unique, 0x10000050, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 26 | `0x4e41ba` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000050, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x4e41c1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4e41c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 29 | `0x4e41c1` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 30 | `0x4e41c1` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 31 | `0x4e41c1` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x8c694c, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4e41c1` | **INT_RIGHT** | `(unique, 0x10000058, 4)` | `(unique, 0x1000005c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x4e41c1` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4e41c7` | **CBRANCH** | `` | `(ram, 0x4e41f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4e41c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x4e41cd` | **CBRANCH** | `` | `(ram, 0x4e41f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x4e41cf` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 38 | `0x4e41cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 39 | `0x4e41cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x4e41d6` | **INT_ZEXT** | `(register, 0x8, 2)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 41 | `0x4e41dc` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 42 | `0x4e41dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 43 | `0x4e41dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4e41e3` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(register, 0x4, 4), (const, 0x96, 4)` | Integer addition |
| 45 | `0x4e41e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 2)` | Store value to memory address |
| 46 | `0x4e41e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e41ea` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 48 | `0x4e41ed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 49 | `0x4e41f0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x4e41f2` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 51 | `0x4e41f5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |
| **INT_AND** | Bitwise AND |