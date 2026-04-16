# P-code Listing: `FUN_005c6850`

> **Function:** `FUN_005c6850` | **Entry:** `0x5c6850` | **Total ops:** 186

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_005c6600` | `0x5c6600` | — | [method.md](../FUN_005c6600_0x5c6600/method.md) | No |
| `FUN_005c6680` | `0x5c6680` | — | [method.md](../FUN_005c6680_0x5c6680/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6856` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x5c6856` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5c685c` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 3 | `0x5c685c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x5c685c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x5c685f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 6 | `0x5c6862` | **CBRANCH** | `` | `(ram, 0x5c6933, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5c6868` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x5c6869` | **CBRANCH** | `` | `(ram, 0x5c6884, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x5c686b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x5c686c` | **CBRANCH** | `` | `(ram, 0x5c68ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x5c686e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x5c6870` | **INT_ADD** | `(unique, 0x100001fd, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 13 | `0x5c6870` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x30, 4)` | Store value to memory address |
| 14 | `0x5c6870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5c6877` | **LOAD** | `(unique, 0x10000201, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 16 | `0x5c6877` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000201, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5c687a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 18 | `0x5c687a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 19 | `0x5c687f` | **BRANCH** | `` | `(ram, 0x5c69b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5c6884` | **CALL** | `` | `(ram, 0x5c6600, 8)` | Direct function call |
| | | | | | |
| 21 | `0x5c6889` | **CALL** | `` | `(ram, 0x5c6680, 8)` | Direct function call |
| | | | | | |
| 22 | `0x5c688e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5c688e` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4b, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x5c6894` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x5c6896` | **CBRANCH** | `` | `(ram, 0x5c6911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x5c6898` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x5c6898` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x4d, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5c689e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x5c68a0` | **CBRANCH** | `` | `(ram, 0x5c6911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x5c68a2` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(unique, 0x100001bd, 4), (const, 0xb1, 4)` | Integer addition |
| 31 | `0x5c68a2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 32 | `0x5c68a2` | **CAST** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x5c68a2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x5c68a8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x5c68aa` | **CBRANCH** | `` | `(ram, 0x5c6911, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5c68ac` | **INT_ADD** | `(unique, 0x100001d1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x5c68ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x5c68ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5c68af` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 40 | `0x5c68b0` | **INT_ADD** | `(unique, 0x100001d5, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x5c68b0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 42 | `0x5c68b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x5c68b7` | **INT_ADD** | `(unique, 0x100001d9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x5c68b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 45 | `0x5c68b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5c68ba` | **INT_ADD** | `(unique, 0x100001e1, 4)` | `(unique, 0x100001dd, 4), (const, 0xb2, 4)` | Integer addition |
| 47 | `0x5c68ba` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x5c68ba` | **CAST** | `(unique, 0x100001dd, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x5c68ba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5c68c0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x5c68c2` | **CBRANCH** | `` | `(ram, 0x5c68ce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x5c68c4` | **CALL** | `` | `(ram, 0x5c6600, 8)` | Direct function call |
| | | | | | |
| 53 | `0x5c68c9` | **CALL** | `` | `(ram, 0x5c6680, 8)` | Direct function call |
| | | | | | |
| 54 | `0x5c68ce` | **LOAD** | `(unique, 0x100001e5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x5c68ce` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x57, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c68ce` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x5c68d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 58 | `0x5c68d7` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 59 | `0x5c68d9` | **LOAD** | `(unique, 0x100001e9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x5c68d9` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5c68d9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5c68e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 63 | `0x5c68e2` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 64 | `0x5c68e4` | **INT_ADD** | `(unique, 0x100001ed, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 65 | `0x5c68e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x5c68e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x5c68ea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 68 | `0x5c68ec` | **CBRANCH** | `` | `(ram, 0x5c68fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x5c68ee` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 70 | `0x5c68ee` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x5c68f5` | **INT_ADD** | `(unique, 0x100001f1, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 72 | `0x5c68f5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x5c68f5` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 74 | `0x5c68f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5c68fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x5c68fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x53, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x5c6902` | **INT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x5c6902` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5c6902` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x5c6902` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5c6908` | **INT_ADD** | `(unique, 0x100001f9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x5c6908` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 83 | `0x5c6908` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0x5c690c` | **BRANCH** | `` | `(ram, 0x5c69b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 85 | `0x5c6911` | **LOAD** | `(unique, 0x100001c5, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x5c6911` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x57, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5c6911` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5c691a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 89 | `0x5c691a` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 90 | `0x5c691c` | **LOAD** | `(unique, 0x100001c9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5c691c` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5c691c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5c6925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 94 | `0x5c6925` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x2, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 95 | `0x5c692a` | **INT_ADD** | `(unique, 0x100001cd, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 96 | `0x5c692a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 97 | `0x5c692a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5c692e` | **BRANCH** | `` | `(ram, 0x5c69b7, 1)` | Unconditional jump to target address |
| | | | | | |
| 99 | `0x5c6933` | **CALL** | `` | `(ram, 0x5c6600, 8)` | Direct function call |
| | | | | | |
| 100 | `0x5c6938` | **CALL** | `` | `(ram, 0x5c6680, 8)` | Direct function call |
| | | | | | |
| 101 | `0x5c693d` | **LOAD** | `(unique, 0x10000181, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x5c693d` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x2c, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5c693d` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x10000181, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 104 | `0x5c6943` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x5c6945` | **CBRANCH** | `` | `(ram, 0x5c6967, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5c6947` | **LOAD** | `(unique, 0x10000189, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x5c6947` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x54, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5c6947` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5c694e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 110 | `0x5c694e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 111 | `0x5c6950` | **LOAD** | `(unique, 0x1000018d, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x5c6950` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x55, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5c6950` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5c6957` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 115 | `0x5c6957` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 116 | `0x5c6959` | **LOAD** | `(unique, 0x10000191, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x5c6959` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x51, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5c6959` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x5c6962` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 120 | `0x5c6962` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 121 | `0x5c6967` | **LOAD** | `(unique, 0x10000195, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 122 | `0x5c6967` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x56, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5c6967` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5c696e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 125 | `0x5c696e` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 126 | `0x5c6970` | **LOAD** | `(unique, 0x10000199, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x5c6970` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x57, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5c6970` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x5c6978` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x1000019d, 4), (const, 0xb2, 4)` | Integer addition |
| 130 | `0x5c6978` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 131 | `0x5c6978` | **CAST** | `(unique, 0x1000019d, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 132 | `0x5c6978` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5c6980` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 134 | `0x5c6980` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17000, 1)` | Indirect (virtual/computed) function call |
| | | | | | |
| 135 | `0x5c6982` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 136 | `0x5c6982` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x5c6982` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5c6985` | **LOAD** | `(unique, 0x100001a9, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x5c6985` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x52, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5c6985` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x5c6990` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| | | | | | |
| 142 | `0x5c6993` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x18c00, 1), (const, 0x1, 1)` | Integer subtraction |
| | | | | | |
| 143 | `0x5c6994` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 144 | `0x5c6999` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 145 | `0x5c6999` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x0, 1)` | Indirect (virtual/computed) function call |
| | | | | | |
| 146 | `0x5c699b` | **LOAD** | `(unique, 0x100001ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 147 | `0x5c699b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x50, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5c699b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x5c69a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 150 | `0x5c69a4` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 151 | `0x5c69a6` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x100001b1, 4), (const, 0xb2, 4)` | Integer addition |
| 152 | `0x5c69a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 153 | `0x5c69a6` | **CAST** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 154 | `0x5c69a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x5c69af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x5c69b4` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 157 | `0x5c69b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001b9, 4), (register, 0x...` | Store value to memory address |
| 158 | `0x5c69b4` | **CAST** | `(unique, 0x100001b9, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5c69b7` | **INT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 160 | `0x5c69b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x5c69b7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000205, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5c69ba` | **INT_ADD** | `(unique, 0x10000209, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 163 | `0x5c69ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x5c69ba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000209, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5c69bd` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 166 | `0x5c69be` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 167 | `0x5c69c3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xd, 4)` | Integer addition |
| 168 | `0x5c69c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000020d, 4), (register, 0x...` | Store value to memory address |
| 169 | `0x5c69c3` | **CAST** | `(unique, 0x1000020d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x5c69c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x5c69c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5c69c9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x5c69cb` | **CBRANCH** | `` | `(ram, 0x5c69d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 174 | `0x5c69cd` | **INT_ADD** | `(unique, 0x10000211, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 175 | `0x5c69cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 176 | `0x5c69cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000211, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x5c69d0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x5c69d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5c69d3` | **INT_ADD** | `(unique, 0x10000215, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 180 | `0x5c69d3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 181 | `0x5c69d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000215, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x5c69d6` | **INT_ADD** | `(unique, 0x10000219, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 183 | `0x5c69d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 184 | `0x5c69d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000219, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x5c69db` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |