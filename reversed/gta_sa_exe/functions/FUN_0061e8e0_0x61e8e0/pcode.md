# P-code Listing: `FUN_0061e8e0`

> **Function:** `FUN_0061e8e0` | **Entry:** `0x61e8e0` | **Total ops:** 193

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cea80` | `0x4cea80` | — | [method.md](../FUN_004cea80_0x4cea80/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_00609560` | `0x609560` | — | [method.md](../FUN_00609560_0x609560/method.md) | No |
| `FUN_0053fd30` | `0x53fd30` | — | [method.md](../FUN_0053fd30_0x53fd30/method.md) | No |
| `FUN_0053fc90` | `0x53fc90` | — | [method.md](../FUN_0053fc90_0x53fc90/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| byte * | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61e8e7` | **INT_ADD** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 1 | `0x61e8e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x61e8e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61e8ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x61e8f0` | **CBRANCH** | `` | `(ram, 0x61e92c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x61e8f2` | **INT_ADD** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 6 | `0x61e8f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x61e8f2` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x61e8f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x61e8f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x61e8f6` | **CBRANCH** | `` | `(ram, 0x61e92c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x61e8f8` | **INT_ADD** | `(unique, 0x100001bf, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x61e8f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x61e8f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x61e8fb` | **INT_ADD** | `(unique, 0x100001c3, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x61e8fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x61e8fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x61e8fe` | **INT_ADD** | `(unique, 0x100001c7, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 18 | `0x61e8fe` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x61e8fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x61e903` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x61e906` | **CBRANCH** | `` | `(ram, 0x61e92c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x61e908` | **INT_ADD** | `(unique, 0x100001cb, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 23 | `0x61e908` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x61e908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x61e90b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x61e90d` | **CBRANCH** | `` | `(ram, 0x61e925, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x61e90f` | **INT_ADD** | `(unique, 0x100001cf, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 28 | `0x61e90f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x61e90f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x61e912` | **INT_ADD** | `(unique, 0x100001d3, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 31 | `0x61e912` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x61e912` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 33 | `0x61e912` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x61e91a` | **CBRANCH** | `` | `(ram, 0x61e925, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x61e91c` | **INT_ADD** | `(unique, 0x100001d7, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 36 | `0x61e91c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x61e91c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x61e920` | **CALL** | `` | `(ram, 0x4cea80, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 39 | `0x61e925` | **INT_ADD** | `(unique, 0x100001db, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 40 | `0x61e925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x61e925` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x61e928` | **INT_ADD** | `(unique, 0x100001df, 4)` | `(unique, 0x17200, 4), (const, 0x2e, 4)` | Integer addition |
| 43 | `0x61e928` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x61e928` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 45 | `0x61e928` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 46 | `0x61e928` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x61e930` | **INT_ADD** | `(unique, 0x100001e3, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 48 | `0x61e930` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x61e930` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x61e938` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x31, 4)` | Direct function call |
| | | | | | |
| 51 | `0x61e940` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 52 | `0x61e947` | **CBRANCH** | `` | `(ram, 0x61e94f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x61e949` | **INT_ADD** | `(unique, 0x100001e7, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 54 | `0x61e949` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x61e949` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 56 | `0x61e949` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 57 | `0x61e949` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x61e94f` | **INT_ADD** | `(unique, 0x100001eb, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 59 | `0x61e94f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x61e94f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x61e955` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x32, 4)` | Direct function call |
| | | | | | |
| 62 | `0x61e95d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x61e95f` | **CBRANCH** | `` | `(ram, 0x61e967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x61e961` | **INT_ADD** | `(unique, 0x100001ef, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 65 | `0x61e961` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x61e961` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 67 | `0x61e961` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 68 | `0x61e961` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x61e967` | **INT_ADD** | `(unique, 0x100001f3, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 70 | `0x61e967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x61e967` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x61e96d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x33, 4)` | Direct function call |
| | | | | | |
| 73 | `0x61e975` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x61e977` | **CBRANCH** | `` | `(ram, 0x61e97f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x61e979` | **INT_ADD** | `(unique, 0x100001f7, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 76 | `0x61e979` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x61e979` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 78 | `0x61e979` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 79 | `0x61e979` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x61e97f` | **INT_ADD** | `(unique, 0x100001fb, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 81 | `0x61e97f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x61e97f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x61e985` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x34, 4)` | Direct function call |
| | | | | | |
| 84 | `0x61e98d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x61e98f` | **CBRANCH** | `` | `(ram, 0x61e997, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x61e991` | **INT_ADD** | `(unique, 0x100001ff, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 87 | `0x61e991` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x61e991` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 89 | `0x61e991` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 90 | `0x61e991` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x61e997` | **INT_ADD** | `(unique, 0x10000203, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 92 | `0x61e997` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x61e997` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000203, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x61e99d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (const, 0x35, 4)` | Direct function call |
| | | | | | |
| 95 | `0x61e9a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 96 | `0x61e9a7` | **CBRANCH** | `` | `(ram, 0x61e9af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x61e9a9` | **INT_ADD** | `(unique, 0x10000207, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 98 | `0x61e9a9` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x61e9a9` | **INT_OR** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x4, 2)` | Bitwise OR |
| 100 | `0x61e9a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 101 | `0x61e9a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000207, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x61e9b3` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 103 | `0x61e9ba` | **INT_ADD** | `(unique, 0x1000020b, 4)` | `(stack, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 104 | `0x61e9ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 105 | `0x61e9ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x61e9c4` | **CBRANCH** | `` | `(ram, 0x61eafe, 1), (unique, 0x100001ac, 1)` | Conditional branch based on boolean condition |
| 107 | `0x61e9c4` | **BOOL_OR** | `(unique, 0x100001ac, 1)` | `(register, 0x206, 1), (unique, 0x100001ae, 1)` | Boolean OR |
| 108 | `0x61e9c4` | **BOOL_OR** | `(unique, 0x100001ae, 1)` | `(register, 0x206, 1), (unique, 0x100001b0, 1)` | Boolean OR |
| 109 | `0x61e9c4` | **BOOL_OR** | `(unique, 0x100001b0, 1)` | `(register, 0x206, 1), (unique, 0x100001b2, 1)` | Boolean OR |
| 110 | `0x61e9c4` | **BOOL_OR** | `(unique, 0x100001b2, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 111 | `0x61e9cc` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 112 | `0x61e9d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 113 | `0x61e9d3` | **CBRANCH** | `` | `(ram, 0x61eaaf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x61e9db` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x609560, 8)` | Direct function call |
| | | | | | |
| 115 | `0x61e9e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x61e9e4` | **CBRANCH** | `` | `(ram, 0x61eaab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x61e9ec` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| | | | | | |
| 118 | `0x61e9f1` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 119 | `0x61e9f8` | **INT2FLOAT** | `(unique, 0x100000dd, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 120 | `0x61ea04` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000dd, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 121 | `0x61ea07` | **CBRANCH** | `` | `(ram, 0x61ea66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x61ea0b` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fd30, 8)` | Direct function call |
| | | | | | |
| 123 | `0x61ea10` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 124 | `0x61ea17` | **INT2FLOAT** | `(unique, 0x100000ed, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 125 | `0x61ea1b` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc2480000, 4), (unique, 0x100000ed, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 126 | `0x61ea26` | **CBRANCH** | `` | `(ram, 0x61ea66, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x61ea2a` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| | | | | | |
| 128 | `0x61ea2f` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 129 | `0x61ea36` | **INT2FLOAT** | `(unique, 0x100000f9, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 130 | `0x61ea42` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000f9, 4), (const, 0x42480000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 131 | `0x61ea45` | **CBRANCH** | `` | `(ram, 0x61ea66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x61ea49` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x53fc90, 8)` | Direct function call |
| | | | | | |
| 133 | `0x61ea4e` | **INT_SEXT** | `(register, 0x8, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 134 | `0x61ea55` | **INT2FLOAT** | `(unique, 0x10000109, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 135 | `0x61ea59` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc2480000, 4), (unique, 0x10000109, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 136 | `0x61ea64` | **CBRANCH** | `` | `(ram, 0x61eaab, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x61ea66` | **INT_ADD** | `(unique, 0x1000020f, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 138 | `0x61ea66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x61ea66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000020f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x61ea6c` | **INT_ADD** | `(unique, 0x10000213, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 141 | `0x61ea6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x61ea6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000213, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x61ea78` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 144 | `0x61ea7d` | **INT_ADD** | `(unique, 0x10000217, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 145 | `0x61ea7d` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x61ea7d` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 147 | `0x61ea7d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 148 | `0x61ea7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000217, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x61ea87` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 150 | `0x61ea8c` | **INT_ADD** | `(unique, 0x1000021b, 4)` | `(stack, 0x4, 4), (const, 0x538, 4)` | Integer addition |
| 151 | `0x61ea8c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x4, 4)` | Store value to memory address |
| 152 | `0x61ea8c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x61ea92` | **INT_ADD** | `(unique, 0x1000021f, 4)` | `(stack, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 154 | `0x61ea92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x61ea92` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000021f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x61ea98` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x61ea9a` | **CBRANCH** | `` | `(ram, 0x61eafe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x61ea9d` | **INT_ADD** | `(unique, 0x10000223, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 159 | `0x61ea9d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3f80000...` | Store value to memory address |
| 160 | `0x61ea9d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000223, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x61eaa8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x61eaaf` | **INT_ADD** | `(unique, 0x10000227, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 163 | `0x61eaaf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 164 | `0x61eaaf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000227, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x61eab5` | **INT_ADD** | `(unique, 0x1000022b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 166 | `0x61eab5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x61eab5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x61eac1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 169 | `0x61eac6` | **INT_ADD** | `(unique, 0x1000022f, 4)` | `(register, 0x0, 4), (const, 0x2e, 4)` | Integer addition |
| 170 | `0x61eac6` | **LOAD** | `(unique, 0xa100, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x61eac6` | **INT_OR** | `(unique, 0xa100, 1)` | `(unique, 0xa100, 1), (const, 0x1, 1)` | Bitwise OR |
| 172 | `0x61eac6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa100, 1)` | Store value to memory address |
| 173 | `0x61eac6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x61eaca` | **INT_ADD** | `(unique, 0x10000233, 4)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer addition |
| 175 | `0x61eaca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 176 | `0x61eaca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000233, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x61ead0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 178 | `0x61ead2` | **CBRANCH** | `` | `(ram, 0x61eafe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x61ead4` | **INT_ADD** | `(unique, 0x10000237, 4)` | `(stack, 0x4, 4), (const, 0x4d4, 4)` | Integer addition |
| 180 | `0x61ead4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 181 | `0x61ead4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000237, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x61eada` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x39, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x61eadd` | **CBRANCH** | `` | `(ram, 0x61eafe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x61eadf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3a, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 185 | `0x61eae2` | **CBRANCH** | `` | `(ram, 0x61eafe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x61eae4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3b, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 187 | `0x61eae7` | **CBRANCH** | `` | `(ram, 0x61eafe, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 188 | `0x61eae9` | **INT_ADD** | `(unique, 0x1000023b, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 189 | `0x61eae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x61eae9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x61eaf6` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 192 | `0x61eb03` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **CALL** | Direct function call |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **BOOL_OR** | Boolean OR |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |