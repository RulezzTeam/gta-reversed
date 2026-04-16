# P-code Listing: `FUN_004f4d10`

> **Function:** `FUN_004f4d10` | **Entry:** `0x4f4d10` | **Total ops:** 100

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004efc60` | `0x4efc60` | — | [method.md](../FUN_004efc60_0x4efc60/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f4d16` | **COPY** | `(register, 0xc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4f4d19` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x4f4d1b` | **BRANCH** | `` | `(ram, 0x4f4d20, 1)` | Unconditional jump to target address |
| | | | | | |
| 3 | `0x4f4d20` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x4f4d20` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 5 | `0x4f4d20` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4f4d20` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4f4d23` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 8 | `0x4f4d26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4f4d26` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (register, 0x14, 2)` | Integer equality comparison (==) |
| 10 | `0x4f4d26` | **SUBPIECE** | `(register, 0x14, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x4f4d26` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4f4d26` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 13 | `0x4f4d26` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4), (unique, 0x1000006c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4f4d2d` | **CBRANCH** | `` | `(ram, 0x4f4d4e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4f4d2f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x4f4d2f` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x4f4d2f` | **INT_MULT** | `(unique, 0x10000074, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 18 | `0x4f4d2f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000058, 4), (unique, 0x10000074, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x4f4d37` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x100000b4, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 20 | `0x4f4d37` | **CBRANCH** | `` | `(ram, 0x4f4d3b, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4f4d37` | **COPY** | `(unique, 0x100000ac, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 22 | `0x4f4d37` | **CAST** | `(unique, 0x100000b4, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x4f4d39` | **COPY** | `(unique, 0x100000b0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4f4d3b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| 25 | `0x4f4d3b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x4f4d3c` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 27 | `0x4f4d40` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 28 | `0x4f4d40` | **CBRANCH** | `` | `(ram, 0x4f4d20, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x4f4d42` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 30 | `0x4f4d42` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x4f4d46` | **CBRANCH** | `` | `(ram, 0x4f4d5f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x4f4d49` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x100000a4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 33 | `0x4f4d49` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (const, 0xffff, 2)` | Concatenate two values into a larger one |
| 34 | `0x4f4d49` | **INT_RIGHT** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000b6, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 35 | `0x4f4d49` | **CAST** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4f4d4d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 37 | `0x4f4d4d` | **COPY** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x4f4d4e` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x4f4d51` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 40 | `0x4f4d51` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 41 | `0x4f4d51` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 42 | `0x4f4d51` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4f4d51` | **PTRSUB** | `(unique, 0x10000068, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4f4d51` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 45 | `0x4f4d51` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000007c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4f4d5a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 47 | `0x4f4d5e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 48 | `0x4f4d5e` | **COPY** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x4f4d61` | **INT_SEXT** | `(register, 0x1c, 4)` | `(ram, 0xb6b998, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 50 | `0x4f4d68` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x4f4d70` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Sign-extend integer to a larger bit-width |
| 52 | `0x4f4d70` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x4f4d73` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 54 | `0x4f4d7b` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 55 | `0x4f4d7f` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x4f4d7f` | **SUBPIECE** | `(register, 0x4, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 57 | `0x4f4d82` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 58 | `0x4f4d82` | **PTRSUB** | `(unique, 0x1000005c, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4f4d82` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 60 | `0x4f4d82` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000084, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4f4d8b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100000ba, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 62 | `0x4f4d8b` | **CBRANCH** | `` | `(ram, 0x4f4d96, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4f4d8b` | **CAST** | `(unique, 0x100000ba, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4f4d8d` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 65 | `0x4f4d92` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 2), (const, 0xa, 2)` | Signed integer less-than (<) |
| 66 | `0x4f4d92` | **CBRANCH** | `` | `(ram, 0x4f4d70, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4f4d96` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x4f4d99` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 69 | `0x4f4d99` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 70 | `0x4f4d99` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 71 | `0x4f4d99` | **PTRSUB** | `(unique, 0x10000064, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4f4d99` | **INT_MULT** | `(unique, 0x1000008c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 73 | `0x4f4d99` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000008c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x4f4da1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x4f4da8` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Signed integer remainder / modulo |
| | | | | | |
| 76 | `0x4f4dac` | **SUBPIECE** | `(register, 0x8, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x4f4dac` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 78 | `0x4f4db3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100000a8, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4f4db3` | **MULTIEQUAL** | `(ram, 0xb6b998, 2)` | `(register, 0x8, 2), (ram, 0xb6b998, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4f4db5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 81 | `0x4f4dbe` | **CALL** | `` | `(ram, 0x4efc60, 8), (unique, 0x6600, 4), (const, 0x1, 4)` | Direct function call |
| 82 | `0x4f4dbe` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4f4dca` | **CALL** | `` | `(ram, 0x4d88a0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 84 | `0x4f4dca` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x4f4dcf` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0xc, 2)` | Sign-extend integer to a larger bit-width |
| 86 | `0x4f4dcf` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x4f4dd4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x14, 2)` | Store value to memory address |
| 88 | `0x4f4dd4` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4f4dd4` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4f4dd4` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 91 | `0x4f4dd4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000054, 4), (unique, 0x10000094, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x4f4ddd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 2)` | Store value to memory address |
| 93 | `0x4f4ddd` | **INDIRECT** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4f4ddd` | **PTRSUB** | `(unique, 0x10000060, 4)` | `(const, 0x0, 4), (const, 0xb6b9a2, 4)` | Pointer subtraction or struct field offset access |
| 95 | `0x4f4ddd` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 96 | `0x4f4ddd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x4f4de7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 98 | `0x4f4deb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 99 | `0x4f4deb` | **COPY** | `(ram, 0xb6b998, 2)` | `(ram, 0xb6b998, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SREM** | Signed integer remainder / modulo |
| **CALL** | Direct function call |