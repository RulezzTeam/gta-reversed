# P-code Listing: `FUN_007e1410`

> **Function:** `FUN_007e1410` | **Entry:** `0x7e1410` | **Total ops:** 530

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007e9570` | `0x7e9570` | — | [method.md](../FUN_007e9570_0x7e9570/method.md) | No |
| `FUN_007e9430` | `0x7e9430` | — | [method.md](../FUN_007e9430_0x7e9430/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e1417` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x7e141a` | **CBRANCH** | `` | `(ram, 0x7e17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7e1420` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7e1420` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7e1423` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x7e1425` | **CBRANCH** | `` | `(ram, 0x7e17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e142b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 7 | `0x7e142b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x7e142e` | **CBRANCH** | `` | `(ram, 0x7e17d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x7e143a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x7e143d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xfffffffb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x7e1442` | **INT_ZEXT** | `(register, 0xc, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x7e1445` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 13 | `0x7e144b` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x7e144e` | **COPY** | `(unique, 0x1000022b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x7e1452` | **LOAD** | `(unique, 0x10000297, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7e1452` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000022b, 4), (unique, 0x1000022f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7e1452` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x7e1452` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000297, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7e1455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x7e1460` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| 21 | `0x7e1460` | **COPY** | `(unique, 0x10000223, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 22 | `0x7e1460` | **COPY** | `(unique, 0x10000253, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 23 | `0x7e1460` | **COPY** | `(unique, 0x1000025b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 24 | `0x7e1460` | **COPY** | `(unique, 0x10000263, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 25 | `0x7e1460` | **COPY** | `(unique, 0x1000026b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 26 | `0x7e1460` | **COPY** | `(unique, 0x10000273, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 27 | `0x7e1460` | **COPY** | `(unique, 0x1000027b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 28 | `0x7e1460` | **COPY** | `(unique, 0x10000283, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 29 | `0x7e1460` | **COPY** | `(unique, 0x1000028b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x7e1467` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x7e1467` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x7e146a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x7e146c` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x7e1472` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 35 | `0x7e1475` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 36 | `0x7e1475` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x7e1478` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x7e1478` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x7e147b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x7e147e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 41 | `0x7e147e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7e1481` | **LOAD** | `(unique, 0x100002ff, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 43 | `0x7e1481` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7e1483` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 45 | `0x7e1483` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 46 | `0x7e1485` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 47 | `0x7e1485` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7e1488` | **LOAD** | `(unique, 0x10000303, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x7e1488` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x7e1488` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x7e148b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 52 | `0x7e148d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7e148d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7e1490` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000002f, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 55 | `0x7e1493` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 56 | `0x7e1494` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x8, 1)` | Integer inequality comparison (!=) |
| 57 | `0x7e1494` | **SUBPIECE** | `(unique, 0x1000002f, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 58 | `0x7e1497` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 59 | `0x7e1499` | **CBRANCH** | `` | `(ram, 0x7e14b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x7e149b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 61 | `0x7e14a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x7e14a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x7e14a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 64 | `0x7e14a4` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x8e02ac, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x7e14a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x7e14a4` | **CAST** | `(unique, 0x10000307, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7e14ab` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 68 | `0x7e14ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 69 | `0x7e14ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x7e14ae` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 71 | `0x7e14ae` | **COPY** | `(unique, 0x10000243, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7e14b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x7e14b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7e14b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x7e14b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7e14b6` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x1000030f, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x7e14b6` | **CAST** | `(unique, 0x1000030f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x7e14b9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 79 | `0x7e14be` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x10000313, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 80 | `0x7e14be` | **CBRANCH** | `` | `(ram, 0x7e14d8, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7e14be` | **CAST** | `(unique, 0x10000313, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x7e14c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 83 | `0x7e14c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x7e14c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x7e14c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 86 | `0x7e14c9` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x8e0298, 4)` | Pointer subtraction or struct field offset access |
| 87 | `0x7e14c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7e14c9` | **CAST** | `(unique, 0x10000317, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x7e14d0` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x7e14d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 91 | `0x7e14d0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x7e14d3` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 93 | `0x7e14d3` | **COPY** | `(unique, 0x10000247, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x7e14d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| 95 | `0x7e14d8` | **COPY** | `(unique, 0x1000028f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x7e14de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x7e14de` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x7e14de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7e14e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 100 | `0x7e14e3` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x7e14e9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 102 | `0x7e14ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 103 | `0x7e14ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7e14ef` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x7e14ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7e14f2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 107 | `0x7e14f5` | **LOAD** | `(unique, 0x1000031f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x7e14f5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x7e14f5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x7e14f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 111 | `0x7e14f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x7e14fb` | **LOAD** | `(unique, 0x10000323, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 113 | `0x7e14fb` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7e1504` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 115 | `0x7e1504` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 116 | `0x7e1506` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7e1507` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x10000327, 4)` | Store value to memory address |
| 118 | `0x7e1507` | **CAST** | `(unique, 0x10000327, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7e1509` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7e1509` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 121 | `0x7e150c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 122 | `0x7e150f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 123 | `0x7e1511` | **INT_REM** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0x1f, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 124 | `0x7e1518` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x7e151a` | **CBRANCH** | `` | `(ram, 0x7e1538, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x7e151c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 127 | `0x7e1522` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x7e1522` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x7e1529` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 130 | `0x7e1529` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x8e0280, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x7e1529` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 132 | `0x7e1529` | **CAST** | `(unique, 0x1000032b, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7e1530` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 134 | `0x7e1530` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 135 | `0x7e1530` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x7e1533` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 137 | `0x7e1533` | **COPY** | `(unique, 0x1000023b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x7e1538` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000008d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x7e1538` | **INT_AND** | `(unique, 0x1000008d, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| | | | | | |
| 140 | `0x7e153b` | **CBRANCH** | `` | `(ram, 0x7e16b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x7e1541` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 142 | `0x7e154b` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 143 | `0x7e154b` | **COPY** | `(unique, 0x1000023f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 144 | `0x7e1550` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x7e1550` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 146 | `0x7e1556` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e9570, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 147 | `0x7e1560` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffffffd, 4)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x7e1563` | **CBRANCH** | `` | `(ram, 0x7e157d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7e1565` | **LOAD** | `(unique, 0x100002eb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 150 | `0x7e1565` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 151 | `0x7e1565` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x7e1568` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 153 | `0x7e156e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x7e156e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x7e1571` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 156 | `0x7e1571` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x7e1571` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7e1578` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 159 | `0x7e1578` | **COPY** | `(unique, 0x1000021e, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| 160 | `0x7e1578` | **COPY** | `(unique, 0x10000233, 4)` | `(unique, 0x1000021e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x7e157d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x7e157f` | **CBRANCH** | `` | `(ram, 0x7e1583, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 163 | `0x7e157f` | **COPY** | `(unique, 0x1000024b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x7e1581` | **COPY** | `(unique, 0x1000024f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x7e1583` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 166 | `0x7e1583` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000024b, 4), (unique, 0x1000024f, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x7e1586` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7e158c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x7e158c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x7e1591` | **INT_ADD** | `(unique, 0x1000029b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 171 | `0x7e1591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7e1591` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7e1594` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 174 | `0x7e159a` | **CALL** | `` | `(ram, 0x7e9430, 8), (unique, 0x17200, 4), (stack, 0x4, 4)...` | Direct function call |
| | | | | | |
| 175 | `0x7e159f` | **LOAD** | `(unique, 0x1000029f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x7e159f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 177 | `0x7e159f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000029f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x7e15a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x7e15a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x7e15a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 181 | `0x7e15aa` | **CBRANCH** | `` | `(ram, 0x7e15b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x7e15ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 183 | `0x7e15b2` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 184 | `0x7e15b2` | **COPY** | `(unique, 0x10000237, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x7e15b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x8, 4)` | Store value to memory address |
| 186 | `0x7e15b7` | **COPY** | `(unique, 0x10000227, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x7e15bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 188 | `0x7e15bd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000223, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x7e15bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x7e15c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 191 | `0x7e15c2` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x7e15c8` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 193 | `0x7e15c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x7e15c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x7e15cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 196 | `0x7e15cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x7e15cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x7e15cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x7e15d2` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x7e15d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 201 | `0x7e15d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x7e15d8` | **LOAD** | `(unique, 0x100002a3, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 203 | `0x7e15d8` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x7e15dc` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 205 | `0x7e15dc` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 206 | `0x7e15de` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 207 | `0x7e15e1` | **INT_ADD** | `(unique, 0x100002a7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 208 | `0x7e15e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 209 | `0x7e15e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x7e15e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 211 | `0x7e15e6` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 212 | `0x7e15e7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 213 | `0x7e15e9` | **LOAD** | `(unique, 0x100002ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x7e15e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x7e15e9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x7e15ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x9, 4)` | Store value to memory address |
| 217 | `0x7e15ec` | **COPY** | `(unique, 0x1000027f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 218 | `0x7e15f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x7e15f2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000027b, 4), (unique, 0x1000027f, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7e15f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 221 | `0x7e15f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 222 | `0x7e15f7` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7e15fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 224 | `0x7e15fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x7e1600` | **LOAD** | `(unique, 0x100002af, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 226 | `0x7e1600` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7e1602` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 228 | `0x7e1603` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 229 | `0x7e1604` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 230 | `0x7e1604` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x7e1607` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 232 | `0x7e1607` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x7e160a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x7e160a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x7e160f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 236 | `0x7e160f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 237 | `0x7e1613` | **INT_ADD** | `(unique, 0x100002b3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 238 | `0x7e1613` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x7e1613` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x7e1616` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 241 | `0x7e1619` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 242 | `0x7e161b` | **INT_ADD** | `(unique, 0x100002b7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 243 | `0x7e161b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 244 | `0x7e161b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x7e161e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 246 | `0x7e1620` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 247 | `0x7e1621` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 248 | `0x7e1623` | **LOAD** | `(unique, 0x100002bb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 249 | `0x7e1623` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 250 | `0x7e1623` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x7e1626` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xa, 4)` | Store value to memory address |
| 252 | `0x7e1626` | **COPY** | `(unique, 0x10000277, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 253 | `0x7e162c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x7e162c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000273, 4), (unique, 0x10000277, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x7e162c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x7e162f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 257 | `0x7e1631` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 258 | `0x7e1637` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x7e1637` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x7e163a` | **LOAD** | `(unique, 0x100002bf, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 261 | `0x7e163a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x7e163c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 263 | `0x7e163d` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 264 | `0x7e163e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 265 | `0x7e163e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x7e1641` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 267 | `0x7e1641` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x7e1644` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x7e1644` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x7e1649` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 271 | `0x7e1649` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 272 | `0x7e164d` | **INT_ADD** | `(unique, 0x100002c3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 273 | `0x7e164d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 274 | `0x7e164d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 275 | `0x7e1650` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 276 | `0x7e1653` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 277 | `0x7e1655` | **INT_ADD** | `(unique, 0x100002c7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 278 | `0x7e1655` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 279 | `0x7e1655` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7e1658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 281 | `0x7e165a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 282 | `0x7e165b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 283 | `0x7e165d` | **LOAD** | `(unique, 0x100002cb, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x7e165d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 285 | `0x7e165d` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x7e1660` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xb, 4)` | Store value to memory address |
| 287 | `0x7e1660` | **COPY** | `(unique, 0x1000026f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 288 | `0x7e1666` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x7e1666` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000026b, 4), (unique, 0x1000026f, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x7e1666` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 291 | `0x7e1669` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x7e166b` | **CBRANCH** | `` | `(ram, 0x7e16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x7e166d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x7e166d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 295 | `0x7e1670` | **LOAD** | `(unique, 0x100002cf, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 296 | `0x7e1670` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7e1672` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 298 | `0x7e1673` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 299 | `0x7e1674` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 300 | `0x7e1674` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 301 | `0x7e1677` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 302 | `0x7e1677` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 303 | `0x7e167a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 304 | `0x7e167a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 305 | `0x7e167f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 306 | `0x7e167f` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 307 | `0x7e1681` | **INT_ADD** | `(unique, 0x100002d3, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 308 | `0x7e1681` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 309 | `0x7e1681` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x7e1684` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 311 | `0x7e1688` | **INT_ADD** | `(unique, 0x100002d7, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 312 | `0x7e1688` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 313 | `0x7e1688` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x7e168b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 315 | `0x7e168d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 316 | `0x7e168e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 317 | `0x7e1690` | **LOAD** | `(unique, 0x100002db, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 318 | `0x7e1690` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 319 | `0x7e1690` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x7e1693` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 321 | `0x7e1693` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 322 | `0x7e1696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 323 | `0x7e1696` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x7e1699` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 325 | `0x7e169b` | **CBRANCH** | `` | `(ram, 0x7e17e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x7e16a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 327 | `0x7e16a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x7e16a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x7e16aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 330 | `0x7e16aa` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x8e0268, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x7e16aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 332 | `0x7e16aa` | **CAST** | `(unique, 0x100002e3, 4)` | `(unique, 0x100000a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x7e16b1` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 334 | `0x7e16b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x5, 4)` | Store value to memory address |
| 335 | `0x7e16b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x7e16b4` | **BRANCH** | `` | `(ram, 0x7e1452, 1)` | Unconditional jump to target address |
| 337 | `0x7e16b4` | **COPY** | `(unique, 0x1000022f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x7e16b9` | **LOAD** | `(unique, 0x10000333, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 339 | `0x7e16b9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7e16b9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x7e16c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x2, 4)` | Store value to memory address |
| 342 | `0x7e16c0` | **COPY** | `(unique, 0x10000287, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x7e16c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7e16c6` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000283, 4), (unique, 0x10000287, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7e16c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 346 | `0x7e16c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 347 | `0x7e16cb` | **CBRANCH** | `` | `(ram, 0x7e16d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 348 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 349 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 350 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 351 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 352 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 353 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 354 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 355 | `0x7e16cd` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 357 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 358 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 359 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 360 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 361 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 362 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 363 | `0x7e16d3` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 364 | `0x7e16d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 365 | `0x7e16d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x7e16d7` | **LOAD** | `(unique, 0x10000337, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 367 | `0x7e16d7` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x7e16d9` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 369 | `0x7e16da` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 370 | `0x7e16db` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 371 | `0x7e16db` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x7e16e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 373 | `0x7e16e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x7e16e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 375 | `0x7e16e3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 376 | `0x7e16e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x7e16e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x7e16ea` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 379 | `0x7e16ed` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 380 | `0x7e16ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 381 | `0x7e16ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x7e16f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 383 | `0x7e16f2` | **LOAD** | `(unique, 0x1000033f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 384 | `0x7e16f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 385 | `0x7e16f2` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x7e16f5` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 387 | `0x7e16f6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 388 | `0x7e16f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x3, 4)` | Store value to memory address |
| 389 | `0x7e16f8` | **COPY** | `(unique, 0x10000267, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x7e16fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x7e16fe` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000263, 4), (unique, 0x10000267, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7e16fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 393 | `0x7e1701` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 394 | `0x7e1703` | **CBRANCH** | `` | `(ram, 0x7e170c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x7e1705` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x7e170b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 397 | `0x7e170c` | **LOAD** | `(unique, 0x10000343, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 398 | `0x7e170c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x7e170e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 400 | `0x7e170f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 401 | `0x7e170f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 402 | `0x7e1712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 403 | `0x7e1712` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 404 | `0x7e1715` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 405 | `0x7e1718` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 406 | `0x7e1718` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x7e171b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x7e171b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x7e171e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 410 | `0x7e171e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 411 | `0x7e1722` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 412 | `0x7e1722` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 413 | `0x7e1722` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 414 | `0x7e1725` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10000, 4)` | Integer multiplication |
| | | | | | |
| 415 | `0x7e1728` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 416 | `0x7e172a` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 417 | `0x7e172a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 418 | `0x7e172a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 419 | `0x7e172d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 420 | `0x7e172f` | **LOAD** | `(unique, 0x1000034f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 421 | `0x7e172f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 422 | `0x7e172f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x7e1732` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 424 | `0x7e1733` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 425 | `0x7e1735` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x4, 4)` | Store value to memory address |
| 426 | `0x7e1735` | **COPY** | `(unique, 0x1000025f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 427 | `0x7e173b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x7e173b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000025b, 4), (unique, 0x1000025f, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x7e173b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 430 | `0x7e173e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 431 | `0x7e1740` | **CBRANCH** | `` | `(ram, 0x7e1749, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 432 | `0x7e1742` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x7e1748` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 434 | `0x7e1749` | **LOAD** | `(unique, 0x10000353, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 435 | `0x7e1749` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x7e174b` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 437 | `0x7e174c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 438 | `0x7e174c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 439 | `0x7e174f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x7e174f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 441 | `0x7e1752` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 442 | `0x7e1755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 443 | `0x7e1755` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x7e1758` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x7e1758` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x7e175b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 447 | `0x7e175b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 448 | `0x7e175f` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 449 | `0x7e175f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 450 | `0x7e175f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 451 | `0x7e1762` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 452 | `0x7e1765` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 453 | `0x7e1767` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 454 | `0x7e1767` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 455 | `0x7e1767` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x7e176a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 457 | `0x7e176c` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 458 | `0x7e176d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 459 | `0x7e176f` | **LOAD** | `(unique, 0x1000035f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x7e176f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 461 | `0x7e176f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 462 | `0x7e1772` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x5, 4)` | Store value to memory address |
| 463 | `0x7e1772` | **COPY** | `(unique, 0x10000257, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 464 | `0x7e1774` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 465 | `0x7e1774` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000253, 4), (unique, 0x10000257, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7e1774` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x7e1777` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 468 | `0x7e1779` | **CBRANCH** | `` | `(ram, 0x7e1782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 469 | `0x7e177b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 470 | `0x7e1781` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 471 | `0x7e1782` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 472 | `0x7e1782` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x7e1785` | **LOAD** | `(unique, 0x10000363, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 474 | `0x7e1785` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x7e1787` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 476 | `0x7e1788` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 477 | `0x7e1789` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 478 | `0x7e1789` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 479 | `0x7e178c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x7e178c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 481 | `0x7e178f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 482 | `0x7e178f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 483 | `0x7e1794` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 484 | `0x7e1794` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 485 | `0x7e1796` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 486 | `0x7e1796` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 487 | `0x7e1796` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 488 | `0x7e1799` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 489 | `0x7e179c` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 490 | `0x7e179c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 491 | `0x7e179c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x7e179f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 493 | `0x7e17a1` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 494 | `0x7e17a2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 495 | `0x7e17a4` | **LOAD** | `(unique, 0x1000036f, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 496 | `0x7e17a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 497 | `0x7e17a4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 498 | `0x7e17a7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 499 | `0x7e17a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7e17aa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 501 | `0x7e17aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 502 | `0x7e17ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x6, 4)` | Store value to memory address |
| | | | | | |
| 503 | `0x7e17b5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 504 | `0x7e17bb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 505 | `0x7e17bc` | **LOAD** | `(unique, 0x100002f3, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 506 | `0x7e17bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 507 | `0x7e17bc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 508 | `0x7e17bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xd, 4)` | Store value to memory address |
| | | | | | |
| 509 | `0x7e17c5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x7e17c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x7e17c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 512 | `0x7e17c8` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0x8e0258, 4)` | Pointer subtraction or struct field offset access |
| 513 | `0x7e17c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 514 | `0x7e17c8` | **CAST** | `(unique, 0x100002f7, 4)` | `(unique, 0x100000a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x7e17cf` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 516 | `0x7e17cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 517 | `0x7e17cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 518 | `0x7e17d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| 519 | `0x7e17d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 520 | `0x7e17df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 521 | `0x7e17df` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 522 | `0x7e17e0` | **LOAD** | `(unique, 0x100002df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 523 | `0x7e17e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 524 | `0x7e17e0` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100002df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 525 | `0x7e17e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 526 | `0x7e17ec` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 527 | `0x7e17f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 528 | `0x7e17f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0xfffffffd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x7e17fc` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **INT_REM** | Unsigned integer remainder / modulo |
| **CALL** | Direct function call |
| **INT_LEFT** | Left bit shift |
| **RETURN** | Return from current function |