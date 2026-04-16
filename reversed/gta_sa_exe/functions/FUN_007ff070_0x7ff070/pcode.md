# P-code Listing: `FUN_007ff070`

> **Function:** `FUN_007ff070` | **Entry:** `0x7ff070` | **Total ops:** 215

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| uint * | uint | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ff077` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000000e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x7ff077` | **INT_AND** | `(unique, 0x1000000e, 4)` | `(stack, 0xc, 4), (const, 0x2000, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x7ff07a` | **CBRANCH** | `` | `(ram, 0x7ff091, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7ff084` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x7ff086` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x7ff08b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 6 | `0x7ff090` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 7 | `0x7ff091` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x7ff096` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x400, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7ff09b` | **INT_LESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x401, 4)` | Unsigned integer less-than (<) |
| 10 | `0x7ff09b` | **CBRANCH** | `` | `(ram, 0x7ff19d, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x7ff0a1` | **CBRANCH** | `` | `(ram, 0x7ff17e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7ff0a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7ff0ac` | **CBRANCH** | `` | `(ram, 0x7ff142, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7ff0b2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7ff0b7` | **CBRANCH** | `` | `(ram, 0x7ff110, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7ff0b9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7ff0be` | **CBRANCH** | `` | `(ram, 0x7ff1b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7ff0c8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 19 | `0x7ff0cc` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xf000, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x7ff0d2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x7ff0dc` | **CBRANCH** | `` | `(ram, 0x7ff0e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7ff0de` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(unique, 0x10000122, 4), (const, 0x3, 4)` | Integer addition |
| 23 | `0x7ff0de` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 24 | `0x7ff0de` | **CAST** | `(unique, 0x10000122, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x7ff0de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7ff0e2` | **BRANCH** | `` | `(ram, 0x7ff0ef, 1)` | Unconditional jump to target address |
| | | | | | |
| 27 | `0x7ff0e9` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf0, 1)` | Bitwise AND |
| 28 | `0x7ff0e9` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000004a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 29 | `0x7ff0e9` | **INT_RIGHT** | `(unique, 0x1000004a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 30 | `0x7ff0ec` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (const, 0x3, 4)` | Integer addition |
| 31 | `0x7ff0ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 32 | `0x7ff0ec` | **CAST** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 33 | `0x7ff0ec` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7ff0f1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 35 | `0x7ff0f4` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf0, 1)` | Bitwise AND |
| 36 | `0x7ff0f4` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 37 | `0x7ff0f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012a, 4), (register, 0x...` | Store value to memory address |
| 38 | `0x7ff0f7` | **CAST** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7ff0f9` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 40 | `0x7ff0fb` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x0, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 41 | `0x7ff0fe` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 4)` | Left bit shift |
| | | | | | |
| 42 | `0x7ff101` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x1000012e, 4), (const, 0x2, 4)` | Integer addition |
| 43 | `0x7ff101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 44 | `0x7ff101` | **CAST** | `(unique, 0x1000012e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 45 | `0x7ff101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x7ff104` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000136, 4), (const, 0x1, 4)` | Integer addition |
| 47 | `0x7ff104` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 48 | `0x7ff104` | **CAST** | `(unique, 0x10000136, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 49 | `0x7ff104` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7ff107` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 51 | `0x7ff10f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 52 | `0x7ff118` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7ff11a` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (const, 0x3, 4)` | Integer addition |
| 54 | `0x7ff11a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 55 | `0x7ff11a` | **CAST** | `(unique, 0x100000fe, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 56 | `0x7ff11a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7ff123` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 58 | `0x7ff123` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 59 | `0x7ff123` | **INT_RIGHT** | `(unique, 0x1000004e, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 60 | `0x7ff126` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000106, 4), (register, 0x...` | Store value to memory address |
| 61 | `0x7ff126` | **CAST** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x7ff12a` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 63 | `0x7ff12d` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xfc, 1)` | Bitwise AND |
| 64 | `0x7ff12d` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 65 | `0x7ff130` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| 66 | `0x7ff130` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 67 | `0x7ff133` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x1000010a, 4), (const, 0x2, 4)` | Integer addition |
| 68 | `0x7ff133` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 69 | `0x7ff133` | **CAST** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 70 | `0x7ff133` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x7ff136` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(unique, 0x10000112, 4), (const, 0x1, 4)` | Integer addition |
| 72 | `0x7ff136` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 73 | `0x7ff136` | **CAST** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 74 | `0x7ff136` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x7ff139` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x7ff141` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 77 | `0x7ff14a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 78 | `0x7ff14c` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x1, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 79 | `0x7ff14c` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x7ff14c` | **INT_RIGHT** | `(unique, 0x10000052, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 81 | `0x7ff14e` | **CBRANCH** | `` | `(ram, 0x7ff156, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x7ff150` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(unique, 0x100000e2, 4), (const, 0x3, 4)` | Integer addition |
| 83 | `0x7ff150` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 84 | `0x7ff150` | **CAST** | `(unique, 0x100000e2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 85 | `0x7ff150` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x7ff154` | **BRANCH** | `` | `(ram, 0x7ff15a, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x7ff156` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x3, 4)` | Integer addition |
| 88 | `0x7ff156` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 89 | `0x7ff156` | **CAST** | `(unique, 0x100000da, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 90 | `0x7ff156` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x7ff15c` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x7ff15f` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 93 | `0x7ff15f` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 94 | `0x7ff162` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000ea, 4), (register, 0x...` | Store value to memory address |
| 95 | `0x7ff162` | **CAST** | `(unique, 0x100000ea, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7ff166` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 97 | `0x7ff169` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 98 | `0x7ff169` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 99 | `0x7ff16c` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| 100 | `0x7ff16c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 101 | `0x7ff16f` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000ee, 4), (const, 0x2, 4)` | Integer addition |
| 102 | `0x7ff16f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 103 | `0x7ff16f` | **CAST** | `(unique, 0x100000ee, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 104 | `0x7ff16f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7ff172` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x100000f6, 4), (const, 0x1, 4)` | Integer addition |
| 106 | `0x7ff172` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 107 | `0x7ff172` | **CAST** | `(unique, 0x100000f6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 108 | `0x7ff172` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x7ff175` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 110 | `0x7ff17d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 111 | `0x7ff186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 112 | `0x7ff188` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(unique, 0x100000be, 4), (const, 0x3, 4)` | Integer addition |
| 113 | `0x7ff188` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 114 | `0x7ff188` | **CAST** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 115 | `0x7ff188` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x7ff18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c6, 4), (register, 0x...` | Store value to memory address |
| 117 | `0x7ff18c` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 118 | `0x7ff18c` | **CAST** | `(unique, 0x100000c6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x7ff18e` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000ca, 4), (const, 0x1, 4)` | Integer addition |
| 120 | `0x7ff18e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 121 | `0x7ff18e` | **CAST** | `(unique, 0x100000ca, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 122 | `0x7ff18e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x7ff191` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x100000d2, 4), (const, 0x2, 4)` | Integer addition |
| 124 | `0x7ff191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 125 | `0x7ff191` | **CAST** | `(unique, 0x100000d2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 126 | `0x7ff191` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7ff194` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 128 | `0x7ff19c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 129 | `0x7ff19d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x500, 4)` | Integer equality comparison (==) |
| | | | | | |
| 130 | `0x7ff1a2` | **CBRANCH** | `` | `(ram, 0x7ff23a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7ff1a8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x600, 4)` | Integer equality comparison (==) |
| | | | | | |
| 132 | `0x7ff1ad` | **CBRANCH** | `` | `(ram, 0x7ff211, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x7ff1af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xa00, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x7ff1b4` | **CBRANCH** | `` | `(ram, 0x7ff1df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x7ff1bb` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7ff1c3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x8000000d, 4)` | Direct function call |
| 137 | `0x7ff1c3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 138 | `0x7ff1c8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 139 | `0x7ff1d1` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 140 | `0x7ff1d1` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x7ff1d1` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 142 | `0x7ff1d9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x7ff1de` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 144 | `0x7ff1e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x7ff1e9` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x100000a2, 4), (const, 0x3, 4)` | Integer addition |
| 146 | `0x7ff1e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 147 | `0x7ff1e9` | **CAST** | `(unique, 0x100000a2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 148 | `0x7ff1e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x7ff1ef` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 150 | `0x7ff1f2` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 151 | `0x7ff1f2` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 152 | `0x7ff1f5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000aa, 4), (register, 0x...` | Store value to memory address |
| 153 | `0x7ff1f5` | **CAST** | `(unique, 0x100000aa, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7ff1f9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 155 | `0x7ff1fc` | **INT_AND** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xf8, 1)` | Bitwise AND |
| 156 | `0x7ff1fc` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 157 | `0x7ff1ff` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x3, 4)` | Left bit shift |
| 158 | `0x7ff1ff` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 159 | `0x7ff202` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x100000ae, 4), (const, 0x2, 4)` | Integer addition |
| 160 | `0x7ff202` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 161 | `0x7ff202` | **CAST** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 162 | `0x7ff202` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x7ff205` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(unique, 0x100000b6, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x7ff205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 165 | `0x7ff205` | **CAST** | `(unique, 0x100000b6, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 166 | `0x7ff205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x7ff208` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 168 | `0x7ff210` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 169 | `0x7ff219` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 170 | `0x7ff21b` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(unique, 0x10000086, 4), (const, 0x3, 4)` | Integer addition |
| 171 | `0x7ff21b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xff, 1)` | Store value to memory address |
| 172 | `0x7ff21b` | **CAST** | `(unique, 0x10000086, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 173 | `0x7ff21b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x7ff221` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(unique, 0x1000008e, 4), (const, 0x2, 4)` | Integer addition |
| 175 | `0x7ff221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 176 | `0x7ff221` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x7ff221` | **CAST** | `(unique, 0x1000008e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 178 | `0x7ff221` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x7ff227` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000096, 4), (register, 0x...` | Store value to memory address |
| 180 | `0x7ff227` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 181 | `0x7ff227` | **INT_RIGHT** | `(unique, 0x10000056, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 182 | `0x7ff227` | **CAST** | `(unique, 0x10000096, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7ff22e` | **INT_ADD** | `(unique, 0x1000009e, 4)` | `(unique, 0x1000009a, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x7ff22e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 185 | `0x7ff22e` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000005a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 186 | `0x7ff22e` | **INT_RIGHT** | `(unique, 0x1000005a, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 187 | `0x7ff22e` | **CAST** | `(unique, 0x1000009a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 188 | `0x7ff22e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x7ff231` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x7ff239` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 191 | `0x7ff242` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 192 | `0x7ff246` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x1000006a, 4), (const, 0x2, 4)` | Integer addition |
| 193 | `0x7ff246` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 194 | `0x7ff246` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 195 | `0x7ff246` | **CAST** | `(unique, 0x1000006a, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 196 | `0x7ff246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x7ff24c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000072, 4), (register, 0x...` | Store value to memory address |
| 198 | `0x7ff24c` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x1000005e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 199 | `0x7ff24c` | **INT_RIGHT** | `(unique, 0x1000005e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x7ff24c` | **CAST** | `(unique, 0x10000072, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x7ff256` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(unique, 0x10000076, 4), (const, 0x3, 4)` | Integer addition |
| 202 | `0x7ff256` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 203 | `0x7ff256` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x10000062, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 204 | `0x7ff256` | **INT_RIGHT** | `(unique, 0x10000062, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 205 | `0x7ff256` | **CAST** | `(unique, 0x10000076, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 206 | `0x7ff256` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 207 | `0x7ff259` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (const, 0x1, 4)` | Integer addition |
| 208 | `0x7ff259` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 209 | `0x7ff259` | **SUBPIECE** | `(register, 0x8, 1)` | `(unique, 0x10000066, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 210 | `0x7ff259` | **INT_RIGHT** | `(unique, 0x10000066, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x7ff259` | **CAST** | `(unique, 0x1000007e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 212 | `0x7ff259` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x7ff25c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 214 | `0x7ff264` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_LEFT** | Left bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |