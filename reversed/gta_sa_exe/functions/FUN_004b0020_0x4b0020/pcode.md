# P-code Listing: `FUN_004b0020`

> **Function:** `FUN_004b0020` | **Entry:** `0x4b0020` | **Total ops:** 534

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0041bd90` | `0x41bd90` | — | [method.md](../FUN_0041bd90_0x41bd90/method.md) | No |
| `FUN_004abba0` | `0x4abba0` | — | [method.md](../FUN_004abba0_0x4abba0/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_005429f0` | `0x5429f0` | — | [method.md](../FUN_005429f0_0x5429f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float10 | float10 | — |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b0020` | **COPY** | `(unique, 0x100006b6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4b002b` | **INT_ADD** | `(unique, 0x100006ba, 4)` | `(stack, 0x4, 4), (const, 0x8c, 4)` | Integer addition |
| 2 | `0x4b002b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x4b002b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x4b0033` | **INT_ADD** | `(unique, 0x100006be, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 5 | `0x4b0033` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x4b0033` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x4b0036` | **INT_ADD** | `(unique, 0x100006c2, 4)` | `(unique, 0x17200, 4), (const, 0x8c, 4)` | Integer addition |
| 8 | `0x4b0036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x4b0036` | **FLOAT_DIV** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point division |
| 10 | `0x4b0036` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x4b003c` | **INT_ADD** | `(unique, 0x100006c6, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 12 | `0x4b003c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 13 | `0x4b003c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x4b0042` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4b0044` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4b0047` | **COPY** | `(register, 0x14, 4)` | `(const, 0xf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4b0050` | **CBRANCH** | `` | `(ram, 0x4b005a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x4b0052` | **INT_ADD** | `(unique, 0x100006ce, 4)` | `(unique, 0x17200, 4), (const, 0x804, 4)` | Integer addition |
| 19 | `0x4b0052` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x4b0052` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4b0058` | **BRANCH** | `` | `(ram, 0x4b0064, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x4b005a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x4b005c` | **CBRANCH** | `` | `(ram, 0x4b0064, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x4b005e` | **INT_ADD** | `(unique, 0x100006ca, 4)` | `(unique, 0x17200, 4), (const, 0x960, 4)` | Integer addition |
| 25 | `0x4b005e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x4b005e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100006ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x4b0064` | **INT_ADD** | `(unique, 0x100006d2, 4)` | `(register, 0x4, 4), (const, 0x36, 4)` | Integer addition |
| 28 | `0x4b0064` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x4b0064` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (register, 0xc, 1), (unique, 0x1700...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x4b0064` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4b0078` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 32 | `0x4b007f` | **INT_ADD** | `(unique, 0x100006d6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x4b007f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4b0082` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 35 | `0x4b0084` | **INT_ADD** | `(unique, 0x100006da, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 36 | `0x4b0084` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4b0087` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 38 | `0x4b0089` | **INT_ADD** | `(unique, 0x100006de, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 39 | `0x4b0089` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4b0089` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x4b008c` | **INT_ADD** | `(unique, 0x100006e2, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 42 | `0x4b008c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 43 | `0x4b008c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4b008f` | **INT_ADD** | `(unique, 0x100006e6, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 45 | `0x4b008f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x4b008f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x4b0097` | **INT_ADD** | `(unique, 0x100006ea, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 48 | `0x4b0097` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 49 | `0x4b0097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4b00a2` | **CALL** | `(unique, 0x100006ee, 10)` | `(ram, 0x41bd90, 8), (const, 0x40400000, 4), (const, 0x40a...` | Direct function call |
| 51 | `0x4b00a2` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100006ee, 10)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x4b00a7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 53 | `0x4b00b1` | **INT_ADD** | `(unique, 0x100006f8, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 54 | `0x4b00b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4b00b1` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 56 | `0x4b00b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x4b00b4` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000064, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 58 | `0x4b00b8` | **INT_ADD** | `(unique, 0x100006fc, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 59 | `0x4b00b8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x4b00b8` | **FLOAT_MULT** | `(unique, 0x1000006c, 4)` | `(unique, 0x10000068, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 61 | `0x4b00b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100006fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4b00c7` | **INT_ADD** | `(unique, 0x10000700, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 63 | `0x4b00c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x4b00c7` | **FLOAT_MULT** | `(unique, 0x10000084, 4)` | `(unique, 0xa900, 4), (const, 0xbe99999a, 4)` | Floating-point multiplication |
| 65 | `0x4b00c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000700, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4b00ca` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000084, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x4b00ce` | **INT_ADD** | `(unique, 0x10000704, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 68 | `0x4b00ce` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4b00ce` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 70 | `0x4b00ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000704, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4b00d4` | **CALL** | `` | `(ram, 0x4abba0, 8), (unique, 0x1000008c, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 72 | `0x4b00d9` | **INT_ADD** | `(unique, 0x10000708, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 73 | `0x4b00d9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x4b00d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000708, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4b00dc` | **INT_ADD** | `(unique, 0x1000070c, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 76 | `0x4b00dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 77 | `0x4b00dc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000070c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x4b00e2` | **INT_ADD** | `(unique, 0x10000710, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 79 | `0x4b00e2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x4b00e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000710, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4b00eb` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 82 | `0x4b00f2` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x4b00f7` | **BRANCH** | `` | `(ram, 0x4b010c, 1)` | Unconditional jump to target address |
| | | | | | |
| 84 | `0x4b00f9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x4b00fe` | **BRANCH** | `` | `(ram, 0x4b010c, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x4b0100` | **COPY** | `(register, 0x14, 4)` | `(const, 0x6a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x4b0105` | **BRANCH** | `` | `(ram, 0x4b010c, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x4b0107` | **COPY** | `(register, 0x14, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 89 | `0x4b010c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x4b010c` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x4b010e` | **CBRANCH** | `` | `(ram, 0x4b0667, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x4b0114` | **INT_ADD** | `(unique, 0x10000714, 4)` | `(stack, 0x4, 4), (const, 0x470, 4)` | Integer addition |
| 93 | `0x4b0114` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 94 | `0x4b0114` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 95 | `0x4b0114` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 96 | `0x4b0114` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000714, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4b011e` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x4b0127` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 99 | `0x4b012a` | **COPY** | `(unique, 0x100000a4, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4b0130` | **INT_ADD** | `(unique, 0x1000073c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 101 | `0x4b0130` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000073c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4b0133` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x4b0135` | **INT_ADD** | `(unique, 0x10000740, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 104 | `0x4b0135` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000740, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x4b0138` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 106 | `0x4b013a` | **INT_ADD** | `(unique, 0x10000744, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x4b013a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4b013a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000744, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4b013d` | **INT_ADD** | `(unique, 0x10000748, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 110 | `0x4b013d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 111 | `0x4b013d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000748, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x4b0140` | **INT_ADD** | `(unique, 0x1000074c, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 113 | `0x4b0140` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x4b0140` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000074c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x4b0143` | **INT_ADD** | `(unique, 0x10000750, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 116 | `0x4b0143` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 117 | `0x4b0143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000750, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x4b0146` | **INT_ADD** | `(unique, 0x10000754, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 119 | `0x4b0146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4b0146` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000754, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4b0149` | **INT_ADD** | `(unique, 0x10000758, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 122 | `0x4b0149` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x4b0149` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 124 | `0x4b0149` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000758, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x4b0150` | **CBRANCH** | `` | `(ram, 0x4b015a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x4b0154` | **COPY** | `(unique, 0x100000ec, 4)` | `(const, 0xbe4ccccd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x4b015a` | **MULTIEQUAL** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000ec, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 128 | `0x4b015e` | **INT_ADD** | `(unique, 0x1000075c, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 129 | `0x4b015e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x4b015e` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000a8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 131 | `0x4b015e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000075c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4b0166` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x4b016a` | **INT_ADD** | `(unique, 0x10000760, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 134 | `0x4b016a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x4b016a` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000d8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 136 | `0x4b016a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000760, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x4b0171` | **INT_ADD** | `(unique, 0x10000764, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 138 | `0x4b0171` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x4b0171` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000a8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 140 | `0x4b0171` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000764, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4b0174` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000b8, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4b0178` | **INT_ADD** | `(unique, 0x10000768, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 143 | `0x4b0178` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x4b0178` | **FLOAT_MULT** | `(unique, 0x100000c0, 4)` | `(unique, 0x100000bc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 145 | `0x4b0178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000768, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4b017e` | **CALL** | `` | `(ram, 0x4abba0, 8), (unique, 0x100000c0, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 147 | `0x4b0183` | **INT_ADD** | `(unique, 0x1000076c, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 148 | `0x4b0183` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x4b0183` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000076c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x4b0186` | **INT_ADD** | `(unique, 0x10000770, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 151 | `0x4b0186` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x4b0186` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000770, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4b018c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x4b018f` | **CBRANCH** | `` | `(ram, 0x4b019d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4b01b2` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x40c00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x4b01b6` | **BRANCH** | `` | `(ram, 0x4b01c1, 1)` | Unconditional jump to target address |
| | | | | | |
| 157 | `0x4b01bd` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x4b01c1` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 159 | `0x4b01cb` | **CALL** | `(unique, 0x10000774, 10)` | `(ram, 0x41bd90, 8), (const, 0x40400000, 4), (stack, 0x4, 4)` | Direct function call |
| 160 | `0x4b01cb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000774, 10)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x4b01d0` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c6a0ea1, 4)` | P-code operation |
| 162 | `0x4b01d0` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x4b01d9` | **INT_ADD** | `(unique, 0x1000077e, 4)` | `(unique, 0x100006b6, 4), (const, 0x4c, 4)` | Integer addition |
| 164 | `0x4b01d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 165 | `0x4b01d9` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 166 | `0x4b01d9` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 167 | `0x4b01d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000077e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4b01dc` | **INT_ADD** | `(unique, 0x10000782, 4)` | `(unique, 0x100006b6, 4), (const, 0x4c, 4)` | Integer addition |
| 169 | `0x4b01dc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 170 | `0x4b01dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 171 | `0x4b01dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000782, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x4b01df` | **INT_ADD** | `(unique, 0x10000786, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 173 | `0x4b01df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x4b01df` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000786, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4b01e2` | **INT_ADD** | `(unique, 0x1000078a, 4)` | `(unique, 0x100006b6, 4), (const, 0x128, 4)` | Integer addition |
| 176 | `0x4b01e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 177 | `0x4b01e2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000078a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x4b01e8` | **INT_ADD** | `(unique, 0x1000078e, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 179 | `0x4b01e8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4b01e8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000078e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x4b01f1` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 182 | `0x4b01f8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x1a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0x4b01fd` | **BRANCH** | `` | `(ram, 0x4b0212, 1)` | Unconditional jump to target address |
| | | | | | |
| 184 | `0x4b01ff` | **COPY** | `(register, 0x14, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x4b0204` | **BRANCH** | `` | `(ram, 0x4b0212, 1)` | Unconditional jump to target address |
| | | | | | |
| 186 | `0x4b0206` | **COPY** | `(register, 0x14, 4)` | `(const, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x4b020b` | **BRANCH** | `` | `(ram, 0x4b0212, 1)` | Unconditional jump to target address |
| | | | | | |
| 188 | `0x4b020d` | **COPY** | `(register, 0x14, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x4b0212` | **INT_ADD** | `(unique, 0x10000792, 4)` | `(unique, 0x100006b6, 4), (const, 0x470, 4)` | Integer addition |
| 190 | `0x4b0212` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 191 | `0x4b0212` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4b0212` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000792, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4b0218` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x80000000, 4)` | Bitwise OR |
| | | | | | |
| 194 | `0x4b021f` | **INT_ADD** | `(unique, 0x10000796, 4)` | `(unique, 0x100006b6, 4), (const, 0x470, 4)` | Integer addition |
| 195 | `0x4b021f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 196 | `0x4b021f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000796, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x4b0225` | **CALL** | `` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 198 | `0x4b022a` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x4b0233` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 200 | `0x4b0236` | **INT_ADD** | `(unique, 0x10000852, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 201 | `0x4b0236` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000852, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x4b0239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x4b023b` | **INT_ADD** | `(unique, 0x10000856, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 204 | `0x4b023b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000856, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4b023e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 206 | `0x4b0240` | **INT_ADD** | `(unique, 0x1000085a, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 207 | `0x4b0240` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x4b0240` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x4b0243` | **INT_ADD** | `(unique, 0x1000085e, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 210 | `0x4b0243` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 211 | `0x4b0243` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000085e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 212 | `0x4b0246` | **INT_ADD** | `(unique, 0x10000862, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 213 | `0x4b0246` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 214 | `0x4b0246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000862, 4)` | Type cast without changing bit representation |
| | | | | | |
| 215 | `0x4b0249` | **INT_ADD** | `(unique, 0x10000866, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 216 | `0x4b0249` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 217 | `0x4b0249` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000866, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x4b024c` | **INT_ADD** | `(unique, 0x1000086a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 219 | `0x4b024c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x4b024c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000086a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x4b0254` | **INT_ADD** | `(unique, 0x1000086e, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 222 | `0x4b0254` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 223 | `0x4b0254` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000086e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x4b025a` | **COPY** | `(register, 0x0, 4)` | `(const, 0xbf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x4b0263` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 226 | `0x4b0266` | **INT_ADD** | `(unique, 0x10000718, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 227 | `0x4b0266` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x4b0266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000718, 4)` | Type cast without changing bit representation |
| | | | | | |
| 229 | `0x4b0269` | **INT_ADD** | `(unique, 0x1000071c, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 230 | `0x4b0269` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000071c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x4b026c` | **FLOAT_MULT** | `(unique, 0x10000120, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x4b027b` | **INT_ADD** | `(unique, 0x10000720, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 233 | `0x4b027b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x4b027b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000720, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x4b027e` | **FLOAT_MULT** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 236 | `0x4b0288` | **INT_ADD** | `(unique, 0x10000724, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 237 | `0x4b0288` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x4b0288` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000724, 4)` | Type cast without changing bit representation |
| | | | | | |
| 239 | `0x4b028f` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0xa900, 4), (const, 0x3e4ccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x4b0299` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| | | | | | |
| 241 | `0x4b029b` | **INT_ADD** | `(unique, 0x10000728, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 242 | `0x4b029b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 243 | `0x4b029b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000728, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x4b02a6` | **INT_ADD** | `(unique, 0x1000072c, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 245 | `0x4b02a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 246 | `0x4b02a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000072c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x4b02a9` | **INT_ADD** | `(unique, 0x10000730, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 248 | `0x4b02a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 249 | `0x4b02a9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000730, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x4b02b0` | **INT_ADD** | `(unique, 0x10000734, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 251 | `0x4b02b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 252 | `0x4b02b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000734, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x4b02b3` | **INT_ADD** | `(unique, 0x10000738, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 254 | `0x4b02b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 255 | `0x4b02b3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000738, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x4b02b9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x78, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x4b02c2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 258 | `0x4b02c5` | **INT_ADD** | `(unique, 0x1000079a, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 259 | `0x4b02c5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x4b02c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x4b02d2` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 262 | `0x4b02d9` | **INT_ADD** | `(unique, 0x10000822, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 263 | `0x4b02d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x4b02d9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000822, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x4b02e1` | **INT_ADD** | `(unique, 0x10000826, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 266 | `0x4b02e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x4b02e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000826, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0x4b02e4` | **INT_ADD** | `(unique, 0x1000082a, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 269 | `0x4b02e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x4b02e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x4b02e9` | **FLOAT_MULT** | `(unique, 0x10000184, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 272 | `0x4b02ed` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 273 | `0x4b02ef` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000198, 4), (unique, 0x10000184, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x4b02f3` | **FLOAT_MULT** | `(unique, 0x10000164, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 275 | `0x4b02f5` | **FLOAT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (unique, 0x1000017c, 4)` | Floating-point addition |
| | | | | | |
| 276 | `0x4b02f7` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000168, 4), (const, 0x3db851ec, 4)` | Floating-point less-than |
| | | | | | |
| 277 | `0x4b0308` | **CBRANCH** | `` | `(ram, 0x4b0393, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 278 | `0x4b030e` | **INT_ADD** | `(unique, 0x1000082e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 279 | `0x4b030e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 280 | `0x4b030e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000082e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x4b0311` | **INT_ADD** | `(unique, 0x10000832, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 282 | `0x4b0311` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 283 | `0x4b0311` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000832, 4)` | Type cast without changing bit representation |
| | | | | | |
| 284 | `0x4b0317` | **FLOAT_MULT** | `(unique, 0x100001bc, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 285 | `0x4b031f` | **INT_ADD** | `(unique, 0x10000836, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 286 | `0x4b031f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x4b031f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000836, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x4b0322` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 289 | `0x4b0328` | **INT_ADD** | `(unique, 0x1000083a, 4)` | `(unique, 0x17200, 4), (const, 0x28, 4)` | Integer addition |
| 290 | `0x4b0328` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x4b0328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x4b032b` | **FLOAT_MULT** | `(unique, 0x10000244, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x4b0335` | **INT_ADD** | `(unique, 0x1000083e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 294 | `0x4b0335` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 295 | `0x4b0335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000083e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x4b0338` | **FLOAT_MULT** | `(unique, 0x100001f4, 4)` | `(unique, 0xa900, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 297 | `0x4b033e` | **INT_ADD** | `(unique, 0x10000842, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 298 | `0x4b033e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x4b033e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000842, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x4b0341` | **FLOAT_MULT** | `(unique, 0x10000250, 4)` | `(unique, 0xa900, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 301 | `0x4b034b` | **INT_ADD** | `(unique, 0x10000846, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 302 | `0x4b034b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 303 | `0x4b034b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000846, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x4b034e` | **FLOAT_MULT** | `(unique, 0x1000025c, 4)` | `(unique, 0xa900, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 305 | `0x4b0358` | **FLOAT_ADD** | `(unique, 0x100001e0, 4)` | `(unique, 0x100001f4, 4), (unique, 0x100001bc, 4)` | Floating-point addition |
| | | | | | |
| 306 | `0x4b0368` | **FLOAT_ADD** | `(unique, 0x10000234, 4)` | `(unique, 0x10000250, 4), (unique, 0x1000020c, 4)` | Floating-point addition |
| | | | | | |
| 307 | `0x4b037d` | **FLOAT_ADD** | `(unique, 0x10000268, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000244, 4)` | Floating-point addition |
| | | | | | |
| 308 | `0x4b038e` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x100001e0, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 309 | `0x4b0393` | **INT_ADD** | `(unique, 0x1000084a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 310 | `0x4b0393` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 311 | `0x4b0393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000084a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x4b0396` | **INT_ADD** | `(unique, 0x1000084e, 4)` | `(stack, 0x4, 4), (const, 0x128, 4)` | Integer addition |
| 313 | `0x4b0396` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 314 | `0x4b0396` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000084e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x4b039c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x6a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x4b03a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 317 | `0x4b03a8` | **INT_ADD** | `(unique, 0x100007de, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 318 | `0x4b03a8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 319 | `0x4b03a8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x4b03ab` | **INT_ADD** | `(unique, 0x100007e2, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 321 | `0x4b03ab` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 322 | `0x4b03ae` | **INT_ADD** | `(unique, 0x100007e6, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 323 | `0x4b03ae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x4b03ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 325 | `0x4b03b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 326 | `0x4b03b5` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 327 | `0x4b03b9` | **FLOAT_MULT** | `(unique, 0x100002c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x4b03bb` | **FLOAT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002c8, 4), (unique, 0x100002b4, 4)` | Floating-point addition |
| | | | | | |
| 329 | `0x4b03bf` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 330 | `0x4b03c1` | **FLOAT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x10000294, 4), (unique, 0x100002ac, 4)` | Floating-point addition |
| | | | | | |
| 331 | `0x4b03cf` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000298, 4), (const, 0x3db851ec, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 332 | `0x4b03d4` | **CBRANCH** | `` | `(ram, 0x4b0464, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x4b03da` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 334 | `0x4b03dc` | **INT_ADD** | `(unique, 0x10000806, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 335 | `0x4b03dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000806, 4)` | Type cast without changing bit representation |
| | | | | | |
| 336 | `0x4b03df` | **FLOAT_MULT** | `(unique, 0x100002f0, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 337 | `0x4b03e5` | **COPY** | `(register, 0x14, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x4b03ee` | **INT_ADD** | `(unique, 0x1000080a, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 339 | `0x4b03ee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x4b03ee` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 341 | `0x4b03f1` | **FLOAT_MULT** | `(unique, 0x100002fc, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x4b03fb` | **INT_ADD** | `(unique, 0x1000080e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 343 | `0x4b03fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x4b03fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000080e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x4b0402` | **FLOAT_MULT** | `(unique, 0x10000308, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 346 | `0x4b040c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| | | | | | |
| 347 | `0x4b040e` | **INT_ADD** | `(unique, 0x10000812, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 348 | `0x4b040e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 349 | `0x4b040e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000812, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x4b0419` | **INT_ADD** | `(unique, 0x10000816, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 351 | `0x4b0419` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100003...` | Store value to memory address |
| 352 | `0x4b0419` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000816, 4)` | Type cast without changing bit representation |
| | | | | | |
| 353 | `0x4b041c` | **INT_ADD** | `(unique, 0x1000081a, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 354 | `0x4b041c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 355 | `0x4b041c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x4b041f` | **INT_ADD** | `(unique, 0x1000081e, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 357 | `0x4b041f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x4b041f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000081e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 359 | `0x4b0422` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x4b0422` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x4b0425` | **FLOAT_MULT** | `(unique, 0x10000314, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 362 | `0x4b042b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 363 | `0x4b042b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 364 | `0x4b042e` | **FLOAT_MULT** | `(unique, 0x100003e8, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 365 | `0x4b0434` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 366 | `0x4b0434` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 367 | `0x4b0437` | **FLOAT_MULT** | `(unique, 0x1000046c, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 368 | `0x4b0441` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 369 | `0x4b0443` | **FLOAT_MULT** | `(unique, 0x1000036c, 4)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 370 | `0x4b0449` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 371 | `0x4b0449` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x4b044c` | **FLOAT_MULT** | `(unique, 0x10000478, 4)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 373 | `0x4b0456` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x4b0456` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x4b0459` | **FLOAT_MULT** | `(unique, 0x10000484, 4)` | `(unique, 0xa900, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 376 | `0x4b045f` | **BRANCH** | `` | `(ram, 0x4b0623, 1)` | Unconditional jump to target address |
| | | | | | |
| 377 | `0x4b0464` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 378 | `0x4b0466` | **INT_ADD** | `(unique, 0x100007ea, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 379 | `0x4b0466` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 380 | `0x4b0469` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 381 | `0x4b046b` | **INT_ADD** | `(unique, 0x100007ee, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 382 | `0x4b046b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x4b046b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x4b046e` | **INT_ADD** | `(unique, 0x100007f2, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 385 | `0x4b046e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 386 | `0x4b046e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x4b0471` | **INT_ADD** | `(unique, 0x100007f6, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 388 | `0x4b0471` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 389 | `0x4b0471` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x4b0474` | **INT_ADD** | `(unique, 0x100007fa, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 391 | `0x4b0474` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 392 | `0x4b0474` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x4b0477` | **INT_ADD** | `(unique, 0x100007fe, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 394 | `0x4b0477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 395 | `0x4b0477` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 396 | `0x4b047a` | **INT_ADD** | `(unique, 0x10000802, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 397 | `0x4b047a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 398 | `0x4b047a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000802, 4)` | Type cast without changing bit representation |
| | | | | | |
| 399 | `0x4b047d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x4b047d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 401 | `0x4b0480` | **COPY** | `(register, 0x14, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 402 | `0x4b0485` | **FLOAT_MULT** | `(unique, 0x100003ac, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 403 | `0x4b048b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 404 | `0x4b048b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x4b048e` | **FLOAT_MULT** | `(unique, 0x10000434, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 406 | `0x4b0494` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 407 | `0x4b0494` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 408 | `0x4b0497` | **FLOAT_MULT** | `(unique, 0x100004ac, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 409 | `0x4b04a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 410 | `0x4b04a3` | **FLOAT_MULT** | `(unique, 0x10000354, 4)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 411 | `0x4b04a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 412 | `0x4b04a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 413 | `0x4b04ac` | **FLOAT_MULT** | `(unique, 0x100004b8, 4)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x4b04b6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 415 | `0x4b04b6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 416 | `0x4b04b9` | **FLOAT_MULT** | `(unique, 0x1000048c, 4)` | `(unique, 0xa900, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x4b04bf` | **BRANCH** | `` | `(ram, 0x4b0623, 1)` | Unconditional jump to target address |
| | | | | | |
| 418 | `0x4b04c4` | **INT_ADD** | `(unique, 0x1000079e, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 419 | `0x4b04c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 420 | `0x4b04c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000079e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x4b04c7` | **INT_ADD** | `(unique, 0x100007a2, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 422 | `0x4b04c7` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100007a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 423 | `0x4b04ca` | **INT_ADD** | `(unique, 0x100007a6, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 424 | `0x4b04ca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 425 | `0x4b04ca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x4b04cd` | **INT_ADD** | `(unique, 0x100007aa, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 427 | `0x4b04cd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 428 | `0x4b04d0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 429 | `0x4b04d4` | **FLOAT_MULT** | `(unique, 0x10000500, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 430 | `0x4b04d8` | **FLOAT_MULT** | `(unique, 0x10000514, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 431 | `0x4b04da` | **FLOAT_ADD** | `(unique, 0x100004f8, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000500, 4)` | Floating-point addition |
| | | | | | |
| 432 | `0x4b04de` | **FLOAT_MULT** | `(unique, 0x100004e0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 433 | `0x4b04e0` | **FLOAT_ADD** | `(unique, 0x100004e4, 4)` | `(unique, 0x100004e0, 4), (unique, 0x100004f8, 4)` | Floating-point addition |
| | | | | | |
| 434 | `0x4b04ee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3db851ec, 4), (unique, 0x100004e4, 4)` | Floating-point less-than |
| | | | | | |
| 435 | `0x4b04f3` | **CBRANCH** | `` | `(ram, 0x4b05cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x4b04f9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 437 | `0x4b04fe` | **FLOAT_MULT** | `(unique, 0x1000053c, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 438 | `0x4b0511` | **INT_ADD** | `(unique, 0x100007ae, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 439 | `0x4b0511` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 440 | `0x4b0511` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 441 | `0x4b0514` | **FLOAT_MULT** | `(unique, 0x1000054c, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 442 | `0x4b051e` | **INT_ADD** | `(unique, 0x100007b2, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 443 | `0x4b051e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 444 | `0x4b051e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 445 | `0x4b0525` | **FLOAT_MULT** | `(unique, 0x10000558, 4)` | `(unique, 0xa900, 4), (const, 0x3e99999a, 4)` | Floating-point multiplication |
| | | | | | |
| 446 | `0x4b052b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| | | | | | |
| 447 | `0x4b052d` | **INT_ADD** | `(unique, 0x100007b6, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 448 | `0x4b052d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 449 | `0x4b052d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x4b0538` | **INT_ADD** | `(unique, 0x100007ba, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 451 | `0x4b0538` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 452 | `0x4b0538` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 453 | `0x4b053b` | **INT_ADD** | `(unique, 0x100007be, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 454 | `0x4b053b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 455 | `0x4b053b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 456 | `0x4b053e` | **INT_ADD** | `(unique, 0x100007c2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 457 | `0x4b053e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x4b053e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x4b0541` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 460 | `0x4b0541` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 461 | `0x4b0546` | **FLOAT_MULT** | `(unique, 0x10000564, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 462 | `0x4b054c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 463 | `0x4b054c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 464 | `0x4b054f` | **FLOAT_MULT** | `(unique, 0x100005b0, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 465 | `0x4b0555` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 466 | `0x4b0555` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 467 | `0x4b0558` | **FLOAT_MULT** | `(unique, 0x100005e8, 4)` | `(unique, 0xa900, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| | | | | | |
| 468 | `0x4b0562` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 469 | `0x4b0564` | **FLOAT_MULT** | `(unique, 0x1000059c, 4)` | `(unique, 0xa900, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 470 | `0x4b056a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 471 | `0x4b056a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 472 | `0x4b056d` | **FLOAT_MULT** | `(unique, 0x100005f4, 4)` | `(unique, 0xa900, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 473 | `0x4b0577` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 474 | `0x4b0577` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 475 | `0x4b057a` | **FLOAT_MULT** | `(unique, 0x10000600, 4)` | `(unique, 0xa900, 4), (const, 0xc0c00000, 4)` | Floating-point multiplication |
| | | | | | |
| 476 | `0x4b0584` | **FLOAT_ADD** | `(unique, 0x10000588, 4)` | `(unique, 0x1000059c, 4), (unique, 0x10000564, 4)` | Floating-point addition |
| | | | | | |
| 477 | `0x4b0594` | **FLOAT_ADD** | `(unique, 0x100005d8, 4)` | `(unique, 0x100005f4, 4), (unique, 0x100005b0, 4)` | Floating-point addition |
| | | | | | |
| 478 | `0x4b05ab` | **FLOAT_ADD** | `(unique, 0x1000060c, 4)` | `(unique, 0x10000600, 4), (unique, 0x100005e8, 4)` | Floating-point addition |
| | | | | | |
| 479 | `0x4b05ba` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x10000588, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 480 | `0x4b05bf` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 481 | `0x4b05c8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 482 | `0x4b05cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 483 | `0x4b05cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 484 | `0x4b05cf` | **INT_ADD** | `(unique, 0x100007c6, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 485 | `0x4b05cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 486 | `0x4b05cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 487 | `0x4b05d2` | **INT_ADD** | `(unique, 0x100007ca, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 488 | `0x4b05d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 489 | `0x4b05d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x4b05d5` | **INT_ADD** | `(unique, 0x100007ce, 4)` | `(unique, 0x17200, 4), (const, 0x4c, 4)` | Integer addition |
| 491 | `0x4b05d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 492 | `0x4b05d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 493 | `0x4b05d8` | **INT_ADD** | `(unique, 0x100007d2, 4)` | `(stack, 0x4, 4), (const, 0x4c, 4)` | Integer addition |
| 494 | `0x4b05d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 495 | `0x4b05d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x4b05db` | **INT_ADD** | `(unique, 0x100007d6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 497 | `0x4b05db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 498 | `0x4b05db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 499 | `0x4b05de` | **INT_ADD** | `(unique, 0x100007da, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 500 | `0x4b05de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 501 | `0x4b05de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100007da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 502 | `0x4b05e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 503 | `0x4b05e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 504 | `0x4b05e4` | **COPY** | `(register, 0x14, 4)` | `(const, 0x17, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 505 | `0x4b05e9` | **FLOAT_MULT** | `(unique, 0x100003d4, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x4b05ef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 507 | `0x4b05ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 508 | `0x4b05f2` | **FLOAT_MULT** | `(unique, 0x10000458, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 509 | `0x4b05f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 510 | `0x4b05f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 511 | `0x4b05fb` | **FLOAT_MULT** | `(unique, 0x1000061c, 4)` | `(unique, 0xa900, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| | | | | | |
| 512 | `0x4b0605` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 513 | `0x4b0607` | **FLOAT_MULT** | `(unique, 0x10000384, 4)` | `(unique, 0xa900, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| | | | | | |
| 514 | `0x4b060d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 515 | `0x4b060d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 516 | `0x4b0610` | **FLOAT_MULT** | `(unique, 0x10000628, 4)` | `(unique, 0xa900, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| | | | | | |
| 517 | `0x4b061a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 518 | `0x4b061a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 519 | `0x4b061d` | **FLOAT_MULT** | `(unique, 0x10000498, 4)` | `(unique, 0xa900, 4), (const, 0xc1000000, 4)` | Floating-point multiplication |
| | | | | | |
| 520 | `0x4b0623` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x4b0623` | **MULTIEQUAL** | `(unique, 0x10000334, 4)` | `(unique, 0x100003d4, 4), (unique, 0x10000314, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x4b0623` | **MULTIEQUAL** | `(unique, 0x10000344, 4)` | `(unique, 0x10000384, 4), (unique, 0x1000036c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x4b0623` | **MULTIEQUAL** | `(unique, 0x10000404, 4)` | `(unique, 0x10000458, 4), (unique, 0x100003e8, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x4b0623` | **MULTIEQUAL** | `(unique, 0x10000488, 4)` | `(unique, 0x10000498, 4), (unique, 0x10000484, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x4b0623` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x10000628, 4), (unique, 0x10000478, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x4b0623` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000061c, 4), (unique, 0x1000046c, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x4b062a` | **FLOAT_ADD** | `(unique, 0x1000033c, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000334, 4)` | Floating-point addition |
| | | | | | |
| 528 | `0x4b063c` | **FLOAT_ADD** | `(unique, 0x10000414, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x10000404, 4)` | Floating-point addition |
| | | | | | |
| 529 | `0x4b0651` | **FLOAT_ADD** | `(unique, 0x10000638, 4)` | `(unique, 0x10000488, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point addition |
| | | | | | |
| 530 | `0x4b0662` | **CALL** | `` | `(ram, 0x5429f0, 8), (unique, 0x1000033c, 4), (unique, 0x1...` | Direct function call |
| | | | | | |
| 531 | `0x4b0667` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4), (register, 0x14...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 532 | `0x4b0669` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 533 | `0x4b0670` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_DIV** | Floating-point division |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **PTRADD** | Pointer arithmetic with element-size scaling |