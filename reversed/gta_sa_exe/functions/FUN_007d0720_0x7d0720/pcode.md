# P-code Listing: `FUN_007d0720`

> **Function:** `FUN_007d0720` | **Entry:** `0x7d0720` | **Total ops:** 185

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007dd610` | `0x7dd610` | — | [method.md](../FUN_007dd610_0x7dd610/method.md) | No |
| `FUN_007dd7b0` | `0x7dd7b0` | — | [method.md](../FUN_007dd7b0_0x7dd7b0/method.md) | No |
| `FUN_007decc0` | `0x7decc0` | — | [method.md](../FUN_007decc0_0x7decc0/method.md) | No |
| `FUN_007ddad0` | `0x7ddad0` | — | [method.md](../FUN_007ddad0_0x7ddad0/method.md) | No |
| `FUN_007ded70` | `0x7ded70` | — | [method.md](../FUN_007ded70_0x7ded70/method.md) | No |
| `FUN_007ddd10` | `0x7ddd10` | — | [method.md](../FUN_007ddd10_0x7ddd10/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d0726` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 1 | `0x7d0726` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x7d0726` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7d072c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7d072e` | **CBRANCH** | `` | `(ram, 0x7d0743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7d0730` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 6 | `0x7d0730` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x7d0730` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x7d0736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x7d0738` | **CBRANCH** | `` | `(ram, 0x7d0743, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x7d073b` | **CALL** | `` | `(ram, 0x7dd610, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 11 | `0x7d0743` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 12 | `0x7d0743` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x7d0743` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x7d0749` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x7d074b` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7d0751` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 17 | `0x7d0751` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7d0751` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 19 | `0x7d0751` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7d0751` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x7d0755` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x7d075d` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 23 | `0x7d075d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x7d075d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x7d076c` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 26 | `0x7d0773` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 27 | `0x7d0773` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x7d0773` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 29 | `0x7d0773` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x7d0773` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x7d077a` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x7d0781` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 33 | `0x7d078b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x7d078c` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 35 | `0x7d078c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 36 | `0x7d078c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| 37 | `0x7d078c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x7d078c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7d0793` | **CBRANCH** | `` | `(ram, 0x7d07a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x7d0795` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 41 | `0x7d0795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x7d0795` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 43 | `0x7d0795` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x7d079c` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x7d07a3` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 46 | `0x7d07ad` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x7d07ae` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 48 | `0x7d07ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x7d07ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x7d07b4` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x1000006b, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 51 | `0x7d07b7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 52 | `0x7d07b7` | **SUBPIECE** | `(unique, 0x1000006b, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 53 | `0x7d07b9` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7d07bc` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 55 | `0x7d07c6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 56 | `0x7d07c7` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 57 | `0x7d07c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x7d07c7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x7d07d2` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise AND |
| 60 | `0x7d07d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x7d07d4` | **CBRANCH** | `` | `(ram, 0x7d07de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x7d07d6` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 63 | `0x7d07d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7d07d6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 65 | `0x7d07d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x7d07dc` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x7d07df` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 68 | `0x7d07e9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 69 | `0x7d07ea` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 70 | `0x7d07ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x7d07ea` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x7d07f0` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x1000007e, 1), (const, 0x3, 1)` | Bitwise AND |
| | | | | | |
| 73 | `0x7d07f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 74 | `0x7d07f3` | **SUBPIECE** | `(unique, 0x1000007e, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 75 | `0x7d07f6` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x7d07f9` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 77 | `0x7d0803` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 78 | `0x7d0804` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 79 | `0x7d0804` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x7d0804` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x7d0804` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x7d0804` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x7d080b` | **CBRANCH** | `` | `(ram, 0x7d0816, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x7d080d` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(stack, 0x4, 4), (const, 0xc8, 4)` | Integer addition |
| 85 | `0x7d080d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 86 | `0x7d080d` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 87 | `0x7d080d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x7d0814` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x7d0817` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 90 | `0x7d0821` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 91 | `0x7d0822` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 92 | `0x7d0822` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x7d0822` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 94 | `0x7d0822` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 95 | `0x7d0822` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x7d0829` | **CBRANCH** | `` | `(ram, 0x7d0837, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x7d082c` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 98 | `0x7d0836` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x7d0837` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(stack, 0x4, 4), (const, 0x126, 4)` | Integer addition |
| 100 | `0x7d0837` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x7d0837` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x7d083d` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 103 | `0x7d083d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x7d083d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x7d0843` | **INT_ADD** | `(unique, 0x10000146, 4)` | `(stack, 0x4, 4), (const, 0x108, 4)` | Integer addition |
| 106 | `0x7d0843` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 107 | `0x7d0843` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000146, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x7d0849` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(stack, 0x4, 4), (const, 0x12b, 4)` | Integer addition |
| 109 | `0x7d0849` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x7d0849` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x7d084f` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(stack, 0x4, 4), (const, 0x109, 4)` | Integer addition |
| 112 | `0x7d084f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 113 | `0x7d084f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x7d0855` | **INT_MULT** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer multiplication |
| | | | | | |
| 115 | `0x7d0857` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(stack, 0x4, 4), (const, 0xd4, 4)` | Integer addition |
| 116 | `0x7d0857` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x7d0857` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7d085d` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(stack, 0x4, 4), (const, 0x10b, 4)` | Integer addition |
| 119 | `0x7d085d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 120 | `0x7d085d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x7d0863` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 122 | `0x7d0868` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(stack, 0x4, 4), (const, 0x100, 4)` | Integer addition |
| 123 | `0x7d0868` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7d086e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x7d0871` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x7, 4)` | Integer addition |
| | | | | | |
| 126 | `0x7d0874` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 127 | `0x7d0876` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 128 | `0x7d0876` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 129 | `0x7d0876` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x7d087c` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(stack, 0x4, 4), (const, 0x10a, 4)` | Integer addition |
| 131 | `0x7d087c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 132 | `0x7d087c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x7d0882` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 134 | `0x7d0885` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(stack, 0x4, 4), (const, 0x104, 4)` | Integer addition |
| 135 | `0x7d0885` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 136 | `0x7d0885` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x7d0890` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 138 | `0x7d0894` | **CALL** | `` | `(ram, 0x7decc0, 8), (stack, 0x4, 4), (register, 0x4, 4), ...` | Direct function call |
| | | | | | |
| 139 | `0x7d0899` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(stack, 0x4, 4), (const, 0x123, 4)` | Integer addition |
| 140 | `0x7d0899` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 141 | `0x7d0899` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x7d08a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 143 | `0x7d08a4` | **CBRANCH** | `` | `(ram, 0x7d08df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x7d08a6` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 145 | `0x7d08a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 146 | `0x7d08a6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x7d08ac` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 148 | `0x7d08ae` | **CBRANCH** | `` | `(ram, 0x7d08df, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x7d08b0` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 150 | `0x7d08b0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x7d08b0` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 152 | `0x7d08b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x7d08b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x7d08b4` | **CBRANCH** | `` | `(ram, 0x7d08df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x7d08b6` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(stack, 0x4, 4), (const, 0xec, 4)` | Integer addition |
| 156 | `0x7d08b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 157 | `0x7d08b6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x7d08c1` | **INT_ADD** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 159 | `0x7d08c5` | **CALL** | `` | `(ram, 0x7ddad0, 8), (unique, 0x6800, 4), (register, 0x8, ...` | Direct function call |
| | | | | | |
| 160 | `0x7d08ca` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| | | | | | |
| 161 | `0x7d08cf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x7d08d1` | **CBRANCH** | `` | `(ram, 0x7d08df, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x7d08d4` | **CALL** | `` | `(ram, 0x7dd7b0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 164 | `0x7d08de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 165 | `0x7d08df` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(stack, 0x4, 4), (const, 0x70, 4)` | Integer addition |
| 166 | `0x7d08df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x7d08df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x7d08e2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x7d08e4` | **CBRANCH** | `` | `(ram, 0x7d08ef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x7d08e7` | **CALL** | `` | `(ram, 0x7ded70, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 171 | `0x7d08f1` | **CALL** | `` | `(ram, 0x7ddd10, 8), (stack, 0x4, 4), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 172 | `0x7d08f6` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(stack, 0x4, 4), (const, 0x19c, 4)` | Integer addition |
| 173 | `0x7d08f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 174 | `0x7d08f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x7d08ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 176 | `0x7d0901` | **CBRANCH** | `` | `(ram, 0x7d0919, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 177 | `0x7d0903` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(stack, 0x4, 4), (const, 0xe4, 4)` | Integer addition |
| 178 | `0x7d0903` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x7d0903` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x7d090b` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(stack, 0x4, 4), (const, 0x124, 4)` | Integer addition |
| 181 | `0x7d090b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 182 | `0x7d090b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 183 | `0x7d0914` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17200, ...` | Indirect (virtual/computed) function call |
| | | | | | |
| 184 | `0x7d091b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALLIND** | Indirect (virtual/computed) function call |