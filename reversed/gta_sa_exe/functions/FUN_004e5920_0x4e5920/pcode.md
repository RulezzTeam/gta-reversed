# P-code Listing: `FUN_004e5920`

> **Function:** `FUN_004e5920` | **Entry:** `0x4e5920` | **Total ops:** 472

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e4470` | `0x4e4470` | — | [method.md](../FUN_004e4470_0x4e4470/method.md) | No |
| `FUN_004e44f0` | `0x4e44f0` | — | [method.md](../FUN_004e44f0_0x4e44f0/method.md) | No |
| `FUN_004e53b0` | `0x4e53b0` | — | [method.md](../FUN_004e53b0_0x4e53b0/method.md) | No |
| `FUN_004e4760` | `0x4e4760` | — | [method.md](../FUN_004e4760_0x4e4760/method.md) | No |
| `FUN_004e4700` | `0x4e4700` | — | [method.md](../FUN_004e4700_0x4e4700/method.md) | No |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short | short | — |
| undefined2 * | undefined2 | — |
| ushort | ushort | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e5928` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0xc, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1 | `0x4e5928` | **SUBPIECE** | `(register, 0xc, 2)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x4e5930` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4e593b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x167, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 4 | `0x4e593b` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4e5943` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 6 | `0x4e5943` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x4e5943` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x4e594a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 9 | `0x4e594d` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x4e5953` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x5, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 11 | `0x4e5953` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4e5957` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e4470, 8), (stack, 0x4, 4), (unique, 0x17100, 2)` | Direct function call |
| 13 | `0x4e5957` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4e5957` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x4e5957` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x4e595e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 17 | `0x4e5961` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4e596a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 2)` | Store value to memory address |
| 19 | `0x4e596a` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4e596a` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4e596d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e44f0, 8), (stack, 0x4, 4)` | Direct function call |
| 22 | `0x4e596d` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4e596d` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4e596d` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4e5972` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4e5974` | **CBRANCH** | `` | `(ram, 0x4e59d0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4e5976` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4e5978` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 29 | `0x4e5978` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x4e5978` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer inequality comparison (!=) |
| 31 | `0x4e5978` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x4e5980` | **CBRANCH** | `` | `(ram, 0x4e598d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4e5982` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(register, 0x4, 4), (const, 0x96, 4)` | Integer addition |
| 34 | `0x4e5982` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x4e5982` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 36 | `0x4e5982` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4e598c` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x100000e9, 2), (const, 0x1, 2)` | Integer addition |
| 38 | `0x4e598c` | **INT_ZEXT** | `(unique, 0x100000e9, 2)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 39 | `0x4e598d` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 40 | `0x4e598d` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x4e5990` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 42 | `0x4e5990` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(unique, 0x100001c5, 4), (unique, 0x6d00, 4)` | Integer addition |
| 43 | `0x4e5990` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 44 | `0x4e5990` | **PTRSUB** | `(unique, 0x10000147, 4)` | `(const, 0x0, 4), (const, 0x8c64ac, 4)` | Pointer subtraction or struct field offset access |
| 45 | `0x4e5990` | **CAST** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| 46 | `0x4e5990` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4e5998` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 48 | `0x4e599b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (unique, 0x100000ed, 4)` | Integer addition |
| 49 | `0x4e599b` | **INT_MULT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| | | | | | |
| 50 | `0x4e59a0` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 51 | `0x4e59a3` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 52 | `0x4e59a3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 53 | `0x4e59a3` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4e59a3` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x4e59a3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4e59aa` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 57 | `0x4e59aa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d1, 4)` | Load value from memory address |
| 58 | `0x4e59aa` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(const, 0x0, 4), (const, 0x8c64b8, 4)` | Pointer subtraction or struct field offset access |
| 59 | `0x4e59aa` | **CAST** | `(unique, 0x100001d1, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4e59b1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000014f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4e59b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001d5, 4)` | Load value from memory address |
| 62 | `0x4e59b1` | **PTRSUB** | `(unique, 0x1000014f, 4)` | `(const, 0x0, 4), (const, 0x8c64ba, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x4e59b1` | **CAST** | `(unique, 0x100001d5, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x4e59b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 65 | `0x4e59b8` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4e59b8` | **MULTIEQUAL** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (ram, 0xb61418, 2), (ram, 0xb61418, 2...` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4e59b8` | **MULTIEQUAL** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (ram, 0xb6141a, 2), (ram, 0xb6141a, 2...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x4e59b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x4e59b8` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x4e59bc` | **BOOL_NEGATE** | `(unique, 0x17c00, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| 71 | `0x4e59bc` | **CBRANCH** | `` | `(ram, 0x4e5b69, 1), (unique, 0x17c00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4e59bc` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x4e59bc` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4e59bc` | **MULTIEQUAL** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (ram, 0xb61418, 2)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4e59bc` | **MULTIEQUAL** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (ram, 0xb6141a, 2)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4e59bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x4e59bc` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x4e59c2` | **MULTIEQUAL** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (ram, 0xb61418, 2)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x4e59c2` | **MULTIEQUAL** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (ram, 0xb6141a, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 81 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 82 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 83 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 84 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 85 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 86 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 87 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 88 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 89 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 90 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| 91 | `0x4e59c5` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 94 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 95 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 96 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 97 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 99 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 100 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 101 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 102 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 103 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 104 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 105 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 106 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 107 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 108 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 109 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 110 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 111 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 112 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 114 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 115 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 116 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 117 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 118 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 120 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 121 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 123 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 124 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x4e59cd` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 126 | `0x4e59cd` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |
| 127 | `0x4e59cd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 128 | `0x4e59d0` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(register, 0x4, 4), (const, 0x92, 4)` | Integer addition |
| 129 | `0x4e59d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4e59d0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4e59dc` | **BRANCHIND** | `` | `(unique, 0x17100, 2)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 132 | `0x4e59e7` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x67, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 133 | `0x4e59e7` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x4e59e9` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 135 | `0x4e59e9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x4e59e9` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 137 | `0x4e59e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4e59f0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 139 | `0x4e59f0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000107, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 140 | `0x4e59f0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000231, 4)` | Load value from memory address |
| 141 | `0x4e59f0` | **PTRSUB** | `(unique, 0x10000107, 4)` | `(const, 0x0, 4), (const, 0x8af700, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4e59f0` | **CAST** | `(unique, 0x10000231, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4e59f8` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 144 | `0x4e59fb` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xd1, 4)` | Integer multiplication |
| | | | | | |
| 145 | `0x4e5a01` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 146 | `0x4e5a03` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| | | | | | |
| 147 | `0x4e5a05` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 148 | `0x4e5a05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 149 | `0x4e5a05` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x4e5a05` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x4e5a05` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x4e5a0c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4e5a0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 154 | `0x4e5a0c` | **INT_ZEXT** | `(register, 0x1c, 2)` | `(unique, 0x10000239, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x4e5a0c` | **PTRSUB** | `(unique, 0x1000010b, 4)` | `(const, 0x0, 4), (const, 0x8af8a8, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x4e5a0c` | **CAST** | `(unique, 0x10000239, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4e5a14` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4e5a14` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 159 | `0x4e5a14` | **INT_ZEXT** | `(register, 0x0, 2)` | `(unique, 0x1000023a, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4e5a14` | **PTRSUB** | `(unique, 0x1000010f, 4)` | `(const, 0x0, 4), (const, 0x8af8a9, 4)` | Pointer subtraction or struct field offset access |
| 161 | `0x4e5a14` | **CAST** | `(unique, 0x1000023a, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x4e5a1c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xff, 1)` | Integer equality comparison (==) |
| | | | | | |
| 163 | `0x4e5a21` | **BRANCH** | `` | `(ram, 0x4e59bc, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x4e5a27` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x22, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 165 | `0x4e5a27` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x4e5a29` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 167 | `0x4e5a29` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x4e5a29` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 169 | `0x4e5a29` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x4e5a30` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 171 | `0x4e5a30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000113, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 172 | `0x4e5a30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000021d, 4)` | Load value from memory address |
| 173 | `0x4e5a30` | **PTRSUB** | `(unique, 0x10000113, 4)` | `(const, 0x0, 4), (const, 0x8ba470, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x4e5a30` | **CAST** | `(unique, 0x1000021d, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4e5a38` | **INT_ADD** | `(unique, 0x10000221, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 176 | `0x4e5a38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 177 | `0x4e5a38` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x4e5a38` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x481, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x4e5a38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000221, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x4e5a3f` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 181 | `0x4e5a42` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer multiplication |
| | | | | | |
| 182 | `0x4e5a45` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 183 | `0x4e5a47` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 184 | `0x4e5a4a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 185 | `0x4e5a4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000225, 4)` | Load value from memory address |
| 186 | `0x4e5a4a` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x8ba4d0, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x4e5a4a` | **CAST** | `(unique, 0x10000225, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x4e5a51` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000011b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 189 | `0x4e5a51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000229, 4)` | Load value from memory address |
| 190 | `0x4e5a51` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x8ba4d2, 4)` | Pointer subtraction or struct field offset access |
| 191 | `0x4e5a51` | **CAST** | `(unique, 0x10000229, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4e5a58` | **BRANCH** | `` | `(ram, 0x4e59b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 193 | `0x4e5a61` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x6f, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 194 | `0x4e5a61` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x4e5a67` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e53b0, 8)` | Direct function call |
| 196 | `0x4e5a67` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4e5a67` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x4e5a67` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x4e5a71` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e4760, 8), (register, 0x0, 4)` | Direct function call |
| 200 | `0x4e5a71` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x4e5a71` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x4e5a71` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 203 | `0x4e5a76` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 204 | `0x4e5a76` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 205 | `0x4e5a7a` | **CBRANCH** | `` | `(ram, 0x4e5ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x4e5a7c` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 207 | `0x4e5a82` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 208 | `0x4e5a85` | **BRANCH** | `` | `(ram, 0x4e5a90, 1)` | Unconditional jump to target address |
| | | | | | |
| 209 | `0x4e5a90` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 210 | `0x4e5a90` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4e5a90` | **MULTIEQUAL** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (ram, 0xb61418, 2)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e5a90` | **MULTIEQUAL** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (ram, 0xb6141a, 2)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x4e5a90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x4e5a90` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 215 | `0x4e5a93` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | Integer addition |
| | | | | | |
| 216 | `0x4e5a95` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 217 | `0x4e5a95` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000123, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 218 | `0x4e5a95` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000205, 4)` | Load value from memory address |
| 219 | `0x4e5a95` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 220 | `0x4e5a95` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0x8bbef8, 4)` | Pointer subtraction or struct field offset access |
| 221 | `0x4e5a95` | **CAST** | `(unique, 0x10000205, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4e5a9e` | **CBRANCH** | `` | `(ram, 0x4e5ab6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x4e5aa3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4e4700, 8), (register, 0xc, 4)` | Direct function call |
| 224 | `0x4e5aa3` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e5aa3` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e5aa3` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x41b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 227 | `0x4e5aab` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4e4760, 8), (register, 0x0, 4)` | Direct function call |
| 228 | `0x4e5aab` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e5aab` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e5aab` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x422, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x4e5ab0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| 232 | `0x4e5ab0` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 233 | `0x4e5ab4` | **CBRANCH** | `` | `(ram, 0x4e5a90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 234 | `0x4e5ab6` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| 235 | `0x4e5ab6` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| 236 | `0x4e5ab6` | **MULTIEQUAL** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (ram, 0xb61418, 2), (ram, 0xb61418, 2)` | SSA phi-node: merge values from multiple contro... |
| 237 | `0x4e5ab6` | **MULTIEQUAL** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (ram, 0xb6141a, 2), (ram, 0xb6141a, 2)` | SSA phi-node: merge values from multiple contro... |
| 238 | `0x4e5ab6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 239 | `0x4e5ab9` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 240 | `0x4e5ab9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000011f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 241 | `0x4e5ab9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000209, 4)` | Load value from memory address |
| 242 | `0x4e5ab9` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x8bbed0, 4)` | Pointer subtraction or struct field offset access |
| 243 | `0x4e5ab9` | **CAST** | `(unique, 0x10000209, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x4e5ac1` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 245 | `0x4e5ac7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer multiplication |
| 246 | `0x4e5ac7` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 247 | `0x4e5aca` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 248 | `0x4e5acd` | **INT_ADD** | `(unique, 0x1000020d, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 249 | `0x4e5acd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 250 | `0x4e5acd` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e5acd` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x462, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e5acd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4e5ad4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x4e5ad4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000211, 4)` | Load value from memory address |
| 255 | `0x4e5ad4` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0x8bbef8, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x4e5ad4` | **CAST** | `(unique, 0x10000211, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 257 | `0x4e5adb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 258 | `0x4e5adb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000215, 4)` | Load value from memory address |
| 259 | `0x4e5adb` | **PTRSUB** | `(unique, 0x1000012b, 4)` | `(const, 0x0, 4), (const, 0x8bbefa, 4)` | Pointer subtraction or struct field offset access |
| 260 | `0x4e5adb` | **CAST** | `(unique, 0x10000215, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x4e5ae2` | **BRANCH** | `` | `(ram, 0x4e59b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 262 | `0x4e5aeb` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x70, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 263 | `0x4e5aeb` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 264 | `0x4e5af1` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 265 | `0x4e5af1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 266 | `0x4e5af1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 267 | `0x4e5af1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4e5af8` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 269 | `0x4e5af8` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000012f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 270 | `0x4e5af8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001f5, 4)` | Load value from memory address |
| 271 | `0x4e5af8` | **PTRSUB** | `(unique, 0x1000012f, 4)` | `(const, 0x0, 4), (const, 0x8be5b8, 4)` | Pointer subtraction or struct field offset access |
| 272 | `0x4e5af8` | **CAST** | `(unique, 0x100001f5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x4e5b00` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 274 | `0x4e5b03` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer multiplication |
| | | | | | |
| 275 | `0x4e5b06` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 276 | `0x4e5b08` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 277 | `0x4e5b0b` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 278 | `0x4e5b0b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 279 | `0x4e5b0b` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x4e5b0b` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x4e5b0b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x4e5b12` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 283 | `0x4e5b12` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001fd, 4)` | Load value from memory address |
| 284 | `0x4e5b12` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(const, 0x0, 4), (const, 0x8be620, 4)` | Pointer subtraction or struct field offset access |
| 285 | `0x4e5b12` | **CAST** | `(unique, 0x100001fd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x4e5b19` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000137, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 287 | `0x4e5b19` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000201, 4)` | Load value from memory address |
| 288 | `0x4e5b19` | **PTRSUB** | `(unique, 0x10000137, 4)` | `(const, 0x0, 4), (const, 0x8be622, 4)` | Pointer subtraction or struct field offset access |
| 289 | `0x4e5b19` | **CAST** | `(unique, 0x10000201, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x4e5b20` | **BRANCH** | `` | `(ram, 0x4e59b8, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x4e5b29` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x78, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 292 | `0x4e5b29` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x4e5b2f` | **INT_ADD** | `(unique, 0x100001dd, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 294 | `0x4e5b2f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x4e5b2f` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 296 | `0x4e5b2f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x4e5b36` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 298 | `0x4e5b36` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000013b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 299 | `0x4e5b36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001e1, 4)` | Load value from memory address |
| 300 | `0x4e5b36` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(const, 0x0, 4), (const, 0x8c4288, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x4e5b36` | **CAST** | `(unique, 0x100001e1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x4e5b3e` | **INT_ADD** | `(unique, 0x100001e5, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 303 | `0x4e5b3e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 304 | `0x4e5b3e` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x4e5b3e` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x31a, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x4e5b3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 307 | `0x4e5b45` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 308 | `0x4e5b4b` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x12, 4)` | Integer multiplication |
| 309 | `0x4e5b4b` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 310 | `0x4e5b4e` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6c00, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 311 | `0x4e5b51` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000013f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4e5b51` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001e9, 4)` | Load value from memory address |
| 313 | `0x4e5b51` | **PTRSUB** | `(unique, 0x1000013f, 4)` | `(const, 0x0, 4), (const, 0x8c42b0, 4)` | Pointer subtraction or struct field offset access |
| 314 | `0x4e5b51` | **CAST** | `(unique, 0x100001e9, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4e5b58` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x4e5b5c` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000143, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4e5b5c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100001ed, 4)` | Load value from memory address |
| 318 | `0x4e5b5c` | **PTRSUB** | `(unique, 0x10000143, 4)` | `(const, 0x0, 4), (const, 0x8c42b2, 4)` | Pointer subtraction or struct field offset access |
| 319 | `0x4e5b5c` | **CAST** | `(unique, 0x100001ed, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4e5b63` | **CBRANCH** | `` | `(ram, 0x4e59c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x4e5b69` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x1000023b, 2)` | Sign-extend integer to a larger bit-width |
| 322 | `0x4e5b69` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x4e5b69` | **MULTIEQUAL** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (ram, 0xb61418, 2)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x4e5b69` | **MULTIEQUAL** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (ram, 0xb6141a, 2)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x4e5b69` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x4e5b69` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x4e5b69` | **CAST** | `(unique, 0x1000023b, 2)` | `(register, 0x1c, 2)` | Type cast without changing bit representation |
| | | | | | |
| 328 | `0x4e5b6c` | **INT_SEXT** | `(register, 0xc, 4)` | `(unique, 0x1000023d, 2)` | Sign-extend integer to a larger bit-width |
| 329 | `0x4e5b6c` | **CAST** | `(unique, 0x1000023d, 2)` | `(register, 0x0, 2)` | Type cast without changing bit representation |
| | | | | | |
| 330 | `0x4e5b6f` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 331 | `0x4e5b78` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (register, 0xc, 4)` | Direct function call |
| 332 | `0x4e5b78` | **INDIRECT** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x4e5b78` | **INDIRECT** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x4e5b78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 335 | `0x4e5b7d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 336 | `0x4e5b90` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (unique, 0x1000023f, 4)` | Signed integer less-than (<) |
| 337 | `0x4e5b90` | **CBRANCH** | `` | `(ram, 0x4e5b97, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 338 | `0x4e5b90` | **COPY** | `(unique, 0x100001b1, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 339 | `0x4e5b90` | **CAST** | `(unique, 0x1000023f, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x4e5b92` | **COPY** | `(register, 0xc, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 341 | `0x4e5b97` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100001b1, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 342 | `0x4e5b97` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x4e5b99` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 344 | `0x4e5b9b` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 345 | `0x4e5ba6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 346 | `0x4e5ba6` | **CBRANCH** | `` | `(ram, 0x4e5c20, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 347 | `0x4e5bb0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x96, 2)` | Integer equality comparison (==) |
| 348 | `0x4e5bb0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x4e5bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x4e5bb0` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 351 | `0x4e5bb5` | **CBRANCH** | `` | `(ram, 0x4e5c20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x4e5bb7` | **INT_SEXT** | `(register, 0xc, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 353 | `0x4e5bba` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 354 | `0x4e5bbf` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 355 | `0x4e5bc2` | **INT_SREM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000243, 4)` | Signed integer remainder / modulo |
| 356 | `0x4e5bc2` | **CAST** | `(unique, 0x10000243, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 357 | `0x4e5bc4` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x100000f1, 2), (register, 0x1c, 2)` | Integer addition |
| | | | | | |
| 358 | `0x4e5bc7` | **INT_ADD** | `(unique, 0x10000247, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 359 | `0x4e5bc7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 360 | `0x4e5bc7` | **SUBPIECE** | `(unique, 0x100000f1, 2)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 361 | `0x4e5bc7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000247, 4)` | Type cast without changing bit representation |
| | | | | | |
| 362 | `0x4e5bce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024b, 4), (register, 0x...` | Store value to memory address |
| 363 | `0x4e5bce` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x4e5bce` | **PTRSUB** | `(unique, 0x10000163, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 365 | `0x4e5bce` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000163, 4), (register, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 366 | `0x4e5bce` | **CAST** | `(unique, 0x1000024b, 4)` | `(unique, 0x7400, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x4e5bd3` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x4e5bd5` | **BRANCH** | `` | `(ram, 0x4e5be0, 1)` | Unconditional jump to target address |
| | | | | | |
| 369 | `0x4e5be0` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x8, 2)` | Sign-extend integer to a larger bit-width |
| 370 | `0x4e5be0` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 371 | `0x4e5be6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 372 | `0x4e5be6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 373 | `0x4e5be6` | **PTRSUB** | `(unique, 0x10000153, 4)` | `(const, 0x0, 4), (const, 0xb61418, 4)` | Pointer subtraction or struct field offset access |
| 374 | `0x4e5be6` | **INT_MULT** | `(unique, 0x1000016b, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 375 | `0x4e5be6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4), (unique, 0x1000016b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x4e5bed` | **CBRANCH** | `` | `(ram, 0x4e5bff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x4e5bef` | **INT_ADD** | `(unique, 0x1000024f, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 378 | `0x4e5bef` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 379 | `0x4e5bef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000024f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4e5bf6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 381 | `0x4e5bf6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer equality comparison (==) |
| 382 | `0x4e5bf6` | **PTRSUB** | `(unique, 0x10000157, 4)` | `(const, 0x0, 4), (const, 0xb6141a, 4)` | Pointer subtraction or struct field offset access |
| 383 | `0x4e5bf6` | **INT_MULT** | `(unique, 0x10000173, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 384 | `0x4e5bf6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4), (unique, 0x10000173, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x4e5bfd` | **CBRANCH** | `` | `(ram, 0x4e5c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 386 | `0x4e5bff` | **INT_ADD** | `(register, 0x8, 2)` | `(register, 0x8, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 387 | `0x4e5c05` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x8, 2), (const, 0x96, 2)` | Signed integer less-than (<) |
| 388 | `0x4e5c05` | **CBRANCH** | `` | `(ram, 0x4e5be0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x4e5c09` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 390 | `0x4e5c09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x8, 2)` | Store value to memory address |
| 391 | `0x4e5c09` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 392 | `0x4e5c09` | **PTRSUB** | `(unique, 0x10000183, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x4e5c09` | **INT_ADD** | `(unique, 0x10000257, 4)` | `(unique, 0x10000253, 4), (unique, 0x1000017f, 4)` | Integer addition |
| 394 | `0x4e5c09` | **CAST** | `(unique, 0x10000253, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| 395 | `0x4e5c09` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000257, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4e5c0e` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 397 | `0x4e5c16` | **INT_ADD** | `(register, 0x0, 2)` | `(register, 0x0, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 398 | `0x4e5c1e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 399 | `0x4e5c1e` | **CBRANCH** | `` | `(ram, 0x4e5baa, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 400 | `0x4e5c20` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (register, 0xc, 2)` | Integer equality comparison (==) |
| 401 | `0x4e5c20` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x4e5c20` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb...` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x4e5c20` | **MULTIEQUAL** | `(register, 0x0, 2)` | `(register, 0x0, 2), (register, 0x0, 2), (register, 0x0, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 404 | `0x4e5c23` | **CBRANCH** | `` | `(ram, 0x4e5c5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x4e5c25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 2), (const, 0x96, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 406 | `0x4e5c2a` | **CBRANCH** | `` | `(ram, 0x4e5c5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 407 | `0x4e5c2c` | **SUBPIECE** | `(register, 0x1c, 2)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 408 | `0x4e5c30` | **COPY** | `(register, 0x8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 409 | `0x4e5c35` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 410 | `0x4e5c35` | **CBRANCH** | `` | `(ram, 0x4e5c56, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 411 | `0x4e5c37` | **PTRSUB** | `(unique, 0x1000018b, 4)` | `(register, 0x10, 4), (const, 0xffffffb0, 4)` | Pointer subtraction or struct field offset access |
| 412 | `0x4e5c37` | **INT_ADD** | `(unique, 0x1000025f, 4)` | `(unique, 0x1000025b, 4), (const, 0x2, 4)` | Integer addition |
| 413 | `0x4e5c37` | **CAST** | `(unique, 0x1000025b, 4)` | `(unique, 0x1000018b, 4)` | Type cast without changing bit representation |
| 414 | `0x4e5c37` | **CAST** | `(unique, 0x7600, 4)` | `(unique, 0x1000025f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 415 | `0x4e5c3b` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 416 | `0x4e5c40` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x7600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 417 | `0x4e5c40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 418 | `0x4e5c40` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 419 | `0x4e5c40` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(register, 0x8, 2), (register, 0x8, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 420 | `0x4e5c42` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 421 | `0x4e5c48` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(register, 0x8, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 422 | `0x4e5c48` | **CBRANCH** | `` | `(ram, 0x4e5c50, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x4e5c48` | **COPY** | `(unique, 0x100001b5, 2)` | `(register, 0x8, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x4e5c4a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x4e5c4a` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000263, 2)` | Zero-extend integer to a larger bit-width |
| 426 | `0x4e5c4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x4e5c4a` | **CAST** | `(unique, 0x10000263, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x4e5c4e` | **COPY** | `(unique, 0x100001b7, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x4e5c50` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 430 | `0x4e5c50` | **MULTIEQUAL** | `(register, 0x8, 2)` | `(unique, 0x100001b5, 2), (unique, 0x100001b7, 2)` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x4e5c50` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 432 | `0x4e5c50` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 433 | `0x4e5c53` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| 434 | `0x4e5c53` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 435 | `0x4e5c54` | **CBRANCH** | `` | `(ram, 0x4e5c40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x4e5c56` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 437 | `0x4e5c56` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x1c, 2)` | Store value to memory address |
| 438 | `0x4e5c56` | **MULTIEQUAL** | `(register, 0x1c, 2)` | `(register, 0x1c, 2), (register, 0x1c, 2)` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x4e5c56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x4e5c5d` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xb6166a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x4e5c62` | **COPY** | `(register, 0x4, 4)` | `(const, 0x95, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 442 | `0x4e5c67` | **BRANCH** | `` | `(ram, 0x4e5c70, 1)` | Unconditional jump to target address |
| | | | | | |
| 443 | `0x4e5c70` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x4e5c70` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x4e5c70` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 446 | `0x4e5c70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 447 | `0x4e5c74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 448 | `0x4e5c74` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 449 | `0x4e5c78` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 450 | `0x4e5c7b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 451 | `0x4e5c7b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 452 | `0x4e5c7f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffffffe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 453 | `0x4e5c82` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 454 | `0x4e5c82` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 455 | `0x4e5c83` | **CBRANCH** | `` | `(ram, 0x4e5c70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 456 | `0x4e5c85` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 457 | `0x4e5c85` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 458 | `0x4e5c85` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x4e5c8c` | **COPY** | `(ram, 0xb61418, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 460 | `0x4e5c92` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(register, 0x4, 4), (const, 0xa6, 4)` | Integer addition |
| 461 | `0x4e5c92` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 462 | `0x4e5c92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x4e5c99` | **COPY** | `(ram, 0xb6141a, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x4e5ca6` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0xa4, 4)` | Integer addition |
| 465 | `0x4e5ca6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 466 | `0x4e5ca6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 467 | `0x4e5ca6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 468 | `0x4e5cb1` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer subtraction |
| | | | | | |
| 469 | `0x4e5cb6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 470 | `0x4e5cb6` | **COPY** | `(ram, 0xb61418, 2)` | `(ram, 0xb61418, 2)` | Direct copy/assignment of a value |
| 471 | `0x4e5cb6` | **COPY** | `(ram, 0xb6141a, 2)` | `(ram, 0xb6141a, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **INT_SUB** | Integer subtraction |
| **INT_SREM** | Signed integer remainder / modulo |
| **INT_AND** | Bitwise AND |