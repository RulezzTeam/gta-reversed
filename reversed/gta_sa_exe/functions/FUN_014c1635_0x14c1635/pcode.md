# P-code Listing: `FUN_014c1635`

> **Function:** `FUN_014c1635` | **Entry:** `0x14c1635` | **Total ops:** 270

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| byte | byte | — |
| uint | uint | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c1640` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 1 | `0x14c164a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 2 | `0x14c1653` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x14c1655` | **CBRANCH** | `` | `(ram, 0x14c165f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x14c1657` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (stack, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 5 | `0x14c1659` | **PTRADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x14c165f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 7 | `0x14c165f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 8 | `0x14c165f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x14c1662` | **CBRANCH** | `` | `(ram, 0x14c16a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 10 | `0x14c1662` | **COPY** | `(unique, 0x1000008a, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 11 | `0x14c1662` | **COPY** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14c1664` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x14c1664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x14c1664` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000008e, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x14c1664` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x14c1667` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x14c1668` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x14c166b` | **CBRANCH** | `` | `(ram, 0x14c1696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x14c166d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x14c166f` | **CBRANCH** | `` | `(ram, 0x14c1696, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x14c1671` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 22 | `0x14c1674` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x8, 4), (const, 0x10009f21, 4)` | Integer addition |
| 23 | `0x14c1674` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x14c1674` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 25 | `0x14c1674` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 26 | `0x14c1674` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x14c167b` | **CBRANCH** | `` | `(ram, 0x14c1689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x14c167d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 29 | `0x14c167d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x14c167d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 31 | `0x14c167f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 32 | `0x14c1681` | **CBRANCH** | `` | `(ram, 0x14c1689, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14c1683` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 34 | `0x14c1685` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 35 | `0x14c1687` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x14c1688` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x14c1689` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 38 | `0x14c1689` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x14c1689` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 40 | `0x14c1689` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x14c1689` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x14c168b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 43 | `0x14c168d` | **CBRANCH** | `` | `(ram, 0x14c1664, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 44 | `0x14c168d` | **COPY** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x14c168f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 46 | `0x14c1691` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 47 | `0x14c1693` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x14c1694` | **BRANCH** | `` | `(ram, 0x14c1664, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x14c1696` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 50 | `0x14c1696` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 51 | `0x14c1696` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 52 | `0x14c1698` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 53 | `0x14c169a` | **CBRANCH** | `` | `(ram, 0x14c16a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x14c169c` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 55 | `0x14c169f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x14c16a0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 57 | `0x14c16a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| 58 | `0x14c16a0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14c16a3` | **CBRANCH** | `` | `(ram, 0x14c16eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x14c16a5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x14c16a6` | **BRANCH** | `` | `(ram, 0x14c16eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 62 | `0x14c16a8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 63 | `0x14c16a8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 64 | `0x14c16a8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 65 | `0x14c16a8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000009a, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x14c16a8` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0xc, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x14c16aa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x14c16ac` | **CBRANCH** | `` | `(ram, 0x14c16b3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x14c16ae` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x14c16b0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 71 | `0x14c16b2` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x14c16b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 73 | `0x14c16b3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x14c16b5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x14c16b6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x14c16b9` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(register, 0xc, 4), (const, 0x10009f21, 4)` | Integer addition |
| 77 | `0x14c16b9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x14c16b9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 79 | `0x14c16b9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x14c16b9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x14c16c0` | **CBRANCH** | `` | `(ram, 0x14c16ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x14c16c2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 83 | `0x14c16c2` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 84 | `0x14c16c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 85 | `0x14c16c4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x14c16c6` | **CBRANCH** | `` | `(ram, 0x14c16cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x14c16c8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x14c16ca` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 89 | `0x14c16cc` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x14c16cd` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 91 | `0x14c16cd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x14c16ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| 93 | `0x14c16ce` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x14c16ce` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 95 | `0x14c16d1` | **CBRANCH** | `` | `(ram, 0x14c16dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x14c16d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 97 | `0x14c16d5` | **CBRANCH** | `` | `(ram, 0x14c16e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x14c16d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x14c16da` | **CBRANCH** | `` | `(ram, 0x14c16a8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 100 | `0x14c16da` | **COPY** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x14c16dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x14c16de` | **CBRANCH** | `` | `(ram, 0x14c16e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x14c16e0` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x14c16e1` | **BRANCH** | `` | `(ram, 0x14c16eb, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x14c16e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x14c16e5` | **CBRANCH** | `` | `(ram, 0x14c16eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x14c16e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x14c16e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 109 | `0x14c16eb` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x14c16eb` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x14c16eb` | **COPY** | `(unique, 0x10000061, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 112 | `0x14c16eb` | **COPY** | `(unique, 0x100000a6, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x14c16ef` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 114 | `0x14c16ef` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x14c16ef` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x14c16ef` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14c16ef` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a6, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x14c16ef` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 119 | `0x14c16ef` | **MULTIEQUAL** | `(unique, 0x10000060, 1)` | `(unique, 0x10000061, 1), (unique, 0x1000005e, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x14c16f2` | **CBRANCH** | `` | `(ram, 0x14c17d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x14c16f8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 122 | `0x14c16f8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x14c16fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x14c16fd` | **CBRANCH** | `` | `(ram, 0x14c1704, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x14c16ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x14c1702` | **CBRANCH** | `` | `(ram, 0x14c1707, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x14c1704` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x14c1705` | **BRANCH** | `` | `(ram, 0x14c16f8, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x14c1707` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 130 | `0x14c1707` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 131 | `0x14c170a` | **CBRANCH** | `` | `(ram, 0x14c17d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x14c1710` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 133 | `0x14c1712` | **CBRANCH** | `` | `(ram, 0x14c171c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 134 | `0x14c1712` | **COPY** | `(unique, 0x100000aa, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x14c1714` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x18, 4)` | Store value to memory address |
| | | | | | |
| 136 | `0x14c1716` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x14c1719` | **COPY** | `(unique, 0x100000ae, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x14c171c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x14c171c` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x100000aa, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x14c171f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 141 | `0x14c171f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 142 | `0x14c171f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 143 | `0x14c1721` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x14c1721` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x14c1721` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x14c1721` | **MULTIEQUAL** | `(unique, 0x10000056, 1)` | `(unique, 0x10000060, 1), (unique, 0x1000005e, 1)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x14c1721` | **COPY** | `(unique, 0x1000006b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x14c1728` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x14c172a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 150 | `0x14c172a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5c, 1)` | Integer equality comparison (==) |
| 151 | `0x14c172a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x14c172a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 153 | `0x14c172d` | **CBRANCH** | `` | `(ram, 0x14c1733, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x14c172f` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 155 | `0x14c1730` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 156 | `0x14c1731` | **BRANCH** | `` | `(ram, 0x14c172a, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x14c1733` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 158 | `0x14c1733` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer equality comparison (==) |
| | | | | | |
| 159 | `0x14c1736` | **CBRANCH** | `` | `(ram, 0x14c1764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 160 | `0x14c1736` | **COPY** | `(unique, 0x100000b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x14c1738` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000001f, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x14c1738` | **INT_AND** | `(unique, 0x1000001f, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 163 | `0x14c173b` | **CBRANCH** | `` | `(ram, 0x14c1762, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 164 | `0x14c173b` | **COPY** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x14c173b` | **COPY** | `(unique, 0x1000009e, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x14c173f` | **BOOL_NEGATE** | `(unique, 0x1000005a, 1)` | `(unique, 0x10000056, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 167 | `0x14c1742` | **CBRANCH** | `` | `(ram, 0x14c1751, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x14c1744` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x14c1744` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x14c1744` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x22, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x14c1748` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x14c174b` | **CBRANCH** | `` | `(ram, 0x14c1751, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x14c1751` | **COPY** | `(unique, 0x1000006a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 174 | `0x14c1751` | **COPY** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x14c1754` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000082, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 176 | `0x14c1754` | **MULTIEQUAL** | `(unique, 0x10000069, 1)` | `(unique, 0x1000006a, 1), (unique, 0x1000006b, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x14c1759` | **BOOL_NEGATE** | `(unique, 0x1000005b, 1)` | `(unique, 0x10000056, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 178 | `0x14c175f` | **COPY** | `(unique, 0x100000a2, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x14c1762` | **INT_RIGHT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x14c1762` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000086, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x14c1762` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000009e, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x14c1762` | **MULTIEQUAL** | `(unique, 0x10000057, 1)` | `(unique, 0x10000056, 1), (unique, 0x1000005b, 1)` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x14c1762` | **MULTIEQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x1000006b, 1), (unique, 0x10000069, 1)` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x14c1762` | **COPY** | `(unique, 0x100000ba, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x14c1767` | **INT_NOTEQUAL** | `(unique, 0x10000079, 1)` | `(unique, 0x1000007a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x14c1769` | **CBRANCH** | `` | `(ram, 0x14c1779, 1), (unique, 0x10000079, 1)` | Conditional branch based on boolean condition |
| 187 | `0x14c1769` | **MULTIEQUAL** | `(unique, 0x1000007a, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x14c1769` | **MULTIEQUAL** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x14c1769` | **MULTIEQUAL** | `(unique, 0x1000005e, 1)` | `(unique, 0x1000005e, 1), (unique, 0x10000056, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x14c1769` | **MULTIEQUAL** | `(unique, 0x10000065, 1)` | `(unique, 0x10000065, 1), (unique, 0x1000006b, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x14c1769` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x14c1769` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000b2, 4), (unique, 0x100000b6, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 193 | `0x14c176c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 194 | `0x14c176e` | **CBRANCH** | `` | `(ram, 0x14c1774, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 195 | `0x14c1770` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (const, 0x5c, 1)` | Store value to memory address |
| | | | | | |
| 196 | `0x14c1773` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x14c1774` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 198 | `0x14c1774` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 199 | `0x14c1774` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 200 | `0x14c1774` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 201 | `0x14c1776` | **INT_SUB** | `(register, 0xc, 4)` | `(unique, 0x1000007a, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 202 | `0x14c1777` | **COPY** | `(unique, 0x100000b2, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x14c1779` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 204 | `0x14c177b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 205 | `0x14c177d` | **CBRANCH** | `` | `(ram, 0x14c17c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x14c1783` | **CBRANCH** | `` | `(ram, 0x14c178f, 1), (unique, 0x10000064, 1)` | Conditional branch based on boolean condition |
| 207 | `0x14c1783` | **BOOL_NEGATE** | `(unique, 0x10000064, 1)` | `(unique, 0x1000005e, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 208 | `0x14c1785` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 209 | `0x14c1788` | **CBRANCH** | `` | `(ram, 0x14c17c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x14c178a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x9, 1)` | Integer equality comparison (==) |
| | | | | | |
| 211 | `0x14c178d` | **CBRANCH** | `` | `(ram, 0x14c17c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 212 | `0x14c1793` | **CBRANCH** | `` | `(ram, 0x14c17c3, 1), (unique, 0x10000065, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x14c1795` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 214 | `0x14c1797` | **CBRANCH** | `` | `(ram, 0x14c17b2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 215 | `0x14c1799` | **INT_ZEXT** | `(unique, 0x1000003e, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 216 | `0x14c179c` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(unique, 0x1000003e, 4), (const, 0x10009f21, 4)` | Integer addition |
| 217 | `0x14c179c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x14c179c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 219 | `0x14c179c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x14c179c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x14c17a3` | **CBRANCH** | `` | `(ram, 0x14c17ab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x14c17a5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 223 | `0x14c17a7` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 224 | `0x14c17a8` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x14c17a9` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 226 | `0x14c17a9` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 227 | `0x14c17a9` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 228 | `0x14c17ab` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 229 | `0x14c17ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x14c17ab` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 231 | `0x14c17ad` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| | | | | | |
| 232 | `0x14c17af` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 233 | `0x14c17b0` | **BRANCH** | `` | `(ram, 0x14c17c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 234 | `0x14c17b2` | **INT_ZEXT** | `(unique, 0x10000042, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 235 | `0x14c17b5` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x10000042, 4), (const, 0x10009f21, 4)` | Integer addition |
| 236 | `0x14c17b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 237 | `0x14c17b5` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 238 | `0x14c17b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x14c17b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x14c17bc` | **CBRANCH** | `` | `(ram, 0x14c17c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 241 | `0x14c17be` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 242 | `0x14c17bf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 243 | `0x14c17bf` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x14c17bf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 245 | `0x14c17c1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 246 | `0x14c17c1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 247 | `0x14c17c1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 248 | `0x14c17c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x14c17c1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x1000007e, 4), (unique, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x14c17c3` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 251 | `0x14c17c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x14c17c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x14c17c4` | **BRANCH** | `` | `(ram, 0x14c1721, 1)` | Unconditional jump to target address |
| | | | | | |
| 254 | `0x14c17c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000007e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 255 | `0x14c17cb` | **CBRANCH** | `` | `(ram, 0x14c17d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 256 | `0x14c17cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007e, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 257 | `0x14c17d0` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x14c17d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 259 | `0x14c17d1` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 260 | `0x14c17d1` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x14, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 261 | `0x14c17d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x1000007e, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 262 | `0x14c17d3` | **BRANCH** | `` | `(ram, 0x14c16ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 263 | `0x14c17d8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 264 | `0x14c17da` | **CBRANCH** | `` | `(ram, 0x14c17df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 265 | `0x14c17dc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 266 | `0x14c17e5` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 267 | `0x14c17e5` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x14c17e5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| | | | | | |
| 269 | `0x14c17e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |