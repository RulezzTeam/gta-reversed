# P-code Listing: `FUN_007a1394`

> **Function:** `FUN_007a1394` | **Entry:** `0x7a1394` | **Total ops:** 491

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007899a1` | `0x7899a1` | — | [method.md](../FUN_007899a1_0x7899a1/method.md) | No |
| `operator_new` | `0x82119a` | — | [method.md](../operator_new_0x82119a/method.md) | No |
| `FUN_007851ab` | `0x7851ab` | — | [method.md](../FUN_007851ab_0x7851ab/method.md) | No |
| `FUN_00785202` | `0x785202` | — | [method.md](../FUN_00785202_0x785202/method.md) | No |
| `FUN_007854e4` | `0x7854e4` | — | [method.md](../FUN_007854e4_0x7854e4/method.md) | No |
| `FUN_00784f26` | `0x784f26` | — | [method.md](../FUN_00784f26_0x784f26/method.md) | No |
| `FUN_00784bd1` | `0x784bd1` | — | [method.md](../FUN_00784bd1_0x784bd1/method.md) | No |
| `FUN_007a1394` | `0x7a1394` | — | [method.md](../FUN_007a1394_0x7a1394/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| void * | void | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7a139e` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x7a13a7` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x7a13aa` | **INT_EQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3 | `0x7a13aa` | **CBRANCH** | `` | `(ram, 0x7a1425, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x7a13ac` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x7a13ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x7a13ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x7a13af` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x4, 4)` | Integer multiplication |
| 8 | `0x7a13af` | **INT_ADD** | `(unique, 0x100003ab, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 9 | `0x7a13af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 10 | `0x7a13af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7a13b2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x7a13b4` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7a13b4` | **COPY** | `(unique, 0x1000030b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x7a13b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7a13b8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 16 | `0x7a13b8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x7a13be` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x7a13be` | **COPY** | `(unique, 0x1000030f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7a13c0` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 20 | `0x7a13c0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 21 | `0x7a13c6` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7a13c6` | **COPY** | `(unique, 0x10000313, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x7a13c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7a13c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7a13cb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x7a13d0` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x7a13d0` | **COPY** | `(unique, 0x10000317, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x7a13d5` | **LOAD** | `(unique, 0x100003af, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7a13d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7a13d5` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100003af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7a13d8` | **INT_ADD** | `(unique, 0x100003b3, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x7a13d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7a13d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7a13db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x7a13dd` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x7a13dd` | **INT_ADD** | `(unique, 0x100003b7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 37 | `0x7a13dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 38 | `0x7a13dd` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7a13e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7a13e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| 41 | `0x7a13e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7a13e6` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 43 | `0x7a13e6` | **COPY** | `(unique, 0x1000031b, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x7a13e8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7a13ed` | **INT_ADD** | `(unique, 0x100003bb, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 46 | `0x7a13ed` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x7a13ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 48 | `0x7a13ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7a13f0` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 50 | `0x7a13f0` | **COPY** | `(unique, 0x1000031f, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7a13f7` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7a13fa` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7a13ff` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 54 | `0x7a13ff` | **CBRANCH** | `` | `(ram, 0x7a1415, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7a13ff` | **COPY** | `(unique, 0x10000323, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x7a1401` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 57 | `0x7a1401` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x7a1401` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x7a1403` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 60 | `0x7a1403` | **INT_ADD** | `(unique, 0x100003bf, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 61 | `0x7a1403` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 62 | `0x7a1403` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x7a1406` | **INT_ADD** | `(unique, 0x100003c3, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 64 | `0x7a1406` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7a1406` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 66 | `0x7a1406` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7a140a` | **CBRANCH** | `` | `(ram, 0x7a1446, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7a140c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x7a140d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7a1410` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 71 | `0x7a1413` | **CBRANCH** | `` | `(ram, 0x7a1401, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x7a1415` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000030b, 4), (unique, 0x1000030f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7a1415` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x7a1418` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 75 | `0x7a1419` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 76 | `0x7a141f` | **CBRANCH** | `` | `(ram, 0x7a13ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x7a1421` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x7a1423` | **CBRANCH** | `` | `(ram, 0x7a144d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x7a1434` | **CALL** | `` | `(ram, 0x7899a1, 8)` | Direct function call |
| | | | | | |
| 80 | `0x7a144d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x7a1456` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x7a1458` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| | | | | | |
| 83 | `0x7a145d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x30000000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x7a1467` | **CBRANCH** | `` | `(ram, 0x7a1557, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x7a146d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| | | | | | |
| 86 | `0x7a1472` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x7a1475` | **CBRANCH** | `` | `(ram, 0x7a1483, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x7a1479` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| | | | | | |
| 89 | `0x7a1481` | **BRANCH** | `` | `(ram, 0x7a1487, 1)` | Unconditional jump to target address |
| | | | | | |
| 90 | `0x7a1483` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x7a1487` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x7a148a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x7a148c` | **CBRANCH** | `` | `(ram, 0x7a1577, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x7a1492` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x7a1492` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x7a1497` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 97 | `0x7a1499` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x7a1499` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x7a149e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x7a14a0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 101 | `0x7a14a7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 102 | `0x7a14a9` | **CBRANCH** | `` | `(ram, 0x7a175d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x7a14b5` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 104 | `0x7a14b5` | **INT_ADD** | `(unique, 0x10000457, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 105 | `0x7a14b5` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000457, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x7a14bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 107 | `0x7a14c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 108 | `0x7a14c8` | **CBRANCH** | `` | `(ram, 0x7a175d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x7a14dd` | **INT_ADD** | `(unique, 0x1000045b, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 110 | `0x7a14dd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x7a14dd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x7a14e0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| | | | | | |
| 113 | `0x7a14e5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 114 | `0x7a14eb` | **CBRANCH** | `` | `(ram, 0x7a14f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x7a14ed` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 116 | `0x7a14ed` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 117 | `0x7a14f2` | **BRANCH** | `` | `(ram, 0x7a175d, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x7a14f7` | **INT_ADD** | `(unique, 0x1000045f, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 119 | `0x7a14f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x7a14f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7a14fd` | **INT_ADD** | `(unique, 0x10000463, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x7a14fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7a14fd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000463, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7a1500` | **LOAD** | `(unique, 0x10000467, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x7a1500` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 126 | `0x7a1500` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000467, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7a1508` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 128 | `0x7a1508` | **COPY** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 129 | `0x7a1508` | **COPY** | `(unique, 0x100003a3, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x7a150b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x7a150b` | **CBRANCH** | `` | `(ram, 0x7a150d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 132 | `0x7a150b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 133 | `0x7a150b` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 134 | `0x7a150b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 135 | `0x7a150b` | **BRANCH** | `` | `(ram, 0x7a150b, 1)` | Unconditional jump to target address |
| 136 | `0x7a150b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x7a150b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000363, 4), (unique, 0x10000367, 4)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x7a150b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100003a3, 4), (unique, 0x100003a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x7a150b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x7a150b` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 141 | `0x7a150b` | **COPY** | `(unique, 0x10000367, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 142 | `0x7a150b` | **COPY** | `(unique, 0x100003a7, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7a1512` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x7a1512` | **COPY** | `(unique, 0x1000035b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 145 | `0x7a1512` | **COPY** | `(unique, 0x1000039b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x7a1515` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 147 | `0x7a1515` | **CBRANCH** | `` | `(ram, 0x7a1517, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7a1515` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 149 | `0x7a1515` | **INT_ADD** | `(unique, 0x1000046f, 4)` | `(unique, 0x1000046b, 4), (const, 0x1, 4)` | Integer addition |
| 150 | `0x7a1515` | **INT_ADD** | `(unique, 0x10000477, 4)` | `(unique, 0x10000473, 4), (const, 0x1, 4)` | Integer addition |
| 151 | `0x7a1515` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000047b, 4)` | Load value from memory address |
| 152 | `0x7a1515` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000047f, 4), (unique, 0x12...` | Store value to memory address |
| 153 | `0x7a1515` | **BRANCH** | `` | `(ram, 0x7a1515, 1)` | Unconditional jump to target address |
| 154 | `0x7a1515` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7a1515` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000035b, 4), (unique, 0x1000035f, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7a1515` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000039b, 4), (unique, 0x1000039f, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7a1515` | **COPY** | `(unique, 0x1000035f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 158 | `0x7a1515` | **COPY** | `(unique, 0x1000039f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 159 | `0x7a1515` | **CAST** | `(unique, 0x1000046b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 160 | `0x7a1515` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000046f, 4)` | Type cast without changing bit representation |
| 161 | `0x7a1515` | **CAST** | `(unique, 0x10000473, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 162 | `0x7a1515` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000477, 4)` | Type cast without changing bit representation |
| 163 | `0x7a1515` | **CAST** | `(unique, 0x1000047b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 164 | `0x7a1515` | **CAST** | `(unique, 0x1000047f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x7a1517` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x7a1517` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x7a151a` | **LOAD** | `(unique, 0x10000483, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x7a151a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x7a151a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000483, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x7a151d` | **INT_ADD** | `(unique, 0x10000487, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 171 | `0x7a151d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x7a151d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000487, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x7a1525` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 174 | `0x7a1525` | **COPY** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 175 | `0x7a1525` | **COPY** | `(unique, 0x1000038b, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x7a1528` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0x7a1528` | **CBRANCH** | `` | `(ram, 0x7a152a, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 178 | `0x7a1528` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 179 | `0x7a1528` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 180 | `0x7a1528` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 181 | `0x7a1528` | **BRANCH** | `` | `(ram, 0x7a1528, 1)` | Unconditional jump to target address |
| 182 | `0x7a1528` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x7a1528` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x7a1528` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000038b, 4), (unique, 0x1000038f, 4)` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x7a1528` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 186 | `0x7a1528` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 187 | `0x7a1528` | **COPY** | `(unique, 0x1000034f, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 188 | `0x7a1528` | **COPY** | `(unique, 0x1000038f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x7a152c` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 190 | `0x7a152c` | **COPY** | `(unique, 0x1000033b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 191 | `0x7a152c` | **COPY** | `(unique, 0x1000037b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 192 | `0x7a152f` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 193 | `0x7a152f` | **CBRANCH** | `` | `(ram, 0x7a1531, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7a152f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 195 | `0x7a152f` | **INT_ADD** | `(unique, 0x1000048f, 4)` | `(unique, 0x1000048b, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x7a152f` | **INT_ADD** | `(unique, 0x10000497, 4)` | `(unique, 0x10000493, 4), (const, 0x1, 4)` | Integer addition |
| 197 | `0x7a152f` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x1000049b, 4)` | Load value from memory address |
| 198 | `0x7a152f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000049f, 4), (unique, 0x12...` | Store value to memory address |
| 199 | `0x7a152f` | **BRANCH** | `` | `(ram, 0x7a152f, 1)` | Unconditional jump to target address |
| 200 | `0x7a152f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7a152f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000033b, 4), (unique, 0x1000033f, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7a152f` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000037b, 4), (unique, 0x1000037f, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7a152f` | **COPY** | `(unique, 0x1000033f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 204 | `0x7a152f` | **COPY** | `(unique, 0x1000037f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 205 | `0x7a152f` | **CAST** | `(unique, 0x1000048b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 206 | `0x7a152f` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000048f, 4)` | Type cast without changing bit representation |
| 207 | `0x7a152f` | **CAST** | `(unique, 0x10000493, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 208 | `0x7a152f` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000497, 4)` | Type cast without changing bit representation |
| 209 | `0x7a152f` | **CAST** | `(unique, 0x1000049b, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 210 | `0x7a152f` | **CAST** | `(unique, 0x1000049f, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x7a1531` | **INT_ADD** | `(unique, 0x100004a3, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 212 | `0x7a1531` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x7a1531` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 214 | `0x7a1537` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x7a1537` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x7a153a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 217 | `0x7a153a` | **INT_ADD** | `(unique, 0x100004a7, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 218 | `0x7a153a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 219 | `0x7a153a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100004a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x7a1540` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x7a1542` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 222 | `0x7a1544` | **CBRANCH** | `` | `(ram, 0x7a1550, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x7a1548` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| | | | | | |
| 224 | `0x7a1550` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 225 | `0x7a1552` | **BRANCH** | `` | `(ram, 0x7a1757, 1)` | Unconditional jump to target address |
| | | | | | |
| 226 | `0x7a1557` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82119a, 8), (const, 0x38, 4)` | Direct function call |
| | | | | | |
| 227 | `0x7a155c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x7a155f` | **CBRANCH** | `` | `(ram, 0x7a156d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x7a1563` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7851ab, 8)` | Direct function call |
| | | | | | |
| 230 | `0x7a156b` | **BRANCH** | `` | `(ram, 0x7a1571, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x7a156d` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 232 | `0x7a1571` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 233 | `0x7a1571` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x7a1575` | **CBRANCH** | `` | `(ram, 0x7a1581, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 235 | `0x7a1581` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x7a1581` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x7a1588` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer division |
| | | | | | |
| 238 | `0x7a158a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 239 | `0x7a158a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x7a158f` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 241 | `0x7a1591` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 242 | `0x7a1596` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 243 | `0x7a1599` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 244 | `0x7a1599` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 245 | `0x7a159f` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0x7a15a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 247 | `0x7a15a1` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 248 | `0x7a15a4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785202, 8), (register, 0x0, 4), (register, 0x4, 4...` | Direct function call |
| | | | | | |
| 249 | `0x7a15ab` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 250 | `0x7a15ad` | **CBRANCH** | `` | `(ram, 0x7a175d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7a15b9` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x4, 4)` | Integer multiplication |
| 252 | `0x7a15b9` | **INT_ADD** | `(unique, 0x100003c7, 4)` | `(stack, 0x4, 4), (unique, 0x6a00, 4)` | Integer addition |
| 253 | `0x7a15b9` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7a15c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7854e4, 8)` | Direct function call |
| | | | | | |
| 255 | `0x7a15cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 256 | `0x7a15cd` | **CBRANCH** | `` | `(ram, 0x7a175d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7a15d8` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 258 | `0x7a15db` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 259 | `0x7a15db` | **CBRANCH** | `` | `(ram, 0x7a1742, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 260 | `0x7a15e3` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 261 | `0x7a15e6` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 262 | `0x7a15e9` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 263 | `0x7a15ec` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 264 | `0x7a15f5` | **BRANCH** | `` | `(ram, 0x7a15fa, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x7a15fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7a15fa` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7a15fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7a15fa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x7a15ff` | **COPY** | `(unique, 0x10000289, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x7a1602` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 271 | `0x7a1602` | **CBRANCH** | `` | `(ram, 0x7a1639, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x7a1607` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x7a1607` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x7a160a` | **INT_ADD** | `(unique, 0x100003cb, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 275 | `0x7a160a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100003cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x7a160f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 277 | `0x7a1611` | **INT_ADD** | `(unique, 0x100003cf, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 278 | `0x7a1611` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x7a1611` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x7a1614` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 281 | `0x7a1614` | **INT_ADD** | `(unique, 0x100003d3, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 282 | `0x7a1614` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 283 | `0x7a1614` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x7a1617` | **INT_ADD** | `(unique, 0x100003d7, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 285 | `0x7a1617` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x7a1617` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x7a161a` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 288 | `0x7a161d` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x7a1623` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 290 | `0x7a1623` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x7a1623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x6600, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x7a1623` | **MULTIEQUAL** | `(unique, 0x10000288, 1)` | `(unique, 0x10000289, 1), (unique, 0x10000286, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 293 | `0x7a1625` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 294 | `0x7a1625` | **INT_ADD** | `(unique, 0x100003db, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 295 | `0x7a1625` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 296 | `0x7a1625` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100003db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 297 | `0x7a1628` | **INT_ADD** | `(unique, 0x100003df, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 298 | `0x7a1628` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x7a1628` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| 300 | `0x7a1628` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x7a162b` | **CBRANCH** | `` | `(ram, 0x7a1631, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 302 | `0x7a162d` | **COPY** | `(unique, 0x10000287, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 303 | `0x7a1631` | **MULTIEQUAL** | `(unique, 0x10000286, 1)` | `(unique, 0x10000288, 1), (unique, 0x10000287, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 304 | `0x7a1634` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 305 | `0x7a1634` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 306 | `0x7a1637` | **CBRANCH** | `` | `(ram, 0x7a1623, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x7a1639` | **MULTIEQUAL** | `(unique, 0x10000284, 1)` | `(unique, 0x10000289, 1), (unique, 0x10000286, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 308 | `0x7a163c` | **INT_ADD** | `(unique, 0x100003e3, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 309 | `0x7a163c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x7a163c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100003e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x7a163f` | **INT_ADD** | `(unique, 0x100003e7, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff0, 4)` | Integer addition |
| 312 | `0x7a163f` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100003e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 313 | `0x7a1647` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 314 | `0x7a1647` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 315 | `0x7a164a` | **INT_ADD** | `(unique, 0x100003eb, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffff4, 4)` | Integer addition |
| 316 | `0x7a164a` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100003eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7a164f` | **COPY** | `(unique, 0x10000307, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 318 | `0x7a164f` | **COPY** | `(unique, 0x10000353, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 319 | `0x7a164f` | **COPY** | `(unique, 0x10000393, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 320 | `0x7a1652` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 321 | `0x7a1652` | **CBRANCH** | `` | `(ram, 0x7a1654, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7a1652` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 323 | `0x7a1652` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 324 | `0x7a1652` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 325 | `0x7a1652` | **BRANCH** | `` | `(ram, 0x7a1652, 1)` | Unconditional jump to target address |
| 326 | `0x7a1652` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000307, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7a1652` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000353, 4), (unique, 0x10000357, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7a1652` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000393, 4), (unique, 0x10000397, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7a1652` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 330 | `0x7a1652` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 331 | `0x7a1652` | **COPY** | `(unique, 0x10000357, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 332 | `0x7a1652` | **COPY** | `(unique, 0x10000397, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 333 | `0x7a1656` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 334 | `0x7a1659` | **COPY** | `(unique, 0x10000343, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 335 | `0x7a1659` | **COPY** | `(unique, 0x10000383, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x7a165d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 337 | `0x7a165d` | **CBRANCH** | `` | `(ram, 0x7a165f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7a165d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 339 | `0x7a165d` | **INT_ADD** | `(unique, 0x100003f3, 4)` | `(unique, 0x100003ef, 4), (const, 0x1, 4)` | Integer addition |
| 340 | `0x7a165d` | **INT_ADD** | `(unique, 0x100003fb, 4)` | `(unique, 0x100003f7, 4), (const, 0x1, 4)` | Integer addition |
| 341 | `0x7a165d` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x100003ff, 4)` | Load value from memory address |
| 342 | `0x7a165d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000403, 4), (unique, 0x12...` | Store value to memory address |
| 343 | `0x7a165d` | **BRANCH** | `` | `(ram, 0x7a165d, 1)` | Unconditional jump to target address |
| 344 | `0x7a165d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x7a165d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4)` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x7a165d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000383, 4), (unique, 0x10000387, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x7a165d` | **COPY** | `(unique, 0x10000347, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 348 | `0x7a165d` | **COPY** | `(unique, 0x10000387, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 349 | `0x7a165d` | **CAST** | `(unique, 0x100003ef, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 350 | `0x7a165d` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x100003f3, 4)` | Type cast without changing bit representation |
| 351 | `0x7a165d` | **CAST** | `(unique, 0x100003f7, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 352 | `0x7a165d` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x100003fb, 4)` | Type cast without changing bit representation |
| 353 | `0x7a165d` | **CAST** | `(unique, 0x100003ff, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 354 | `0x7a165d` | **CAST** | `(unique, 0x10000403, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x7a1662` | **INT_ADD** | `(unique, 0x10000407, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 356 | `0x7a1662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 357 | `0x7a1662` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000407, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7a1665` | **CBRANCH** | `` | `(ram, 0x7a1678, 1), (unique, 0x10000284, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 359 | `0x7a1667` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x7a1667` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x7a166d` | **INT_ADD** | `(unique, 0x10000423, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | Integer addition |
| 362 | `0x7a166d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 363 | `0x7a166d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000423, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x7a1673` | **INT_ADD** | `(unique, 0x10000427, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| 365 | `0x7a1673` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 366 | `0x7a1673` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000427, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x7a1676` | **BRANCH** | `` | `(ram, 0x7a16d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 368 | `0x7a167d` | **INT_ADD** | `(unique, 0x1000040b, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x17200, 4)` | Integer addition |
| 369 | `0x7a167d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 370 | `0x7a167d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000040b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 371 | `0x7a1680` | **INT_ADD** | `(unique, 0x1000040f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 372 | `0x7a1680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 373 | `0x7a1680` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000040f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x7a1683` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 375 | `0x7a1683` | **INT_ADD** | `(unique, 0x10000413, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 376 | `0x7a1683` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 377 | `0x7a1683` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000413, 4)` | Type cast without changing bit representation |
| | | | | | |
| 378 | `0x7a1686` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 379 | `0x7a1686` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x7a1691` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 381 | `0x7a1698` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 382 | `0x7a169d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 383 | `0x7a16a0` | **CBRANCH** | `` | `(ram, 0x7a14ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 384 | `0x7a16a9` | **INT_ADD** | `(unique, 0x10000417, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 385 | `0x7a16a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 386 | `0x7a16a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000417, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x7a16af` | **INT_ADD** | `(unique, 0x1000041b, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x17200, 4)` | Integer addition |
| 388 | `0x7a16af` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 389 | `0x7a16af` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000041b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x7a16b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 391 | `0x7a16b4` | **INT_ADD** | `(unique, 0x1000041f, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 392 | `0x7a16b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 393 | `0x7a16b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 394 | `0x7a16b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000041f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 395 | `0x7a16b7` | **CBRANCH** | `` | `(ram, 0x7a16d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 396 | `0x7a16c4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7a1394, 8), (stack, 0x4, 4), (stack, 0xffffffffff...` | Direct function call |
| | | | | | |
| 397 | `0x7a16cb` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 398 | `0x7a16cd` | **CBRANCH** | `` | `(ram, 0x7a175d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 399 | `0x7a16e4` | **INT_ADD** | `(unique, 0x1000042b, 4)` | `(register, 0x4, 4), (const, 0x60, 4)` | Integer addition |
| 400 | `0x7a16e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 401 | `0x7a16e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 402 | `0x7a16e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x784f26, 8), (unique, 0x17200, 4), (stack, 0xc, 4)...` | Direct function call |
| | | | | | |
| 403 | `0x7a16ec` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 404 | `0x7a16f2` | **CBRANCH** | `` | `(ram, 0x7a14ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 405 | `0x7a16f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x7a16f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x7a16fe` | **INT_ADD** | `(unique, 0x1000042f, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 408 | `0x7a16fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 409 | `0x7a16fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000042f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 410 | `0x7a1701` | **LOAD** | `(unique, 0x10000433, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 411 | `0x7a1701` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7a1701` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000433, 4)` | Type cast without changing bit representation |
| | | | | | |
| 413 | `0x7a1709` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3fffffff, 4)` | Bitwise AND |
| 414 | `0x7a1709` | **COPY** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 415 | `0x7a1709` | **COPY** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 416 | `0x7a170c` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 417 | `0x7a170c` | **CBRANCH** | `` | `(ram, 0x7a170e, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 418 | `0x7a170c` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 419 | `0x7a170c` | **LOAD** | `(unique, 0x14800, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 420 | `0x7a170c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x14800, 4)` | Store value to memory address |
| 421 | `0x7a170c` | **BRANCH** | `` | `(ram, 0x7a170c, 1)` | Unconditional jump to target address |
| 422 | `0x7a170c` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 423 | `0x7a170c` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000333, 4), (unique, 0x10000337, 4)` | SSA phi-node: merge values from multiple contro... |
| 424 | `0x7a170c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000373, 4), (unique, 0x10000377, 4)` | SSA phi-node: merge values from multiple contro... |
| 425 | `0x7a170c` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7a170c` | **PTRADD** | `(unique, 0x14400, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 427 | `0x7a170c` | **COPY** | `(unique, 0x10000337, 4)` | `(unique, 0x14400, 4)` | Direct copy/assignment of a value |
| 428 | `0x7a170c` | **COPY** | `(unique, 0x10000377, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x7a1710` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 430 | `0x7a1713` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1, 4)` | Integer addition |
| 431 | `0x7a1713` | **COPY** | `(unique, 0x1000032b, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| 432 | `0x7a1713` | **COPY** | `(unique, 0x1000036b, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 433 | `0x7a1716` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 434 | `0x7a1716` | **CBRANCH** | `` | `(ram, 0x7a1718, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 435 | `0x7a1716` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 436 | `0x7a1716` | **INT_ADD** | `(unique, 0x1000043b, 4)` | `(unique, 0x10000437, 4), (const, 0x1, 4)` | Integer addition |
| 437 | `0x7a1716` | **INT_ADD** | `(unique, 0x10000443, 4)` | `(unique, 0x1000043f, 4), (const, 0x1, 4)` | Integer addition |
| 438 | `0x7a1716` | **LOAD** | `(unique, 0x12e00, 1)` | `(const, 0x1a1, 4), (unique, 0x10000447, 4)` | Load value from memory address |
| 439 | `0x7a1716` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000044b, 4), (unique, 0x12...` | Store value to memory address |
| 440 | `0x7a1716` | **BRANCH** | `` | `(ram, 0x7a1716, 1)` | Unconditional jump to target address |
| 441 | `0x7a1716` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 442 | `0x7a1716` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000032b, 4), (unique, 0x1000032f, 4)` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x7a1716` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000036b, 4), (unique, 0x1000036f, 4)` | SSA phi-node: merge values from multiple contro... |
| 444 | `0x7a1716` | **COPY** | `(unique, 0x1000032f, 4)` | `(unique, 0x12a00, 4)` | Direct copy/assignment of a value |
| 445 | `0x7a1716` | **COPY** | `(unique, 0x1000036f, 4)` | `(unique, 0x15100, 4)` | Direct copy/assignment of a value |
| 446 | `0x7a1716` | **CAST** | `(unique, 0x10000437, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 447 | `0x7a1716` | **CAST** | `(unique, 0x15100, 4)` | `(unique, 0x1000043b, 4)` | Type cast without changing bit representation |
| 448 | `0x7a1716` | **CAST** | `(unique, 0x1000043f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 449 | `0x7a1716` | **CAST** | `(unique, 0x12a00, 4)` | `(unique, 0x10000443, 4)` | Type cast without changing bit representation |
| 450 | `0x7a1716` | **CAST** | `(unique, 0x10000447, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 451 | `0x7a1716` | **CAST** | `(unique, 0x1000044b, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 452 | `0x7a1718` | **INT_ADD** | `(unique, 0x1000044f, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 453 | `0x7a1718` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 454 | `0x7a1718` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000044f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 455 | `0x7a171b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 456 | `0x7a171b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 457 | `0x7a1721` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 458 | `0x7a1721` | **INT_ADD** | `(unique, 0x10000453, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 459 | `0x7a1721` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 4)` | Store value to memory address |
| 460 | `0x7a1721` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000453, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x7a1727` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 462 | `0x7a172a` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff4, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 463 | `0x7a1730` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 464 | `0x7a1733` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x6600, 4)` | Integer addition |
| | | | | | |
| 465 | `0x7a1739` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 466 | `0x7a173c` | **CBRANCH** | `` | `(ram, 0x7a15f7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x7a1745` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| | | | | | |
| 468 | `0x7a1747` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 469 | `0x7a1749` | **CBRANCH** | `` | `(ram, 0x7a1752, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 470 | `0x7a174d` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| | | | | | |
| 471 | `0x7a1755` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (stack, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 472 | `0x7a1757` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x7a175b` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x7a175d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x1c, ...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x7a175d` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 476 | `0x7a1760` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 477 | `0x7a1762` | **CBRANCH** | `` | `(ram, 0x7a176b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 478 | `0x7a1766` | **CALL** | `` | `(ram, 0x784bd1, 8)` | Direct function call |
| | | | | | |
| 479 | `0x7a176d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 480 | `0x7a176d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| 481 | `0x7a176d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 482 | `0x7a176d` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 483 | `0x7a176d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 484 | `0x7a176d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8007000e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 485 | `0x7a1771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 486 | `0x7a1771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 487 | `0x7a1771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 488 | `0x7a1771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 489 | `0x7a1771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 490 | `0x7a1771` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **STORE** | Store value to memory address |
| **INT_DIV** | Unsigned integer division |
| **INT_XOR** | Bitwise exclusive OR |
| **RETURN** | Return from current function |