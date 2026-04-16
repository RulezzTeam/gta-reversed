# P-code Listing: `FUN_004e68e6`

> **Function:** `FUN_004e68e6` | **Entry:** `0x4e68e6` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004e4170` | `0x4e4170` | — | [method.md](../FUN_004e4170_0x4e4170/method.md) | No |
| `FUN_004c7300` | `0x4c7300` | — | [method.md](../FUN_004c7300_0x4c7300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short | short | — |
| char | char | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e68e6` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(register, 0x18, 4), (const, 0xac, 4)` | Integer addition |
| 1 | `0x4e68e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc2c8000...` | Store value to memory address |
| 2 | `0x4e68e6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4e68f0` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x18, 4), (const, 0xb0, 4)` | Integer addition |
| 4 | `0x4e68f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xffff, 2)` | Store value to memory address |
| 5 | `0x4e68f0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4e68f9` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(register, 0x18, 4), (const, 0x96, 4)` | Integer addition |
| 7 | `0x4e68f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 8 | `0x4e68f9` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x4e68f9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4e6900` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x18, 4), (const, 0xb4, 4)` | Integer addition |
| 11 | `0x4e6900` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x4e6906` | **COPY** | `(register, 0x4, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 13 | `0x4e6906` | **COPY** | `(unique, 0x10000056, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e690b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 15 | `0x4e690b` | **CBRANCH** | `` | `(ram, 0x4e690d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4e690b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 17 | `0x4e690b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (register, 0x0, 4)` | Store value to memory address |
| 18 | `0x4e690b` | **BRANCH** | `` | `(ram, 0x4e690b, 1)` | Unconditional jump to target address |
| 19 | `0x4e690b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x4e690b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000056, 4), (unique, 0x1000005a, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x4e690b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4e690b` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x4e690d` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 24 | `0x4e690d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x4e690d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4e6910` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x18, 4), (const, 0x98, 4)` | Integer addition |
| 27 | `0x4e6910` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 28 | `0x4e6910` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x4e6910` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4e6916` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(register, 0x18, 4), (const, 0x99, 4)` | Integer addition |
| 31 | `0x4e6916` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 32 | `0x4e6916` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4e691c` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x18, 4), (const, 0x9a, 4)` | Integer addition |
| 34 | `0x4e691c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 35 | `0x4e691c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4e6922` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x18, 4), (const, 0x9b, 4)` | Integer addition |
| 37 | `0x4e6922` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 38 | `0x4e6922` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4e6928` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x18, 4), (const, 0x9c, 4)` | Integer addition |
| 40 | `0x4e6928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 1)` | Store value to memory address |
| 41 | `0x4e6928` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x4e692e` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 43 | `0x4e692e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x4e692e` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x4e692e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x4e6934` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Signed integer less-than-or-equal (<=) |
| 47 | `0x4e6934` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x4e693a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 49 | `0x4e693a` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4e693a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000042, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x4e6941` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 52 | `0x4e6941` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x4e6941` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e6948` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4), (const, 0x92, 4)` | Integer addition |
| 55 | `0x4e6948` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 56 | `0x4e6948` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4e694f` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 58 | `0x4e694f` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x4e6959` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 60 | `0x4e6959` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x4e695b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x4e695f` | **CBRANCH** | `` | `(ram, 0x4e69b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x4e6961` | **INT_ADD** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 64 | `0x4e6961` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4e6961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4e6967` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4e4170, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 67 | `0x4e696c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x4e696e` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x4e6970` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 70 | `0x4e6970` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x4e6970` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000046, 4), (register, 0x1c, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x4e6977` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 73 | `0x4e6977` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4e6977` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4e697e` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(register, 0xc, 2), (unique, 0x17100, 2)` | Signed integer less-than-or-equal (<=) |
| 76 | `0x4e697e` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4e6984` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (const, 0x6, 2)` | Signed integer less-than (<) |
| 78 | `0x4e6984` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x4e6986` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x5, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 80 | `0x4e698f` | **CBRANCH** | `` | `(ram, 0x4e69cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4e6991` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 82 | `0x4e6991` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4e6991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x4e6994` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x4e6997` | **CBRANCH** | `` | `(ram, 0x4e69c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4e6999` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x16, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x4e699c` | **CBRANCH** | `` | `(ram, 0x4e69c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x4e699f` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4), (const, 0x96, 4)` | Integer addition |
| 89 | `0x4e699f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 90 | `0x4e699f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x4e69a6` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 92 | `0x4e69a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x4e69a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4e69ae` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 95 | `0x4e69b1` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x17200, 4), (const, 0x42, 4)` | Integer addition |
| 96 | `0x4e69b1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x4e69b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x4e69b8` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x18, 4), (const, 0x94, 4)` | Integer addition |
| 99 | `0x4e69b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 100 | `0x4e69b8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x4e69bf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17100, 2), (register, 0xc, 2)` | Signed integer less-than (<) |
| 102 | `0x4e69bf` | **CBRANCH** | `` | `(ram, 0x4e69d5, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4e69c1` | **CALL** | `` | `(ram, 0x4c7300, 8)` | Direct function call |
| | | | | | |
| 104 | `0x4e69c6` | **BRANCH** | `` | `(ram, 0x4e6970, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x4e69c8` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(register, 0x18, 4), (const, 0x96, 4)` | Integer addition |
| 106 | `0x4e69c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 2)` | Store value to memory address |
| 107 | `0x4e69c8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4e69cf` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x18, 4), (const, 0x90, 4)` | Integer addition |
| 109 | `0x4e69cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 110 | `0x4e69cf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x4e69d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 112 | `0x4e69d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 113 | `0x4e69d8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |