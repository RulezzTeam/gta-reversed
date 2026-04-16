_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00520690`

> **Function:** `FUN_00520690` | **Entry:** `0x520690` | **Total ops:** 2108

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0050cde0` | `0x50cde0` | — | [method.md](../FUN_0050cde0_0x50cde0/method.md) | No |
| `FUN_00520190` | `0x520190` | — | [method.md](../FUN_00520190_0x520190/method.md) | No |
| `FUN_00509ce0` | `0x509ce0` | — | [method.md](../FUN_00509ce0_0x509ce0/method.md) | No |
| `FUN_00516b20` | `0x516b20` | — | [method.md](../FUN_00516b20_0x516b20/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `FUN_006d1080` | `0x6d1080` | — | [method.md](../FUN_006d1080_0x6d1080/method.md) | No |
| `?` | `(const, 0x63, 4)` | — | — | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_0050cfa0` | `0x50cfa0` | — | [method.md](../FUN_0050cfa0_0x50cfa0/method.md) | No |
| `FUN_00600ff0` | `0x600ff0` | — | [method.md](../FUN_00600ff0_0x600ff0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| byte | byte | — |
| bool | bool | — |
| float10 | float10 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x520697` | **INT_ADD** | `(unique, 0x1000062f, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x520697` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x520697` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000062f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x52069b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x52069f` | **CBRANCH** | `` | `(ram, 0x5206ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5206a1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x16, 2)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5206a5` | **CBRANCH** | `` | `(ram, 0x5206ad, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5206a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x3, 2)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5206ab` | **CBRANCH** | `` | `(ram, 0x5206c3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5206ad` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 10 | `0x5206ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x5206ad` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5206b3` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 13 | `0x5206b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x5206b3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5206b6` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 16 | `0x5206b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x5206bc` | **COPY** | `(unique, 0x100005dd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5206c1` | **CBRANCH** | `` | `(ram, 0x5206c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5206c3` | **COPY** | `(unique, 0x100005dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x5206c8` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 21 | `0x5206c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 22 | `0x5206c8` | **MULTIEQUAL** | `(unique, 0x100005d9, 1)` | `(unique, 0x100005dd, 1), (unique, 0x100005dc, 1)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x5206c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5206ce` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x36, 4)` | Integer addition |
| 25 | `0x5206ce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5206ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5206d1` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 28 | `0x5206d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x5206d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x10, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 30 | `0x5206e0` | **CBRANCH** | `` | `(ram, 0x5206eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5206e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x5206e4` | **COPY** | `(unique, 0x100005e2, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x5206e9` | **CBRANCH** | `` | `(ram, 0x5206f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5206eb` | **COPY** | `(unique, 0x100005e1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x5206f0` | **MULTIEQUAL** | `(unique, 0x100005de, 1)` | `(unique, 0x100005e2, 1), (unique, 0x100005e1, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 36 | `0x5206f4` | **BOOL_NEGATE** | `(unique, 0x100005db, 1)` | `(unique, 0x100005d9, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 37 | `0x5206f6` | **CBRANCH** | `` | `(ram, 0x52070c, 1), (unique, 0x100005db, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x5206fc` | **BOOL_NEGATE** | `(unique, 0x100005df, 1)` | `(unique, 0x100005de, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 39 | `0x5206fe` | **CBRANCH** | `` | `(ram, 0x52070c, 1), (unique, 0x100005df, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x520702` | **CBRANCH** | `` | `(ram, 0x52070c, 1), (unique, 0x10000591, 1)` | Conditional branch based on boolean condition |
| 41 | `0x520702` | **BOOL_NEGATE** | `(unique, 0x10000591, 1)` | `(register, 0x206, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 42 | `0x520705` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x52070b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x52070b` | **COPY** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1)` | Direct copy/assignment of a value |
| 45 | `0x52070b` | **COPY** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1)` | Direct copy/assignment of a value |
| 46 | `0x52070b` | **COPY** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1)` | Direct copy/assignment of a value |
| 47 | `0x52070b` | **COPY** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4)` | Direct copy/assignment of a value |
| 48 | `0x52070b` | **COPY** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4)` | Direct copy/assignment of a value |
| 49 | `0x52070b` | **COPY** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4)` | Direct copy/assignment of a value |
| 50 | `0x52070b` | **COPY** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4)` | Direct copy/assignment of a value |
| 51 | `0x52070b` | **COPY** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4)` | Direct copy/assignment of a value |
| 52 | `0x52070b` | **COPY** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4)` | Direct copy/assignment of a value |
| 53 | `0x52070b` | **COPY** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4)` | Direct copy/assignment of a value |
| 54 | `0x52070b` | **COPY** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4)` | Direct copy/assignment of a value |
| 55 | `0x52070b` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x52070c` | **INT_ADD** | `(unique, 0x10000643, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 57 | `0x52070c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x52070c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000643, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x52070f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x520711` | **CBRANCH** | `` | `(ram, 0x520718, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x520713` | **INT_ADD** | `(unique, 0x1000064b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 62 | `0x520713` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000064b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x520716` | **BRANCH** | `` | `(ram, 0x52071b, 1)` | Unconditional jump to target address |
| | | | | | |
| 64 | `0x520718` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 65 | `0x520718` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x52071b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 67 | `0x52071b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x520721` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x520721` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x520728` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x520728` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x52072f` | **INT_ADD** | `(unique, 0x1000064f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 73 | `0x52072f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x52072f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000064f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x520732` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x520734` | **CBRANCH** | `` | `(ram, 0x52073b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x520736` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 78 | `0x520736` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x520739` | **BRANCH** | `` | `(ram, 0x52073e, 1)` | Unconditional jump to target address |
| | | | | | |
| 80 | `0x52073b` | **INT_ADD** | `(unique, 0x10000653, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 81 | `0x52073b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000653, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x52073e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 83 | `0x52073e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x520741` | **INT_ADD** | `(unique, 0x1000065b, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 85 | `0x520741` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x520741` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 87 | `0x520741` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x520748` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(register, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 89 | `0x520748` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x52074e` | **INT_ADD** | `(unique, 0x10000663, 4)` | `(register, 0x4, 4), (const, 0x190, 4)` | Integer addition |
| 91 | `0x52074e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000663, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x52075a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x52075a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x52075d` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 95 | `0x52075d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x52075d` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 97 | `0x52075d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x520764` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x520764` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x52076b` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 101 | `0x52076b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x52076b` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 103 | `0x52076b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x52076e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 105 | `0x52076e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x52076e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x52076e` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x52076e` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x52076e` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x52076e` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x52076e` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x52076e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x52076e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x52076e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x52076e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x52076e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 117 | `0x520774` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 118 | `0x520774` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 119 | `0x520774` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x520774` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x520774` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x520774` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x520774` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x520774` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x520774` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x520774` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x520774` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x520774` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x520774` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x520774` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x520774` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x52077f` | **INT_ADD** | `(unique, 0x10000673, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 133 | `0x52077f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 134 | `0x52077f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x52077f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x52077f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x52077f` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x52077f` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x52077f` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x52077f` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x52077f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x52077f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x52077f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x52077f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x52077f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x52077f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000673, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x520788` | **CBRANCH** | `` | `(ram, 0x52091d, 1), (unique, 0x100005d9, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x52078e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x52079d` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(ram, 0xb6f018, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x5207a7` | **COPY** | `(stack, 0xffffffffffffffd4, 4)` | `(ram, 0xb6f01c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x5207ab` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(ram, 0xb6f020, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x5207af` | **INT_ADD** | `(unique, 0x10000677, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 153 | `0x5207af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 154 | `0x5207af` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x5207af` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x5207af` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x5207af` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x5207af` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x5207af` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x5207af` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x5207af` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x5207af` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x5207af` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x5207af` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x5207af` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x5207af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000677, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x5207b3` | **CBRANCH** | `` | `(ram, 0x5207c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x5207b5` | **INT_ADD** | `(unique, 0x1000067b, 4)` | `(register, 0x4, 4), (const, 0xd0, 4)` | Integer addition |
| 169 | `0x5207b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x5207b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000067b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5207bf` | **BRANCH** | `` | `(ram, 0x5207c9, 1)` | Unconditional jump to target address |
| | | | | | |
| 172 | `0x5207c1` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x41780000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x5207c9` | **INT_ADD** | `(unique, 0x1000067f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 174 | `0x5207c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x5207c9` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x5207c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000067f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5207cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x5207ce` | **CBRANCH** | `` | `(ram, 0x5207e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x5207d2` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 180 | `0x5207d2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x5207d2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x5207d2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x5207d2` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x5207d2` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x5207d2` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x5207d2` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x5207d2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x5207d2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x5207d2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x5207d2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x5207d2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x5207d2` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x5207d2` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x5207d2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x5207d2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000a1, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x5207d2` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000b5, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x5207d2` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000c1, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 198 | `0x5207d7` | **INT_ADD** | `(unique, 0x10000683, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 199 | `0x5207d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x5207d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000683, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x5207de` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 202 | `0x5207de` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x5207de` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x5207de` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x5207de` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x5207de` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x5207de` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x5207de` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x5207de` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x5207de` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x5207de` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x5207de` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x5207de` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x5207de` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x5207de` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x5207de` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x5207de` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x5207de` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x5207de` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 220 | `0x5207e3` | **INT_ADD** | `(unique, 0x10000687, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 221 | `0x5207e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 222 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 224 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 227 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 228 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 229 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x5207e3` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x5207e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 233 | `0x5207e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 234 | `0x5207e3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 235 | `0x5207e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000687, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5207e6` | **INT_ADD** | `(unique, 0x1000068b, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 237 | `0x5207e6` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000068b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x5207e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 239 | `0x5207ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 240 | `0x5207ed` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x5207ed` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x5207ed` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x5207ed` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x5207ed` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x5207ed` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x5207ed` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x5207ed` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x5207ed` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x5207ed` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 250 | `0x5207ef` | **INT_ADD** | `(unique, 0x1000068f, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 251 | `0x5207ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x5207ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000068f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x5207f2` | **INT_ADD** | `(unique, 0x10000693, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 254 | `0x5207f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 255 | `0x5207f2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x5207f2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x5207f2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 258 | `0x5207f2` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x5207f2` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x5207f2` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x5207f2` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x5207f2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x5207f2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x5207f2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x5207f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000693, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x5207f5` | **INT_ADD** | `(unique, 0x10000697, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 267 | `0x5207f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x5207f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000697, 4)` | Type cast without changing bit representation |
| | | | | | |
| 269 | `0x5207f8` | **INT_ADD** | `(unique, 0x1000069b, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 270 | `0x5207f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 271 | `0x5207f8` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 272 | `0x5207f8` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x5207f8` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x5207f8` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 275 | `0x5207f8` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x5207f8` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x5207f8` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x5207f8` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x5207f8` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x5207f8` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x5207f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000069b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x5207fb` | **INT_ADD** | `(unique, 0x1000069f, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 283 | `0x5207fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 284 | `0x5207fb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000069f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 285 | `0x520801` | **FLOAT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| | | | | | |
| 286 | `0x520807` | **INT_ADD** | `(unique, 0x100006a3, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 287 | `0x520807` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 288 | `0x520807` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x520807` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x520807` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x520807` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x520807` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x520807` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x520807` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x520807` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x520807` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x520807` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x520807` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x520811` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 300 | `0x520811` | **FLOAT_MULT** | `(unique, 0x100000e7, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x520817` | **INT_ADD** | `(unique, 0x100006a7, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 302 | `0x520817` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x520817` | **FLOAT_MULT** | `(unique, 0x1000010b, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 304 | `0x520817` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x52081e` | **INT_ADD** | `(unique, 0x100006ab, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 306 | `0x52081e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x52081e` | **FLOAT_MULT** | `(unique, 0x10000133, 4)` | `(stack, 0xffffffffffffffc8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 308 | `0x52081e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x520829` | **FLOAT_ADD** | `(unique, 0x100000fb, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100000e7, 4)` | Floating-point addition |
| | | | | | |
| 310 | `0x520837` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100000...` | Store value to memory address |
| 311 | `0x520837` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x520837` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x520837` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x520837` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x520837` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x520837` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x520837` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x520837` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x520837` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x520837` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 321 | `0x520839` | **FLOAT_ADD** | `(unique, 0x10000123, 4)` | `(stack, 0xffffffffffffffd4, 4), (unique, 0x1000010b, 4)` | Floating-point addition |
| | | | | | |
| 322 | `0x520845` | **INT_ADD** | `(unique, 0x100006af, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 323 | `0x520845` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 324 | `0x520845` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 325 | `0x520845` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x520845` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 327 | `0x520845` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 328 | `0x520845` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x520845` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x520845` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x520845` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x520845` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x520845` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x28d, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x520845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 335 | `0x520852` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x520856` | **FLOAT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x10000133, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 337 | `0x52085a` | **INT_ADD** | `(unique, 0x100006b3, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 338 | `0x52085a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 339 | `0x52085a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x520868` | **INT_ADD** | `(unique, 0x100006b7, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 341 | `0x520868` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 342 | `0x520868` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x520868` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x520868` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x520868` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x520868` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x520868` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x520868` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x520868` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x520868` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x520868` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x520868` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x520873` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffd4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 354 | `0x52087d` | **COPY** | `(ram, 0xb6fc70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 355 | `0x520887` | **INT_ADD** | `(unique, 0x100006bb, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 356 | `0x520887` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x520887` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x52088d` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x520897` | **CALL** | `` | `(ram, 0x50cde0, 8), (unique, 0x17200, 4)` | Direct function call |
| 360 | `0x520897` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x520897` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x520897` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x520897` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x520897` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x520897` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x520897` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x520897` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x520897` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x520897` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x520897` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(unique, 0x17200, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x520897` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000fb, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000123, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x1000013f, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x520897` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x520897` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x520897` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000133, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 382 | `0x52089c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 383 | `0x5208a7` | **CALL** | `` | `(ram, 0x520190, 8), (unique, 0x6800, 4), (unique, 0x7600, 4)` | Direct function call |
| 384 | `0x5208a7` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x5208a7` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 386 | `0x5208a7` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 387 | `0x5208a7` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x5208a7` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x5208a7` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 390 | `0x5208a7` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 391 | `0x5208a7` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x5208a7` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x5208a7` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x5208a7` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x5208a7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 402 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 403 | `0x5208a7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x5208a7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x5208a7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 406 | `0x5208ac` | **INT_ADD** | `(unique, 0x100006bf, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 407 | `0x5208ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 408 | `0x5208ac` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x5208b2` | **INT_ADD** | `(unique, 0x100006c3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 410 | `0x5208b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x5208b2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 412 | `0x5208b5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 413 | `0x5208b7` | **CBRANCH** | `` | `(ram, 0x5208be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 414 | `0x5208b9` | **INT_ADD** | `(unique, 0x100006cb, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 415 | `0x5208b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 416 | `0x5208bc` | **BRANCH** | `` | `(ram, 0x5208c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 417 | `0x5208be` | **INT_ADD** | `(unique, 0x100006c7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 418 | `0x5208be` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x5208c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 420 | `0x5208c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 421 | `0x5208c5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 422 | `0x5208c5` | **FLOAT_SUB** | `(unique, 0x1000015f, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 423 | `0x5208cb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 424 | `0x5208cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 425 | `0x5208ce` | **INT_ADD** | `(unique, 0x100006cf, 4)` | `(register, 0x4, 4), (const, 0x1a0, 4)` | Integer addition |
| 426 | `0x5208ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 427 | `0x5208ce` | **FLOAT_SUB** | `(unique, 0x1000016b, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 428 | `0x5208ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x5208d5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 430 | `0x5208d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 431 | `0x5208dc` | **INT_ADD** | `(unique, 0x100006d3, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 432 | `0x5208dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 433 | `0x5208dc` | **FLOAT_SUB** | `(unique, 0x10000177, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 434 | `0x5208dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 435 | `0x5208e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 436 | `0x5208e3` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x5208e3` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x5208e3` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x5208e3` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x5208e3` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x5208e3` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x5208e3` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x5208e3` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x5208e3` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x5208e3` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x5208e3` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x5208e3` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 448 | `0x5208e5` | **INT_ADD** | `(unique, 0x100006d7, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 449 | `0x5208e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 450 | `0x5208e5` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x5208e5` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x5208e5` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x5208e5` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x5208e5` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x5208e5` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x5208e5` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x5208e5` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x5208e5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 459 | `0x5208e5` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 460 | `0x5208e5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 461 | `0x5208e5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 462 | `0x5208e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 463 | `0x5208f2` | **INT_ADD** | `(unique, 0x100006db, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 464 | `0x5208f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 465 | `0x5208f2` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x5208f2` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x5208f2` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x5208f2` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x5208f2` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x5208f2` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x5208f2` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x5208f2` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x5208f2` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x5208f2` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x5208f2` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x5208f2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x5208f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 478 | `0x5208f5` | **CALL** | `` | `(ram, 0x509ce0, 8)` | Direct function call |
| 479 | `0x5208f5` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x5208f5` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x5208f5` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x5208f5` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x5208f5` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x5208f5` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x5208f5` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x5208f5` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x5208f5` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x5208f5` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x5208f5` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x5208f5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x1000015f, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x1000016b, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000177, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x5208f5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x5208f5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x5208f5` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 501 | `0x5208fa` | **INT_ADD** | `(unique, 0x100006df, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 502 | `0x5208fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 503 | `0x5208fa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 504 | `0x520900` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 505 | `0x52090e` | **CALL** | `` | `(ram, 0x516b20, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 506 | `0x52090e` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x52090e` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x52090e` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x52090e` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x52090e` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x52090e` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x52090e` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x52090e` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x52090e` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x52090e` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x52090e` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 517 | `0x52090e` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x52090e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x52090e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x52090e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 528 | `0x520913` | **COPY** | `(ram, 0xb7cd68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x52091d` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 530 | `0x52091d` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x52091d` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x52091d` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 539 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 540 | `0x52091d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 541 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 542 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd4, 4)` | SSA phi-node: merge values from multiple contro... |
| 543 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 544 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000a1, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 545 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x100000b5, 4), (stack, 0xffffffffffffffe0, 4)` | SSA phi-node: merge values from multiple contro... |
| 546 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100000c1, 4), (stack, 0xffffffffffffffe4, 4)` | SSA phi-node: merge values from multiple contro... |
| 547 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 548 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 549 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 550 | `0x52091d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 551 | `0x520923` | **CBRANCH** | `` | `(ram, 0x520b6c, 1), (unique, 0x100005de, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x520929` | **INT_ADD** | `(unique, 0x100006e3, 4)` | `(register, 0x4, 4), (const, 0x7, 4)` | Integer addition |
| 553 | `0x520929` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 554 | `0x520929` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 555 | `0x520929` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 556 | `0x520929` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 557 | `0x520929` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 558 | `0x520929` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 559 | `0x520929` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 560 | `0x520929` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 561 | `0x520929` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 562 | `0x520929` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 563 | `0x520929` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 564 | `0x520929` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 565 | `0x520929` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 566 | `0x520929` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 567 | `0x520938` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3d4cccc...` | Direct function call |
| 568 | `0x520938` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 569 | `0x520938` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x520938` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x520938` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x520938` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x520938` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x520938` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x520938` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x520938` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x520938` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x520938` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x520938` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 587 | `0x520938` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x520938` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| 589 | `0x520938` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 590 | `0x52093d` | **INT_ADD** | `(unique, 0x100006e7, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 591 | `0x52093d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 592 | `0x52093d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 593 | `0x520943` | **INT_ADD** | `(unique, 0x100006eb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 594 | `0x520943` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x520943` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 596 | `0x520949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 597 | `0x52094b` | **CBRANCH** | `` | `(ram, 0x520960, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 598 | `0x52094f` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| 599 | `0x52094f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x52094f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 601 | `0x52094f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x52094f` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 603 | `0x52094f` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x52094f` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 605 | `0x52094f` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x52094f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 607 | `0x52094f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 608 | `0x52094f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 609 | `0x52094f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 610 | `0x52094f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 611 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 612 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 613 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 614 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 615 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x52094f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x52094f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x52094f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 621 | `0x520954` | **INT_ADD** | `(unique, 0x100006ef, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 622 | `0x520954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 623 | `0x520954` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 624 | `0x52095b` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| 625 | `0x52095b` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x52095b` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x52095b` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x52095b` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x52095b` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x52095b` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x52095b` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x52095b` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x52095b` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x52095b` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x52095b` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x52095b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 642 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 643 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 644 | `0x52095b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 645 | `0x52095b` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| 646 | `0x52095b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 647 | `0x520960` | **INT_ADD** | `(unique, 0x100006f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 648 | `0x520960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 649 | `0x520960` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x520960` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x520960` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x520960` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x520960` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x520960` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x520960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x520960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x520960` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x520960` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 672 | `0x520963` | **INT_ADD** | `(unique, 0x100006f7, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 673 | `0x520963` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100006f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 674 | `0x520966` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 675 | `0x52096a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 676 | `0x52096a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 677 | `0x52096a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 678 | `0x52096a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 679 | `0x52096a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x52096a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x52096a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x52096a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x52096a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x52096a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x52096a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x52096a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x52096a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 688 | `0x52096c` | **INT_ADD** | `(unique, 0x100006fb, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 689 | `0x52096c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 690 | `0x52096c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 691 | `0x52096f` | **INT_ADD** | `(unique, 0x100006ff, 4)` | `(register, 0x4, 4), (const, 0x194, 4)` | Integer addition |
| 692 | `0x52096f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 693 | `0x52096f` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x52096f` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x52096f` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x52096f` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x52096f` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x52096f` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x52096f` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x52096f` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x52096f` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x52096f` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x52096f` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x52096f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x52096f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 706 | `0x520972` | **INT_ADD** | `(unique, 0x10000703, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 707 | `0x520972` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 708 | `0x520972` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000703, 4)` | Type cast without changing bit representation |
| | | | | | |
| 709 | `0x520977` | **INT_ADD** | `(unique, 0x10000707, 4)` | `(register, 0x4, 4), (const, 0x198, 4)` | Integer addition |
| 710 | `0x520977` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 711 | `0x520977` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 712 | `0x520977` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x520977` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x520977` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x520977` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x520977` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x520977` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x520977` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x520977` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x520977` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x520977` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x520977` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified thro... |
| 723 | `0x520977` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000707, 4)` | Type cast without changing bit representation |
| | | | | | |
| 724 | `0x52097a` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 725 | `0x52097a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 726 | `0x52097a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 727 | `0x52097a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x52097a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x52097a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x52097a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x52097a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x52097a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x52097a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x52097a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x52097a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x52097a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 738 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 739 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 740 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x52097a` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x52097a` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x52097a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 747 | `0x52097f` | **INT_ADD** | `(unique, 0x1000070b, 4)` | `(register, 0x4, 4), (const, 0x21c, 4)` | Integer addition |
| 748 | `0x52097f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 749 | `0x52097f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 750 | `0x520985` | **INT_ADD** | `(unique, 0x1000070f, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 751 | `0x520985` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 752 | `0x520985` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 753 | `0x520985` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 754 | `0x52098c` | **CBRANCH** | `` | `(ram, 0x5209a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 755 | `0x52098e` | **INT_ADD** | `(unique, 0x10000713, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 756 | `0x52098e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 757 | `0x52098e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000713, 4)` | Type cast without changing bit representation |
| | | | | | |
| 758 | `0x520994` | **FLOAT_SUB** | `(unique, 0x100001bb, 4)` | `(unique, 0xa900, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 759 | `0x52099a` | **INT_ADD** | `(unique, 0x10000717, 4)` | `(register, 0x4, 4), (const, 0x1a4, 4)` | Integer addition |
| 760 | `0x52099a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x100001...` | Store value to memory address |
| 761 | `0x52099a` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x52099a` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x52099a` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x52099a` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x52099a` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x52099a` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x52099a` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x52099a` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x52099a` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 770 | `0x52099a` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 771 | `0x52099a` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 772 | `0x52099a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x52099a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000717, 4)` | Type cast without changing bit representation |
| | | | | | |
| 774 | `0x5209a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d1080, 8)` | Direct function call |
| 775 | `0x5209a0` | **INDIRECT** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 776 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0x8a5b14, 1)` | `(ram, 0x8a5b14, 1), (ram, 0x8a5b14, 1)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x5209a0` | **INDIRECT** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 778 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0x8a5b15, 1)` | `(ram, 0x8a5b15, 1), (ram, 0x8a5b15, 1)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x5209a0` | **INDIRECT** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 780 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0x8a5b17, 1)` | `(ram, 0x8a5b17, 1), (ram, 0x8a5b17, 1)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x5209a0` | **INDIRECT** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 782 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0x8cce4c, 4)` | `(ram, 0x8cce4c, 4), (ram, 0x8cce4c, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x5209a0` | **INDIRECT** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 784 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb6f018, 4)` | `(ram, 0xb6f018, 4), (ram, 0xb6f018, 4)` | SSA phi-node: merge values from multiple contro... |
| 785 | `0x5209a0` | **INDIRECT** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 786 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb6f01c, 4)` | `(ram, 0xb6f01c, 4), (ram, 0xb6f01c, 4)` | SSA phi-node: merge values from multiple contro... |
| 787 | `0x5209a0` | **INDIRECT** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 788 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb6f020, 4)` | `(ram, 0xb6f020, 4), (ram, 0xb6f020, 4)` | SSA phi-node: merge values from multiple contro... |
| 789 | `0x5209a0` | **INDIRECT** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 790 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb6f0f0, 4)` | `(ram, 0xb6f0f0, 4), (ram, 0xb6f0f0, 4)` | SSA phi-node: merge values from multiple contro... |
| 791 | `0x5209a0` | **INDIRECT** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 792 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb6f0fc, 4)` | `(ram, 0xb6f0fc, 4), (ram, 0xb6f0fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 793 | `0x5209a0` | **INDIRECT** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 794 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb6fc70, 4)` | `(ram, 0xb6fc70, 4), (ram, 0xb6fc70, 4)` | SSA phi-node: merge values from multiple contro... |
| 795 | `0x5209a0` | **INDIRECT** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 796 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xb7cd68, 4)` | `(ram, 0xb7cd68, 4), (ram, 0xb7cd68, 4)` | SSA phi-node: merge values from multiple contro... |
| 797 | `0x5209a0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 798 | `0x5209a0` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 799 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 800 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 801 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |
| 802 | `0x5209a0` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x40d, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)