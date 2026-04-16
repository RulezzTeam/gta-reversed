# P-code Listing: `FUN_005cc9d0`

> **Function:** `FUN_005cc9d0` | **Entry:** `0x5cc9d0` | **Total ops:** 198

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005cc8c0` | `0x5cc8c0` | — | [method.md](../FUN_005cc8c0_0x5cc8c0/method.md) | No |
| `FUN_005cc950` | `0x5cc950` | — | [method.md](../FUN_005cc950_0x5cc950/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c9350` | `0x5c9350` | — | [method.md](../FUN_005c9350_0x5c9350/method.md) | No |
| `FUN_005cd350` | `0x5cd350` | — | [method.md](../FUN_005cd350_0x5cd350/method.md) | No |
| `FUN_005ccdf0` | `0x5ccdf0` | — | [method.md](../FUN_005ccdf0_0x5ccdf0/method.md) | No |
| `FUN_005c9710` | `0x5c9710` | — | [method.md](../FUN_005c9710_0x5c9710/method.md) | No |
| `FUN_005ca260` | `0x5ca260` | — | [method.md](../FUN_005ca260_0x5ca260/method.md) | No |
| `FUN_005c8e20` | `0x5c8e20` | — | [method.md](../FUN_005c8e20_0x5c8e20/method.md) | No |
| `FUN_005cae30` | `0x5cae30` | — | [method.md](../FUN_005cae30_0x5cae30/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cc9d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x5cc9d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x60, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5cc9da` | **CALL** | `` | `(ram, 0x5cc8c0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5cc9e4` | **CALL** | `` | `(ram, 0x5cc950, 8)` | Direct function call |
| | | | | | |
| 4 | `0x5cc9eb` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 5 | `0x5cc9eb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x5cc9eb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5cc9ee` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 8 | `0x5cc9ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x5cc9ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x5cc9f1` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x5cc9f1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 12 | `0x5cc9f1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x5cc9f4` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x5cc9f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 15 | `0x5cc9f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5cc9f7` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000168, 4), (const, 0x4a, 4)` | Integer addition |
| 17 | `0x5cc9f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5cc9f7` | **CAST** | `(unique, 0x10000168, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 19 | `0x5cc9f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5cc9fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5cc9fc` | **CBRANCH** | `` | `(ram, 0x5cca03, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5cc9fe` | **LOAD** | `(unique, 0x10000148, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5cc9fe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x5cc9fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5cc9fe` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000148, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 26 | `0x5cca01` | **CBRANCH** | `` | `(ram, 0x5cca0c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5cca03` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000170, 4), (const, 0x0, 1)` | Store value to memory address |
| 28 | `0x5cca03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5cca03` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5cca06` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x10000174, 4), (const, 0x59, 4)` | Integer addition |
| 31 | `0x5cca06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x5cca06` | **CAST** | `(unique, 0x10000174, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 33 | `0x5cca06` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5cca09` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (const, 0x5a, 4)` | Integer addition |
| 35 | `0x5cca09` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x5cca09` | **CAST** | `(unique, 0x1000017c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 37 | `0x5cca09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x5cca0c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x5cca14` | **CBRANCH** | `` | `(ram, 0x5cca68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x5cca16` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x41, 4)` | Integer addition |
| 41 | `0x5cca16` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x5cca16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x5cca16` | **CAST** | `(unique, 0x10000184, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 44 | `0x5cca16` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5cca19` | **CBRANCH** | `` | `(ram, 0x5cca2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x5cca1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x5cca1d` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 48 | `0x5cca1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2f, 4)` | Store value to memory address |
| 49 | `0x5cca1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5cca24` | **LOAD** | `(unique, 0x10000190, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 51 | `0x5cca24` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5cca27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 53 | `0x5cca27` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 54 | `0x5cca2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5cca2c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 56 | `0x5cca2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x19, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5cca30` | **CBRANCH** | `` | `(ram, 0x5cca81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5cca32` | **INT_ADD** | `(unique, 0x100001a8, 4)` | `(unique, 0x100001a4, 4), (const, 0x59, 4)` | Integer addition |
| 59 | `0x5cca32` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 60 | `0x5cca32` | **CAST** | `(unique, 0x100001a4, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 61 | `0x5cca32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5cca35` | **INT_ADD** | `(unique, 0x100001b0, 4)` | `(unique, 0x100001ac, 4), (const, 0x5a, 4)` | Integer addition |
| 63 | `0x5cca35` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 64 | `0x5cca35` | **CAST** | `(unique, 0x100001ac, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 65 | `0x5cca35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5cca38` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 67 | `0x5cca38` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5cca3b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b4, 4), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x5cca3b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5cca3b` | **CAST** | `(unique, 0x100001b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5cca3f` | **LOAD** | `(unique, 0x1000014c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x5cca3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 73 | `0x5cca3f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x16, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5cca3f` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x1000014c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x5cca42` | **CBRANCH** | `` | `(ram, 0x5cca51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x5cca44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x5cca46` | **INT_ADD** | `(unique, 0x100001b8, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 78 | `0x5cca46` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 79 | `0x5cca46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5cca49` | **LOAD** | `(unique, 0x100001bc, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 81 | `0x5cca49` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x5cca4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 83 | `0x5cca4c` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 84 | `0x5cca51` | **INT_ADD** | `(unique, 0x100001c4, 4)` | `(unique, 0x100001c0, 4), (const, 0x5a, 4)` | Integer addition |
| 85 | `0x5cca51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 86 | `0x5cca51` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x5cca51` | **CAST** | `(unique, 0x100001c0, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 88 | `0x5cca51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5cca54` | **CBRANCH** | `` | `(ram, 0x5cca5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x5cca56` | **INT_ADD** | `(unique, 0x100001cc, 4)` | `(unique, 0x100001c8, 4), (const, 0x59, 4)` | Integer addition |
| 91 | `0x5cca56` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5cca56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x5cca56` | **CAST** | `(unique, 0x100001c8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 94 | `0x5cca56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x5cca59` | **CBRANCH** | `` | `(ram, 0x5cca68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x5cca5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x5cca5d` | **INT_ADD** | `(unique, 0x100001d0, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 98 | `0x5cca5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 99 | `0x5cca5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5cca60` | **LOAD** | `(unique, 0x100001d4, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 101 | `0x5cca60` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x5cca63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 103 | `0x5cca63` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 104 | `0x5cca68` | **INT_ADD** | `(unique, 0x100001dc, 4)` | `(unique, 0x100001d8, 4), (const, 0x41, 4)` | Integer addition |
| 105 | `0x5cca68` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5cca68` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 107 | `0x5cca68` | **CAST** | `(unique, 0x100001d8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 108 | `0x5cca68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5cca6b` | **CBRANCH** | `` | `(ram, 0x5ccab4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x5cca6d` | **INT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 111 | `0x5cca6d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5cca6d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x5cca6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5cca71` | **CBRANCH** | `` | `(ram, 0x5cca97, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x5cca73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x5cca75` | **INT_ADD** | `(unique, 0x100001e4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 117 | `0x5cca75` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 118 | `0x5cca75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5cca78` | **LOAD** | `(unique, 0x100001e8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 120 | `0x5cca78` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5cca7a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 122 | `0x5cca7a` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 123 | `0x5cca7f` | **BRANCH** | `` | `(ram, 0x5ccaa5, 1)` | Unconditional jump to target address |
| | | | | | |
| 124 | `0x5cca81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x5cca81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 126 | `0x5cca81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x5cca84` | **CBRANCH** | `` | `(ram, 0x5cca8c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x5cca86` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x1000019c, 4), (const, 0x59, 4)` | Integer addition |
| 129 | `0x5cca86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 130 | `0x5cca86` | **CAST** | `(unique, 0x1000019c, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 131 | `0x5cca86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5cca8a` | **BRANCH** | `` | `(ram, 0x5cca3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x5cca8c` | **LOAD** | `(unique, 0x10000150, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x5cca8c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x5cca8c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5cca8c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000150, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 137 | `0x5cca8f` | **CBRANCH** | `` | `(ram, 0x5cca3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x5cca91` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x10000194, 4), (const, 0x5a, 4)` | Integer addition |
| 139 | `0x5cca91` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 140 | `0x5cca91` | **CAST** | `(unique, 0x10000194, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 141 | `0x5cca91` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5cca95` | **BRANCH** | `` | `(ram, 0x5cca3f, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x5cca97` | **CALL** | `` | `(ram, 0x5c9350, 8)` | Direct function call |
| | | | | | |
| 144 | `0x5cca9d` | **CALL** | `` | `(ram, 0x5cd350, 8)` | Direct function call |
| | | | | | |
| 145 | `0x5ccaac` | **CALL** | `` | `(ram, 0x5ccdf0, 8)` | Direct function call |
| | | | | | |
| 146 | `0x5ccab5` | **CALL** | `` | `(ram, 0x5c9710, 8)` | Direct function call |
| | | | | | |
| 147 | `0x5ccaba` | **INT_ADD** | `(unique, 0x100001f0, 4)` | `(unique, 0x100001ec, 4), (const, 0xc9, 4)` | Integer addition |
| 148 | `0x5ccaba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 149 | `0x5ccaba` | **CAST** | `(unique, 0x100001ec, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 150 | `0x5ccaba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x5ccac3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 152 | `0x5ccac6` | **CBRANCH** | `` | `(ram, 0x5ccad7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x5ccac8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 154 | `0x5ccaca` | **INT_ADD** | `(unique, 0x100001fc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 155 | `0x5ccaca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 156 | `0x5ccaca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x5ccad1` | **LOAD** | `(unique, 0x10000200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 158 | `0x5ccad1` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5ccad3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 160 | `0x5ccad3` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 161 | `0x5ccad5` | **BRANCH** | `` | `(ram, 0x5ccaef, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x5ccad7` | **LOAD** | `(unique, 0x10000154, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x5ccad7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 164 | `0x5ccad7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x32, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5ccad7` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000154, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 166 | `0x5ccadd` | **CBRANCH** | `` | `(ram, 0x5ccaea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 167 | `0x5ccadf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 168 | `0x5ccae1` | **INT_ADD** | `(unique, 0x100001f4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 169 | `0x5ccae1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 170 | `0x5ccae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x5ccae4` | **LOAD** | `(unique, 0x100001f8, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 172 | `0x5ccae4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x5ccae6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 174 | `0x5ccae6` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 175 | `0x5ccae8` | **BRANCH** | `` | `(ram, 0x5ccaef, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x5ccaea` | **CALL** | `` | `(ram, 0x5ca260, 8)` | Direct function call |
| | | | | | |
| 177 | `0x5ccb14` | **CALL** | `` | `(ram, 0x5c8e20, 8)` | Direct function call |
| | | | | | |
| 178 | `0x5ccb19` | **INT_ADD** | `(unique, 0x10000208, 4)` | `(unique, 0x10000204, 4), (const, 0x41, 4)` | Integer addition |
| 179 | `0x5ccb19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x5ccb19` | **CAST** | `(unique, 0x10000204, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 181 | `0x5ccb19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000208, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5ccb1f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 183 | `0x5ccb21` | **CBRANCH** | `` | `(ram, 0x5ccb2d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x5ccb25` | **CALL** | `` | `(ram, 0x5cae30, 8)` | Direct function call |
| | | | | | |
| 185 | `0x5ccb2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x5ccb2d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5ccb31` | **INT_ADD** | `(unique, 0x1000020c, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 188 | `0x5ccb31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x5ccb31` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 190 | `0x5ccb31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5ccb34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x5ccb34` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x64, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x5ccb3b` | **INT_ADD** | `(unique, 0x10000210, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 194 | `0x5ccb3b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x5ccb3b` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 196 | `0x5ccb3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000210, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5ccb44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |