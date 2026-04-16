# P-code Listing: `FUN_0052f7b0`

> **Function:** `FUN_0052f7b0` | **Entry:** `0x52f7b0` | **Total ops:** 317

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52f7b4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xdb0, 4)` | Integer addition |
| 1 | `0x52f7b4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 2 | `0x52f7b4` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 3 | `0x52f7b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 4 | `0x52f7b4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x52f7c3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x52f7ce` | **CBRANCH** | `` | `(ram, 0x52f7d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x52f7d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 8 | `0x52f7d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x11, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x52f7d4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xdd0, 4)` | Integer addition |
| 10 | `0x52f7d4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 11 | `0x52f7d4` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 12 | `0x52f7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 13 | `0x52f7d4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 14 | `0x52f7d4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x52f7db` | **CBRANCH** | `` | `(ram, 0x52f7e1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x52f7dd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 17 | `0x52f7dd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x52f7e1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xff0, 4)` | Integer addition |
| 19 | `0x52f7e1` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 20 | `0x52f7e1` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 21 | `0x52f7e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 22 | `0x52f7e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 23 | `0x52f7e1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x52f7e8` | **CBRANCH** | `` | `(ram, 0x52f7f2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x52f7ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 26 | `0x52f7ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x52f7ee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 28 | `0x52f7ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x52f7f2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfb0, 4)` | Integer addition |
| 30 | `0x52f7f2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 31 | `0x52f7f2` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 32 | `0x52f7f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 33 | `0x52f7f2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 34 | `0x52f7f2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x52f7f9` | **CBRANCH** | `` | `(ram, 0x52f7ff, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x52f7fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 37 | `0x52f7fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x5, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x52f7ff` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xfd0, 4)` | Integer addition |
| 39 | `0x52f7ff` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 40 | `0x52f7ff` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 41 | `0x52f7ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 42 | `0x52f7ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 43 | `0x52f7ff` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x52f806` | **CBRANCH** | `` | `(ram, 0x52f80c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x52f808` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 46 | `0x52f808` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x7, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x52f80c` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1010, 4)` | Integer addition |
| 48 | `0x52f80c` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 49 | `0x52f80c` | **INT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 50 | `0x52f80c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 51 | `0x52f80c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 52 | `0x52f80c` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x52f813` | **CBRANCH** | `` | `(ram, 0x52f819, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x52f815` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 55 | `0x52f815` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x16, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x52f819` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf10, 4)` | Integer addition |
| 57 | `0x52f819` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x52f819` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 59 | `0x52f819` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 60 | `0x52f819` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 61 | `0x52f819` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x52f820` | **CBRANCH** | `` | `(ram, 0x52f826, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x52f822` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 64 | `0x52f822` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x12, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x52f826` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf50, 4)` | Integer addition |
| 66 | `0x52f826` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 67 | `0x52f826` | **INT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 68 | `0x52f826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 69 | `0x52f826` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 70 | `0x52f826` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000012c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x52f82d` | **CBRANCH** | `` | `(ram, 0x52f833, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x52f82f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 73 | `0x52f82f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x52f833` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe70, 4)` | Integer addition |
| 75 | `0x52f833` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 76 | `0x52f833` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 77 | `0x52f833` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 78 | `0x52f833` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 79 | `0x52f833` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x52f83a` | **CBRANCH** | `` | `(ram, 0x52f840, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x52f83c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 82 | `0x52f83c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x52f840` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe90, 4)` | Integer addition |
| 84 | `0x52f840` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 85 | `0x52f840` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 86 | `0x52f840` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 87 | `0x52f840` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 88 | `0x52f840` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x52f847` | **CBRANCH** | `` | `(ram, 0x52f84d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x52f849` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 91 | `0x52f849` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xe, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x52f84d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe30, 4)` | Integer addition |
| 93 | `0x52f84d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 94 | `0x52f84d` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 95 | `0x52f84d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 96 | `0x52f84d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x52f856` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x52f858` | **CBRANCH** | `` | `(ram, 0x52f877, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x52f85a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 100 | `0x52f85a` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 101 | `0x52f85a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 102 | `0x52f85a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x52f85a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x52f861` | **CBRANCH** | `` | `(ram, 0x52f871, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x52f863` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 106 | `0x52f863` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 107 | `0x52f867` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 108 | `0x52f867` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 109 | `0x52f867` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 110 | `0x52f867` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x52f86f` | **BRANCH** | `` | `(ram, 0x52f877, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x52f871` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 113 | `0x52f871` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 114 | `0x52f877` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe50, 4)` | Integer addition |
| 115 | `0x52f877` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 116 | `0x52f877` | **INT_ADD** | `(unique, 0x10000144, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 117 | `0x52f877` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 118 | `0x52f877` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 119 | `0x52f877` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000144, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x52f883` | **CBRANCH** | `` | `(ram, 0x52f8a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x52f885` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 122 | `0x52f885` | **INT_ADD** | `(unique, 0x10000148, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 123 | `0x52f885` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 124 | `0x52f885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 125 | `0x52f885` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000148, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x52f88c` | **CBRANCH** | `` | `(ram, 0x52f89c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x52f88e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 128 | `0x52f88e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x52f892` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d4, 4)` | Integer addition |
| 130 | `0x52f892` | **INT_ADD** | `(unique, 0x1000014c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 131 | `0x52f892` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 132 | `0x52f892` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000014c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x52f89a` | **BRANCH** | `` | `(ram, 0x52f8a0, 1)` | Unconditional jump to target address |
| | | | | | |
| 134 | `0x52f89c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 135 | `0x52f89c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 136 | `0x52f8a0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xdf0, 4)` | Integer addition |
| 137 | `0x52f8a0` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 138 | `0x52f8a0` | **INT_ADD** | `(unique, 0x10000150, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 139 | `0x52f8a0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 140 | `0x52f8a0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 141 | `0x52f8a0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000150, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x52f8a7` | **CBRANCH** | `` | `(ram, 0x52f8c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x52f8a9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 144 | `0x52f8a9` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 145 | `0x52f8a9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 146 | `0x52f8a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 147 | `0x52f8a9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x52f8b0` | **CBRANCH** | `` | `(ram, 0x52f8bf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x52f8b2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 150 | `0x52f8b5` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 151 | `0x52f8b5` | **INT_ADD** | `(unique, 0x10000158, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 152 | `0x52f8b5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 153 | `0x52f8b5` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x52f8bd` | **BRANCH** | `` | `(ram, 0x52f8c4, 1)` | Unconditional jump to target address |
| | | | | | |
| 155 | `0x52f8bf` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xff80, 2)` | Store value to memory address |
| | | | | | |
| 156 | `0x52f8c4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xe10, 4)` | Integer addition |
| 157 | `0x52f8c4` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 158 | `0x52f8c4` | **INT_ADD** | `(unique, 0x1000015c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 159 | `0x52f8c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 160 | `0x52f8c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 161 | `0x52f8c4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000015c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x52f8cb` | **CBRANCH** | `` | `(ram, 0x52f8e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x52f8cd` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 164 | `0x52f8cd` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 165 | `0x52f8cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 166 | `0x52f8cd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 167 | `0x52f8cd` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x52f8d4` | **CBRANCH** | `` | `(ram, 0x52f8e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x52f8d6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 170 | `0x52f8d9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d0, 4)` | Integer addition |
| 171 | `0x52f8d9` | **INT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 172 | `0x52f8d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 173 | `0x52f8d9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000164, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x52f8e1` | **BRANCH** | `` | `(ram, 0x52f8e6, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x52f8e3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x80, 2)` | Store value to memory address |
| | | | | | |
| 176 | `0x52f8e6` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xeb0, 4)` | Integer addition |
| 177 | `0x52f8e6` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 178 | `0x52f8e6` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 179 | `0x52f8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 180 | `0x52f8e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 181 | `0x52f8e6` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x52f8ed` | **CBRANCH** | `` | `(ram, 0x52f8f3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x52f8ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 184 | `0x52f8ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x8, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x52f8f3` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xed0, 4)` | Integer addition |
| 186 | `0x52f8f3` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 187 | `0x52f8f3` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 188 | `0x52f8f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 189 | `0x52f8f3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 190 | `0x52f8f3` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x52f8fa` | **CBRANCH** | `` | `(ram, 0x52f900, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 192 | `0x52f8fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 193 | `0x52f8fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x9, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 194 | `0x52f900` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xef0, 4)` | Integer addition |
| 195 | `0x52f900` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 196 | `0x52f900` | **INT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 197 | `0x52f900` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 198 | `0x52f900` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 199 | `0x52f900` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000170, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x52f907` | **CBRANCH** | `` | `(ram, 0x52f90d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x52f909` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 202 | `0x52f909` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x17, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 203 | `0x52f90d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0xf30, 4)` | Integer addition |
| 204 | `0x52f90d` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 205 | `0x52f90d` | **INT_ADD** | `(unique, 0x10000174, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 206 | `0x52f90d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 207 | `0x52f90d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 208 | `0x52f90d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000174, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x52f914` | **CBRANCH** | `` | `(ram, 0x52f91a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x52f916` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 2)` | Store value to memory address |
| 211 | `0x52f916` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x13, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x52f91a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1030, 4)` | Integer addition |
| 213 | `0x52f91a` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 214 | `0x52f91a` | **INT_ADD** | `(unique, 0x10000178, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 215 | `0x52f91a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 216 | `0x52f91a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 217 | `0x52f91a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000178, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x52f921` | **CBRANCH** | `` | `(ram, 0x52f949, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 219 | `0x52f923` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x52f923` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x80, 2)` | Integer equality comparison (==) |
| 221 | `0x52f923` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x52f927` | **CBRANCH** | `` | `(ram, 0x52f93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 223 | `0x52f929` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 224 | `0x52f929` | **INT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 225 | `0x52f929` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 226 | `0x52f929` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x52f929` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000017c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x52f930` | **CBRANCH** | `` | `(ram, 0x52f93d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x52f937` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 230 | `0x52f937` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x52f93b` | **BRANCH** | `` | `(ram, 0x52f94e, 1)` | Unconditional jump to target address |
| | | | | | |
| 232 | `0x52f93d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 233 | `0x52f93d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x52f941` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 235 | `0x52f941` | **INT_ADD** | `(unique, 0x10000180, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 236 | `0x52f941` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 237 | `0x52f941` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000180, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x52f94e` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1050, 4)` | Integer addition |
| 239 | `0x52f94e` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 240 | `0x52f94e` | **INT_ADD** | `(unique, 0x10000184, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 241 | `0x52f94e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 242 | `0x52f94e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 243 | `0x52f94e` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000184, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x52f955` | **CBRANCH** | `` | `(ram, 0x52f978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x52f957` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 246 | `0x52f957` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 247 | `0x52f957` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x52f95b` | **CBRANCH** | `` | `(ram, 0x52f96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 249 | `0x52f95d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 250 | `0x52f95d` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 251 | `0x52f95d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 252 | `0x52f95d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x52f95d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x52f964` | **CBRANCH** | `` | `(ram, 0x52f96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 255 | `0x52f966` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 256 | `0x52f966` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x52f96a` | **BRANCH** | `` | `(ram, 0x52f978, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x52f96c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 259 | `0x52f96c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x52f970` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12d8, 4)` | Integer addition |
| 261 | `0x52f970` | **INT_ADD** | `(unique, 0x1000018c, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 262 | `0x52f970` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 263 | `0x52f970` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000018c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 264 | `0x52f978` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1070, 4)` | Integer addition |
| 265 | `0x52f978` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 266 | `0x52f978` | **INT_ADD** | `(unique, 0x10000190, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 267 | `0x52f978` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 268 | `0x52f978` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 269 | `0x52f978` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000190, 4)` | Type cast without changing bit representation |
| | | | | | |
| 270 | `0x52f97f` | **CBRANCH** | `` | `(ram, 0x52f9a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x52f981` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x52f981` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xff80, 2)` | Integer equality comparison (==) |
| 273 | `0x52f981` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x52f985` | **CBRANCH** | `` | `(ram, 0x52f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 275 | `0x52f987` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 276 | `0x52f987` | **INT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 277 | `0x52f987` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 278 | `0x52f987` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 279 | `0x52f987` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000194, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x52f98e` | **CBRANCH** | `` | `(ram, 0x52f996, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x52f990` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x80, 2)` | Store value to memory address |
| 282 | `0x52f990` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 283 | `0x52f994` | **BRANCH** | `` | `(ram, 0x52f9a2, 1)` | Unconditional jump to target address |
| | | | | | |
| 284 | `0x52f996` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 285 | `0x52f996` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x52f99a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 287 | `0x52f99a` | **INT_ADD** | `(unique, 0x10000198, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 288 | `0x52f99a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 289 | `0x52f99a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000198, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x52f9a2` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x1090, 4)` | Integer addition |
| 291 | `0x52f9a2` | **INT_MULT** | `(unique, 0x7b00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 292 | `0x52f9a2` | **INT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x7a00, 4), (unique, 0x7b00, 4)` | Integer addition |
| 293 | `0x52f9a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 294 | `0x52f9a2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 295 | `0x52f9a2` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000019c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x52f9a9` | **CBRANCH** | `` | `(ram, 0x52f9d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x52f9ab` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 298 | `0x52f9ab` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x80, 2)` | Integer inequality comparison (!=) |
| 299 | `0x52f9ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 300 | `0x52f9af` | **CBRANCH** | `` | `(ram, 0x52f9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x52f9b1` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 302 | `0x52f9b1` | **INT_ADD** | `(unique, 0x100001a0, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 303 | `0x52f9b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 304 | `0x52f9b1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 305 | `0x52f9b1` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x52f9b8` | **CBRANCH** | `` | `(ram, 0x52f9c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 307 | `0x52f9ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff80, 2)` | Store value to memory address |
| 308 | `0x52f9ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x52f9c2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 310 | `0x52f9c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 2)` | Store value to memory address |
| 311 | `0x52f9c5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 312 | `0x52f9c9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(stack, 0x8, 4), (const, 0x12dc, 4)` | Integer addition |
| 313 | `0x52f9c9` | **INT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 314 | `0x52f9c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (const, 0x1, 1)` | Store value to memory address |
| 315 | `0x52f9c9` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100001a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 316 | `0x52f9d5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |