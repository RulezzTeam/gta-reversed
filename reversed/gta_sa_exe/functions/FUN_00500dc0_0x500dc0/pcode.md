# P-code Listing: `FUN_00500dc0`

> **Function:** `FUN_00500dc0` | **Entry:** `0x500dc0` | **Total ops:** 104

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004f4d10` | `0x4f4d10` | — | [method.md](../FUN_004f4d10_0x4f4d10/method.md) | No |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004f55c0` | `0x4f55c0` | — | [method.md](../FUN_004f55c0_0x4f55c0/method.md) | No |
| `FUN_004d9d90` | `0x4d9d90` | — | [method.md](../FUN_004d9d90_0x4d9d90/method.md) | No |
| `thunk_FUN_00401f7e` | `0x4fad40` | — | [method.md](../thunk_FUN_00401f7e_0x4fad40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined2 | undefined2 | — |
| short | short | — |
| char | char | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x500dc4` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 1 | `0x500dc4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x500dc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 3 | `0x500dc4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x500dcc` | **CBRANCH** | `` | `(ram, 0x500df1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x500dd0` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 6 | `0x500dd0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x500dd0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x500dd8` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| | | | | | |
| 9 | `0x500de0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x500de4` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 11 | `0x500de4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 12 | `0x500de4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x500deb` | **CBRANCH** | `` | `(ram, 0x500f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x500df3` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 15 | `0x500df3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x500df3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x500dfc` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 18 | `0x500dfc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x500dfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x500e0a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (unique, 0x17100, 2), (unique, 0x1710...` | Direct function call |
| | | | | | |
| 21 | `0x500e0f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 22 | `0x500e11` | **CBRANCH** | `` | `(ram, 0x500e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x500e13` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 24 | `0x500e13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x500e13` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x500e1a` | **INT_ADD** | `(register, 0x0, 2)` | `(unique, 0x17100, 2), (const, 0xfff9, 2)` | Integer addition |
| | | | | | |
| 27 | `0x500e1e` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 28 | `0x500e21` | **CBRANCH** | `` | `(ram, 0x500e46, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x500e27` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 30 | `0x500e27` | **CBRANCH** | `` | `(ram, 0x500e46, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x500e29` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x500e2c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 33 | `0x500e2c` | **PTRSUB** | `(unique, 0x1000010d, 4)` | `(const, 0x0, 4), (const, 0xb6b9a0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x500e2c` | **INT_MULT** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 35 | `0x500e2c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000010d, 4), (unique, 0x10000111, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x500e34` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 37 | `0x500e34` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x500e34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| 39 | `0x500e34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x500e40` | **CBRANCH** | `` | `(ram, 0x500f41, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x500e48` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 42 | `0x500e48` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 43 | `0x500e48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x500e50` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x4f4d10, 8), (unique, 0x17100, 2)` | Direct function call |
| | | | | | |
| 45 | `0x500e58` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 46 | `0x500e58` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 2)` | Store value to memory address |
| 47 | `0x500e58` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x500e5f` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(register, 0x4, 4), (const, 0xa9, 4)` | Integer addition |
| 49 | `0x500e5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x500e5f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x500e68` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x500e6b` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x4, 4), (const, 0xa8, 4)` | Integer addition |
| 53 | `0x500e6b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x500e6b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x500e71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x500e74` | **CBRANCH** | `` | `(ram, 0x500e8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x500e76` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x500e78` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x500e7b` | **CALL** | `` | `(ram, 0x4f55c0, 8), (register, 0x1c, 4)` | Direct function call |
| | | | | | |
| 60 | `0x500e80` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 61 | `0x500e81` | **SUBPIECE** | `(register, 0x1c, 2)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x500e85` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x1c, 2), (const, 0xc, 2)` | Signed integer less-than (<) |
| 63 | `0x500e85` | **CBRANCH** | `` | `(ram, 0x500e78, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x500e8a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 65 | `0x500e91` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 66 | `0x500e91` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x500e91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x500e94` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 69 | `0x500e94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x500e94` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x500e97` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x17200, 4), (const, 0x58, 4)` | Integer addition |
| 72 | `0x500e97` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x500e97` | **FLOAT_DIV** | `(unique, 0x10000063, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 74 | `0x500e97` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x500e9a` | **FLOAT_ABS** | `(unique, 0x10000067, 4)` | `(unique, 0x10000063, 4)` | Floating-point absolute value |
| | | | | | |
| 76 | `0x500ea2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000067, 4)` | Floating-point less-than |
| | | | | | |
| 77 | `0x500ea9` | **CBRANCH** | `` | `(ram, 0x500eca, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x500eb9` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x10000067, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x500ebc` | **CBRANCH** | `` | `(ram, 0x500eca, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x500ec0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x500ec8` | **BRANCH** | `` | `(ram, 0x500ee9, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x500ed0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000067, 4)` | Floating-point less-than |
| | | | | | |
| 83 | `0x500ed7` | **CBRANCH** | `` | `(ram, 0x500ee5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x500edb` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x500ee3` | **BRANCH** | `` | `(ram, 0x500ee9, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x500ee9` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 87 | `0x500ef5` | **CALL** | `(unique, 0x1000013e, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xfffffffffffffffc, 4), (cons...` | Direct function call |
| 88 | `0x500ef5` | **PTRSUB** | `(unique, 0x10000109, 4)` | `(const, 0x0, 4), (const, 0x8cc0a4, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x500ef5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x1000013e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x500efa` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 91 | `0x500f06` | **CALL** | `(unique, 0x10000148, 10)` | `(ram, 0x4d9d90, 8), (stack, 0xfffffffffffffffc, 4), (cons...` | Direct function call |
| 92 | `0x500f06` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0x8cbf8c, 4)` | Pointer subtraction or struct field offset access |
| 93 | `0x500f06` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000148, 10)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x500f0b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 95 | `0x500f22` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x4, 4), (const, 0xdc, 4)` | Integer addition |
| 96 | `0x500f22` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x500f22` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x500f2b` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4), (const, 0xe0, 4)` | Integer addition |
| 99 | `0x500f2b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x500f2b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x500f3b` | **CALL** | `` | `(ram, 0x4fad40, 8), (const, 0x2, 4), (unique, 0x17100, 2)...` | Direct function call |
| | | | | | |
| 102 | `0x500f43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 103 | `0x500f43` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT2FLOAT** | P-code operation |