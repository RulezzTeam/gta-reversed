# P-code Listing: `FUN_004e4a20`

> **Function:** `FUN_004e4a20` | **Entry:** `0x4e4a20` | **Total ops:** 72

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| uint | uint | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e4a26` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffff, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x4e4a2b` | **CBRANCH** | `` | `(ram, 0x4e4ad3, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e4a36` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 2), (const, 0x168, 2)` | Signed integer less-than (<) |
| 3 | `0x4e4a36` | **CBRANCH** | `` | `(ram, 0x4e4ad3, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4e4a41` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e4a43` | **INT_NOTEQUAL** | `(unique, 0x1000005d, 1)` | `(unique, 0x10000064, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 6 | `0x4e4a43` | **SUBPIECE** | `(register, 0x0, 2)` | `(ram, 0x8c6a68, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 7 | `0x4e4a47` | **CBRANCH** | `` | `(ram, 0x4e4a69, 1), (unique, 0x1000005d, 1)` | Conditional branch based on boolean condition |
| 8 | `0x4e4a47` | **MULTIEQUAL** | `(unique, 0x1000005e, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e4a47` | **MULTIEQUAL** | `(unique, 0x10000060, 4)` | `(unique, 0x10000067, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4e4a47` | **MULTIEQUAL** | `(unique, 0x10000064, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4e4a47` | **COPY** | `(unique, 0x10000067, 4)` | `(ram, 0x8c6a68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e4a50` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (stack, 0x4, 2)` | Integer inequality comparison (!=) |
| 13 | `0x4e4a50` | **SUBPIECE** | `(register, 0x0, 2)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 14 | `0x4e4a53` | **CBRANCH** | `` | `(ram, 0x4e4a69, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4e4a55` | **INT_ADD** | `(register, 0x4, 2)` | `(unique, 0x1000005e, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 16 | `0x4e4a56` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x4e4a5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x4e4a5c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 19 | `0x4e4a5c` | **PTRSUB** | `(unique, 0x10000039, 4)` | `(const, 0x0, 4), (const, 0x8c6a68, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4e4a5c` | **INT_MULT** | `(unique, 0x10000049, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 21 | `0x4e4a5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000039, 4), (unique, 0x10000049, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x4e4a6a` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x1000005e, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x4e4a6d` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 24 | `0x4e4a70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x4e4a70` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 26 | `0x4e4a70` | **PTRSUB** | `(unique, 0x1000003d, 4)` | `(const, 0x0, 4), (const, 0x8c6a68, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x4e4a70` | **INT_MULT** | `(unique, 0x10000051, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer multiplication |
| 28 | `0x4e4a70` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003d, 4), (unique, 0x10000051, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x4e4a78` | **CBRANCH** | `` | `(ram, 0x4e4ad2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x4e4a81` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x1, 4), (const, 0x3e8, 4)` | Direct function call |
| 31 | `0x4e4a81` | **INDIRECT** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e4a81` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x4e4a86` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000041, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x4e4a86` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000006b, 4)` | Load value from memory address |
| 35 | `0x4e4a86` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer addition |
| 36 | `0x4e4a86` | **PTRSUB** | `(unique, 0x10000041, 4)` | `(const, 0x0, 4), (const, 0x8c6a74, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x4e4a86` | **CAST** | `(unique, 0x1000006b, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4e4a95` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x153, 2), (stack, 0x4, 2)` | Signed integer less-than (<) |
| 39 | `0x4e4a95` | **CBRANCH** | `` | `(ram, 0x4e4abd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x4e4a9c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0x4, 2), (const, 0x167, 2)` | Signed integer less-than (<) |
| 41 | `0x4e4a9c` | **CBRANCH** | `` | `(ram, 0x4e4abd, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x4e4a9e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000006f, 2)` | Sign-extend integer to a larger bit-width |
| 43 | `0x4e4a9e` | **CAST** | `(unique, 0x1000006f, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4e4aa1` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 45 | `0x4e4aa7` | **INT_ADD** | `(register, 0x1c, 2)` | `(stack, 0x4, 2), (const, 0xfeac, 2)` | Integer addition |
| | | | | | |
| 46 | `0x4e4aad` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000071, 2)` | Sign-extend integer to a larger bit-width |
| 47 | `0x4e4aad` | **CAST** | `(unique, 0x10000071, 2)` | `(register, 0x1c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4e4ab2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xb4, 4)` | Integer addition |
| 49 | `0x4e4ab2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 50 | `0x4e4ab2` | **INT_ADD** | `(unique, 0x10000073, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 51 | `0x4e4ab2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (register, 0x4, 4)` | Store value to memory address |
| 52 | `0x4e4ab2` | **INDIRECT** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x4e4ab2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e4ab2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000073, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4e4aba` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x4e4aba` | **COPY** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4)` | Direct copy/assignment of a value |
| 57 | `0x4e4aba` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x4e4ac3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000077, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x4e4ac3` | **CAST** | `(unique, 0x10000077, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4e4ac6` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Integer addition |
| | | | | | |
| 61 | `0x4e4ac8` | **INT_SEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 62 | `0x4e4acb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 63 | `0x4e4acb` | **INDIRECT** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e4acb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e4acb` | **PTRSUB** | `(unique, 0x10000045, 4)` | `(const, 0x0, 4), (const, 0xb61670, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x4e4acb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000045, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4e4ad3` | **MULTIEQUAL** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4), (ram, 0x8c6a68, 4), (ram, 0x8c6a68, 4...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4e4ad3` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 69 | `0x4e4ad5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 70 | `0x4e4ad5` | **COPY** | `(ram, 0x8c6a68, 4)` | `(ram, 0x8c6a68, 4)` | Direct copy/assignment of a value |
| 71 | `0x4e4ad5` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |