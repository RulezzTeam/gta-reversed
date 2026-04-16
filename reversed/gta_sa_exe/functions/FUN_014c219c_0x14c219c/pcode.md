# P-code Listing: `FUN_014c219c`

> **Function:** `FUN_014c219c` | **Entry:** `0x14c219c` | **Total ops:** 121

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x14c21a1` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x10000048, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x14c21a1` | **INT_EQUAL** | `(unique, 0x10000007, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x14c21a1` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x14c21a7` | **CBRANCH** | `` | `(ram, 0x14c21b8, 1), (unique, 0x10000007, 1)` | Conditional branch based on boolean condition |
| 4 | `0x14c21a7` | **MULTIEQUAL** | `(unique, 0x10000008, 4)` | `(unique, 0x10000044, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x14c21a7` | **COPY** | `(unique, 0x10000034, 4)` | `(unique, 0x10000008, 4)` | Direct copy/assignment of a value |
| 6 | `0x14c21a7` | **COPY** | `(unique, 0x10000044, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x14c21a9` | **LOAD** | `(unique, 0x10000024, 4)` | `(const, 0x1a1, 4), (unique, 0x10000008, 4)` | Load value from memory address |
| 8 | `0x14c21a9` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x14c21ab` | **INT_ADD** | `(unique, 0x10000060, 4)` | `(unique, 0x1000005c, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x14c21ab` | **CAST** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000008, 4)` | Type cast without changing bit representation |
| 11 | `0x14c21ab` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000060, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x14c21ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x14c21ae` | **CBRANCH** | `` | `(ram, 0x14c21eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x14c21b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 15 | `0x14c21b8` | **MULTIEQUAL** | `(unique, 0x10000040, 4)` | `(unique, 0x10000034, 4), (unique, 0x10000038, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x14c21b8` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000040, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x14c21bf` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x14c21c1` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x14c21c4` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x14c21c6` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x14c21c9` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 22 | `0x14c21c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x14c21ce` | **CBRANCH** | `` | `(ram, 0x14c21b8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x14c21ce` | **COPY** | `(unique, 0x10000038, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x14c21d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x14c21d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x14c21d3` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x14c21d5` | **CBRANCH** | `` | `(ram, 0x14c21fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x14c21d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x14c21d7` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x14c21d7` | **INT_RIGHT** | `(unique, 0x10000028, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x14c21d9` | **CBRANCH** | `` | `(ram, 0x14c21f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x14c21db` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 34 | `0x14c21db` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x14c21e0` | **CBRANCH** | `` | `(ram, 0x14c21f0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x14c21e2` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 37 | `0x14c21e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x14c21e7` | **CBRANCH** | `` | `(ram, 0x14c21eb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x14c21e7` | **COPY** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x14c21eb` | **INT_ADD** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x14c21eb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x14c21eb` | **CAST** | `(unique, 0x10000064, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x14c21eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000068, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x14c21ee` | **BRANCH** | `` | `(ram, 0x14c21fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x14c21f0` | **INT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x2, 4)` | Integer addition |
| 46 | `0x14c21f0` | **CAST** | `(unique, 0x10000054, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x14c21f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x14c21f3` | **BRANCH** | `` | `(ram, 0x14c21fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x14c21f5` | **INT_ADD** | `(unique, 0x10000050, 4)` | `(unique, 0x1000004c, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x14c21f5` | **CAST** | `(unique, 0x1000004c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x14c21f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000050, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x14c21f8` | **BRANCH** | `` | `(ram, 0x14c21fd, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x14c2201` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000006c, 4), (const, 0x3, 4)` | Bitwise AND |
| 54 | `0x14c2201` | **INT_EQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x14c2201` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x14c2207` | **CBRANCH** | `` | `(ram, 0x14c2222, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 57 | `0x14c2207` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x14c2207` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (stack, 0x8, 4), (stack, 0x8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x14c2209` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4)` | Load value from memory address |
| 60 | `0x14c2209` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x14c2209` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000002c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x14c220b` | **INT_ADD** | `(unique, 0x10000074, 4)` | `(unique, 0x10000070, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x14c220b` | **CAST** | `(unique, 0x10000070, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 64 | `0x14c220b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000074, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x14c220c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x14c220e` | **CBRANCH** | `` | `(ram, 0x14c2274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x14c2210` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000078, 4), (unique, 0x17...` | Store value to memory address |
| 68 | `0x14c2210` | **CAST** | `(unique, 0x10000078, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x14c2212` | **INT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x1000007c, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x14c2212` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| 71 | `0x14c2212` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000080, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x14c221d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x14c221f` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x14c2222` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000001d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x14c2222` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x14c2227` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x14c2229` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x14c222b` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x14c222e` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x14c2230` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x14c2232` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x14c2235` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 83 | `0x14c2235` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x14c223a` | **CBRANCH** | `` | `(ram, 0x14c221d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x14c223c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x14c223c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x14c223e` | **CBRANCH** | `` | `(ram, 0x14c2274, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x14c2240` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x14c2240` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x14c2240` | **INT_RIGHT** | `(unique, 0x10000030, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x14c2242` | **CBRANCH** | `` | `(ram, 0x14c226b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x14c2242` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x14c2244` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 94 | `0x14c2244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x14c224a` | **CBRANCH** | `` | `(ram, 0x14c225e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x14c224c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 97 | `0x14c224c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x14c2252` | **CBRANCH** | `` | `(ram, 0x14c2256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x14c2256` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 100 | `0x14c2258` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x14c225d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x14c225e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4), (register, 0x...` | Store value to memory address |
| 103 | `0x14c225e` | **CAST** | `(unique, 0x1000008c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x14c2261` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x14c2265` | **INT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0x14c2265` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x14c2265` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 108 | `0x14c2265` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x14c226a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 110 | `0x14c226b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000088, 4), (register, 0x...` | Store value to memory address |
| 111 | `0x14c226b` | **CAST** | `(unique, 0x10000088, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x14c226e` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x14c2273` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x14c2274` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000084, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x14c2274` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x14c2274` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x14c2274` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x14c2274` | **CAST** | `(unique, 0x10000084, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x14c2276` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x14c227b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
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
| **RETURN** | Return from current function |