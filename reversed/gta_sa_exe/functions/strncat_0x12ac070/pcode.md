# P-code Listing: `_strncat`

> **Function:** `_strncat` | **Entry:** `0x12ac070` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint * | uint | — |
| typedef size_t uint | typedef size_t uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x12ac075` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x12ac077` | **CBRANCH** | `` | `(ram, 0x12ac134, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 2 | `0x12ac077` | **COPY** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000b1, 4)` | Direct copy/assignment of a value |
| 3 | `0x12ac077` | **CAST** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x12ac082` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000b5, 4), (const, 0x3, 4)` | Bitwise AND |
| 5 | `0x12ac082` | **INT_EQUAL** | `(unique, 0x10000039, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x12ac082` | **CAST** | `(unique, 0x100000b5, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x12ac089` | **CBRANCH** | `` | `(ram, 0x12ac09c, 1), (unique, 0x10000039, 1)` | Conditional branch based on boolean condition |
| 8 | `0x12ac089` | **MULTIEQUAL** | `(unique, 0x1000003a, 4)` | `(unique, 0x100000ad, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x12ac089` | **COPY** | `(unique, 0x1000009d, 4)` | `(unique, 0x1000003a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x12ac08b` | **LOAD** | `(unique, 0x10000089, 4)` | `(const, 0x1a1, 4), (unique, 0x1000003a, 4)` | Load value from memory address |
| 11 | `0x12ac08b` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000089, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x12ac08d` | **INT_ADD** | `(unique, 0x100000cd, 4)` | `(unique, 0x100000c9, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x12ac08d` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x1000003a, 4)` | Type cast without changing bit representation |
| 14 | `0x12ac08d` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x12ac090` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x12ac092` | **CBRANCH** | `` | `(ram, 0x12ac0cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x12ac09c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 18 | `0x12ac09c` | **MULTIEQUAL** | `(unique, 0x100000a9, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000a1, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x12ac09c` | **COPY** | `(register, 0x1c, 4)` | `(unique, 0x100000a9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x12ac0a3` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 21 | `0x12ac0a5` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 22 | `0x12ac0a8` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 23 | `0x12ac0aa` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x12ac0ad` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 25 | `0x12ac0ad` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x12ac0b2` | **CBRANCH** | `` | `(ram, 0x12ac09c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 27 | `0x12ac0b2` | **COPY** | `(unique, 0x100000a1, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x12ac0b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 29 | `0x12ac0b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x12ac0b7` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 31 | `0x12ac0b9` | **CBRANCH** | `` | `(ram, 0x12ac0dc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x12ac0bb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 33 | `0x12ac0bb` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 34 | `0x12ac0bb` | **INT_RIGHT** | `(unique, 0x1000008d, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x12ac0bd` | **CBRANCH** | `` | `(ram, 0x12ac0d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x12ac0bf` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 37 | `0x12ac0bf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x12ac0c4` | **CBRANCH** | `` | `(ram, 0x12ac0d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x12ac0c6` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 40 | `0x12ac0c6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x12ac0cb` | **CBRANCH** | `` | `(ram, 0x12ac09c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 42 | `0x12ac0cb` | **COPY** | `(unique, 0x100000a5, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x12ac0cd` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000d1, 4), (const, 0xffffffff, 4)` | Integer addition |
| 44 | `0x12ac0cd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x12ac0cd` | **CAST** | `(unique, 0x100000d1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 46 | `0x12ac0cd` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x12ac0d0` | **BRANCH** | `` | `(ram, 0x12ac0df, 1)` | Unconditional jump to target address |
| | | | | | |
| 48 | `0x12ac0d2` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(unique, 0x100000c1, 4), (const, 0x2, 4)` | Integer addition |
| 49 | `0x12ac0d2` | **CAST** | `(unique, 0x100000c1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 50 | `0x12ac0d2` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x12ac0d5` | **BRANCH** | `` | `(ram, 0x12ac0df, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x12ac0d7` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(unique, 0x100000b9, 4), (const, 0x1, 4)` | Integer addition |
| 53 | `0x12ac0d7` | **CAST** | `(unique, 0x100000b9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 54 | `0x12ac0d7` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x12ac0da` | **BRANCH** | `` | `(ram, 0x12ac0df, 1)` | Unconditional jump to target address |
| | | | | | |
| 56 | `0x12ac0df` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x12ac0e3` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000d9, 4), (const, 0x3, 4)` | Bitwise AND |
| 58 | `0x12ac0e3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 59 | `0x12ac0e3` | **CAST** | `(unique, 0x100000d9, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x12ac0e9` | **CBRANCH** | `` | `(ram, 0x12ac0f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x12ac0ed` | **INT_RIGHT** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 62 | `0x12ac0ed` | **INT_EQUAL** | `(unique, 0x10000076, 1)` | `(unique, 0x10000072, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x12ac0f0` | **CBRANCH** | `` | `(ram, 0x12ac14e, 1), (unique, 0x10000076, 1)` | Conditional branch based on boolean condition |
| 64 | `0x12ac0f0` | **MULTIEQUAL** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x12ac0f0` | **MULTIEQUAL** | `(unique, 0x10000077, 4)` | `(stack, 0x8, 4), (register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x12ac0f0` | **MULTIEQUAL** | `(unique, 0x1000007b, 4)` | `(stack, 0xc, 4), (register, 0x4, 4), (unique, 0x1000007b, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x12ac0f0` | **MULTIEQUAL** | `(unique, 0x1000007f, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x12ac0f4` | **LOAD** | `(unique, 0x10000091, 4)` | `(const, 0x1a1, 4), (unique, 0x100000dd, 4)` | Load value from memory address |
| 69 | `0x12ac0f4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x12ac0f4` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 71 | `0x12ac0f4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x12ac0f4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x12ac0f4` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000091, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 74 | `0x12ac0f4` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x12ac0f6` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000e1, 4), (const, 0x1, 4)` | Integer addition |
| 76 | `0x12ac0f6` | **CAST** | `(unique, 0x100000e1, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 77 | `0x12ac0f6` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x12ac0f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x12ac0fb` | **CBRANCH** | `` | `(ram, 0x12ac13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x12ac0fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000e9, 4), (unique, 0x17...` | Store value to memory address |
| 81 | `0x12ac0fd` | **CAST** | `(unique, 0x100000e9, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x12ac0ff` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x100000ed, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x12ac0ff` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 84 | `0x12ac0ff` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x12ac102` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| 86 | `0x12ac102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x12ac105` | **CBRANCH** | `` | `(ram, 0x12ac130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x12ac107` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x100000f5, 4), (const, 0x3, 4)` | Bitwise AND |
| 89 | `0x12ac107` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 90 | `0x12ac107` | **CAST** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x12ac10d` | **CBRANCH** | `` | `(ram, 0x12ac0f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x12ac111` | **INT_RIGHT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 93 | `0x12ac118` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000007b, 4), (const, 0x3, 4)` | Bitwise AND |
| 94 | `0x12ac118` | **INT_NOTEQUAL** | `(unique, 0x10000053, 1)` | `(unique, 0x1000004f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 95 | `0x12ac11b` | **CBRANCH** | `` | `(ram, 0x12ac130, 1), (unique, 0x10000053, 1)` | Conditional branch based on boolean condition |
| 96 | `0x12ac11b` | **MULTIEQUAL** | `(unique, 0x1000004f, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x12ac11b` | **MULTIEQUAL** | `(unique, 0x10000054, 4)` | `(unique, 0x10000077, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x12ac11b` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x1000007f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x12ac11d` | **LOAD** | `(unique, 0x10000095, 4)` | `(const, 0x1a1, 4), (unique, 0x1000011d, 4)` | Load value from memory address |
| 100 | `0x12ac11d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000095, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 101 | `0x12ac11d` | **CAST** | `(unique, 0x1000011d, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x12ac11f` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(unique, 0x10000121, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x12ac11f` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| 104 | `0x12ac11f` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x12ac122` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000129, 4), (unique, 0x17...` | Store value to memory address |
| 106 | `0x12ac122` | **CAST** | `(unique, 0x10000129, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x12ac124` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(unique, 0x1000012d, 4), (const, 0x1, 4)` | Integer addition |
| 108 | `0x12ac124` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| 109 | `0x12ac124` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x12ac127` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 111 | `0x12ac129` | **CBRANCH** | `` | `(ram, 0x12ac132, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x12ac12b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x1000004f, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 113 | `0x12ac130` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000135, 4), (const, 0x0, 1)` | Store value to memory address |
| 114 | `0x12ac130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000058, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x12ac130` | **CAST** | `(unique, 0x10000135, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x12ac134` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 117 | `0x12ac134` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 118 | `0x12ac134` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x12ac139` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x12ac139` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x12ac139` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 122 | `0x12ac13a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000109, 4), (register, 0x...` | Store value to memory address |
| 123 | `0x12ac13a` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 124 | `0x12ac13a` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x12ac13a` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x12ac13a` | **CAST** | `(unique, 0x10000109, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x12ac13c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x12ac143` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 129 | `0x12ac144` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 130 | `0x12ac146` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x1000007f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 131 | `0x12ac149` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 132 | `0x12ac153` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f9, 4)` | Load value from memory address |
| 133 | `0x12ac153` | **CAST** | `(unique, 0x100000f9, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 134 | `0x12ac155` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 135 | `0x12ac157` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 136 | `0x12ac15a` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 137 | `0x12ac15c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fd, 4)` | Load value from memory address |
| 138 | `0x12ac15c` | **CAST** | `(unique, 0x100000fd, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x12ac15e` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x10000101, 4), (const, 0x4, 4)` | Integer addition |
| 140 | `0x12ac15e` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0x10000077, 4)` | Type cast without changing bit representation |
| 141 | `0x12ac15e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x12ac161` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 143 | `0x12ac161` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x12ac166` | **CBRANCH** | `` | `(ram, 0x12ac144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x12ac168` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 146 | `0x12ac168` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 147 | `0x12ac16a` | **CBRANCH** | `` | `(ram, 0x12ac13a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x12ac16c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x12ac16c` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 150 | `0x12ac16c` | **INT_RIGHT** | `(unique, 0x10000099, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 151 | `0x12ac16e` | **CBRANCH** | `` | `(ram, 0x12ac19a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 152 | `0x12ac16e` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 153 | `0x12ac170` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 154 | `0x12ac170` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 155 | `0x12ac176` | **CBRANCH** | `` | `(ram, 0x12ac18a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 156 | `0x12ac178` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 157 | `0x12ac178` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 158 | `0x12ac17e` | **CBRANCH** | `` | `(ram, 0x12ac144, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x12ac180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007f, 4), (unique, 0x17...` | Store value to memory address |
| | | | | | |
| 160 | `0x12ac182` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x12ac189` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x12ac18a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000111, 4), (register, 0x...` | Store value to memory address |
| 163 | `0x12ac18a` | **CAST** | `(unique, 0x10000111, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x12ac18f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x12ac193` | **INT_ADD** | `(unique, 0x10000119, 4)` | `(unique, 0x10000115, 4), (const, 0x2, 4)` | Integer addition |
| 166 | `0x12ac193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x12ac193` | **CAST** | `(unique, 0x10000115, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| 168 | `0x12ac193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000119, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x12ac199` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 170 | `0x12ac19a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000010d, 4), (register, 0x...` | Store value to memory address |
| 171 | `0x12ac19a` | **CAST** | `(unique, 0x1000010d, 4)` | `(unique, 0x1000007f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x12ac19d` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x12ac1a4` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_XOR** | Bitwise exclusive OR |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |