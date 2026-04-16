# P-code Listing: `FUN_0148e91c`

> **Function:** `FUN_0148e91c` | **Entry:** `0x148e91c` | **Total ops:** 121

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
| 0 | `0x148e921` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000004a, 4), (const, 0x3, 4)` | Bitwise AND |
| 1 | `0x148e921` | **INT_EQUAL** | `(unique, 0x10000013, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x148e921` | **CAST** | `(unique, 0x1000004a, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x148e927` | **CBRANCH** | `` | `(ram, 0x148e93c, 1), (unique, 0x10000013, 1)` | Conditional branch based on boolean condition |
| 4 | `0x148e927` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x10000046, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x148e927` | **COPY** | `(unique, 0x10000036, 4)` | `(unique, 0x10000014, 4)` | Direct copy/assignment of a value |
| 6 | `0x148e927` | **COPY** | `(unique, 0x10000046, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x148e929` | **LOAD** | `(unique, 0x10000026, 4)` | `(const, 0x1a1, 4), (unique, 0x10000014, 4)` | Load value from memory address |
| 8 | `0x148e929` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 9 | `0x148e92b` | **INT_ADD** | `(unique, 0x10000052, 4)` | `(unique, 0x1000004e, 4), (const, 0x1, 4)` | Integer addition |
| 10 | `0x148e92b` | **CAST** | `(unique, 0x1000004e, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| 11 | `0x148e92b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000052, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x148e92e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x148e930` | **CBRANCH** | `` | `(ram, 0x148e96f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x148e93c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 15 | `0x148e93c` | **MULTIEQUAL** | `(unique, 0x10000042, 4)` | `(unique, 0x10000036, 4), (unique, 0x1000003a, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x148e93c` | **COPY** | `(register, 0x4, 4)` | `(unique, 0x10000042, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x148e943` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 18 | `0x148e945` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 19 | `0x148e948` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 20 | `0x148e94a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x148e94d` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 22 | `0x148e94d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x148e952` | **CBRANCH** | `` | `(ram, 0x148e93c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x148e952` | **COPY** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x148e954` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x148e957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 27 | `0x148e957` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 28 | `0x148e959` | **CBRANCH** | `` | `(ram, 0x148e97e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x148e95b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x148e95b` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x1000002a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 31 | `0x148e95b` | **INT_RIGHT** | `(unique, 0x1000002a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x148e95d` | **CBRANCH** | `` | `(ram, 0x148e979, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x148e95f` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 34 | `0x148e95f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x148e964` | **CBRANCH** | `` | `(ram, 0x148e974, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x148e966` | **INT_AND** | `(unique, 0xad800, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 37 | `0x148e966` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x148e96b` | **CBRANCH** | `` | `(ram, 0x148e96f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 39 | `0x148e96b` | **COPY** | `(unique, 0x1000003e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x148e96f` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000066, 4), (const, 0xffffffff, 4)` | Integer addition |
| 41 | `0x148e96f` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x148e96f` | **CAST** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 43 | `0x148e96f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x148e972` | **BRANCH** | `` | `(ram, 0x148e981, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x148e974` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x1000005e, 4), (const, 0x2, 4)` | Integer addition |
| 46 | `0x148e974` | **CAST** | `(unique, 0x1000005e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 47 | `0x148e974` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x148e977` | **BRANCH** | `` | `(ram, 0x148e981, 1)` | Unconditional jump to target address |
| | | | | | |
| 49 | `0x148e979` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000056, 4), (const, 0x1, 4)` | Integer addition |
| 50 | `0x148e979` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 51 | `0x148e979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x148e97c` | **BRANCH** | `` | `(ram, 0x148e981, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x148e985` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x1000006e, 4), (const, 0x3, 4)` | Bitwise AND |
| 54 | `0x148e985` | **INT_EQUAL** | `(unique, 0x10000018, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 55 | `0x148e985` | **CAST** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x148e98b` | **CBRANCH** | `` | `(ram, 0x148e9aa, 1), (unique, 0x10000018, 1)` | Conditional branch based on boolean condition |
| 57 | `0x148e98b` | **MULTIEQUAL** | `(unique, 0x10000019, 4)` | `(register, 0x1c, 4), (unique, 0x6600, 4), (unique, 0x6600...` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x148e98b` | **MULTIEQUAL** | `(unique, 0x1000001d, 4)` | `(register, 0x4, 4), (stack, 0x8, 4), (stack, 0x8, 4), (st...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x148e98d` | **LOAD** | `(unique, 0x1000002e, 4)` | `(const, 0x1a1, 4), (unique, 0x1000001d, 4)` | Load value from memory address |
| 60 | `0x148e98d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x148e98d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000002e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 62 | `0x148e98f` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x10000072, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x148e98f` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x1000001d, 4)` | Type cast without changing bit representation |
| 64 | `0x148e98f` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x148e992` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x148e994` | **CBRANCH** | `` | `(ram, 0x148e9fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x148e996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000007a, 4), (unique, 0x17...` | Store value to memory address |
| 68 | `0x148e996` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x148e998` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4)` | Integer addition |
| 70 | `0x148e998` | **CAST** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000019, 4)` | Type cast without changing bit representation |
| 71 | `0x148e998` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x148e9a5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x148e9a7` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x148e9aa` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000001d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x148e9aa` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x148e9af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x148e9b1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7efefeff, 4)` | Integer addition |
| | | | | | |
| 78 | `0x148e9b3` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| | | | | | |
| 79 | `0x148e9b6` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise exclusive OR |
| | | | | | |
| 80 | `0x148e9b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x148e9ba` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x148e9bd` | **INT_AND** | `(unique, 0xad800, 4)` | `(register, 0x0, 4), (const, 0x81010100, 4)` | Bitwise AND |
| 83 | `0x148e9bd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 84 | `0x148e9c2` | **CBRANCH** | `` | `(ram, 0x148e9a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x148e9c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x148e9c4` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 87 | `0x148e9c6` | **CBRANCH** | `` | `(ram, 0x148e9fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x148e9c8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x148e9c8` | **SUBPIECE** | `(register, 0x9, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x148e9c8` | **INT_RIGHT** | `(unique, 0x10000032, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x148e9ca` | **CBRANCH** | `` | `(ram, 0x148e9f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 92 | `0x148e9ca` | **SUBPIECE** | `(register, 0x8, 2)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 93 | `0x148e9cc` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 94 | `0x148e9cc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 95 | `0x148e9d2` | **CBRANCH** | `` | `(ram, 0x148e9e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x148e9d4` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 97 | `0x148e9d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x148e9da` | **CBRANCH** | `` | `(ram, 0x148e9de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x148e9de` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 100 | `0x148e9e0` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 101 | `0x148e9e5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 102 | `0x148e9e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008e, 4), (register, 0x...` | Store value to memory address |
| 103 | `0x148e9e6` | **CAST** | `(unique, 0x1000008e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x148e9e9` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x148e9ed` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(unique, 0x10000092, 4), (const, 0x2, 4)` | Integer addition |
| 106 | `0x148e9ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 107 | `0x148e9ed` | **CAST** | `(unique, 0x10000092, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 108 | `0x148e9ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x148e9f2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 110 | `0x148e9f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000008a, 4), (register, 0x...` | Store value to memory address |
| 111 | `0x148e9f3` | **CAST** | `(unique, 0x1000008a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x148e9f6` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x148e9fb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x148e9fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000086, 4), (register, 0x...` | Store value to memory address |
| 115 | `0x148e9fc` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 116 | `0x148e9fc` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x148e9fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000019, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 118 | `0x148e9fc` | **CAST** | `(unique, 0x10000086, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x148e9fe` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x148ea03` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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