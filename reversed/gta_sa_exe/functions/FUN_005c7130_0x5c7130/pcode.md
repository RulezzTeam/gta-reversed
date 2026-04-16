# P-code Listing: `FUN_005c7130`

> **Function:** `FUN_005c7130` | **Entry:** `0x5c7130` | **Total ops:** 392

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7136` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x5c7136` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c7136` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x5c713b` | **CBRANCH** | `` | `(ram, 0x5c7156, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c713d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x5c713f` | **INT_ADD** | `(unique, 0x10000156, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x5c713f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x14, 4)` | Store value to memory address |
| 7 | `0x5c713f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000156, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x5c7146` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x5c7148` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x5c7148` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c714b` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 12 | `0x5c714b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x5c714b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c714e` | **LOAD** | `(unique, 0x1000015e, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x5c714e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x5c7151` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 17 | `0x5c7151` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 18 | `0x5c715d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 19 | `0x5c715d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x5c7160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000162, 4), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x5c7160` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5c7160` | **CAST** | `(unique, 0x10000162, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x5c7167` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000166, 4), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x5c7167` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5c7167` | **CAST** | `(unique, 0x10000166, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x5c7174` | **BRANCHIND** | `` | `(stack, 0x8, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 27 | `0x5c7180` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000282, 4), (const, 0x1, 1)` | Store value to memory address |
| 28 | `0x5c7180` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c7180` | **CAST** | `(unique, 0x10000282, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c7186` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 31 | `0x5c7186` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x5c7189` | **LOAD** | `(unique, 0x10000286, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5c7189` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c7189` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000286, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5c718f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 36 | `0x5c7191` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 37 | `0x5c7191` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x5c7194` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 39 | `0x5c7194` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x5c7197` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 41 | `0x5c7197` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5c719a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 43 | `0x5c719a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x5c719d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 45 | `0x5c719d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x5c71a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 47 | `0x5c71a3` | **LOAD** | `(unique, 0x1000024a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x5c71a3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5c71a3` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5c71a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 51 | `0x5c71a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x5c71b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000024e, 4), (const, 0x1, 1)` | Store value to memory address |
| 53 | `0x5c71b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x5c71b4` | **CAST** | `(unique, 0x1000024e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5c71ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 56 | `0x5c71ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x5c71bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 58 | `0x5c71bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x5c71c0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x52, 4)` | Store value to memory address |
| | | | | | |
| 60 | `0x5c71c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 61 | `0x5c71c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x5c71c9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x5c71c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x5c71cc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x5c71cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x5c71cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x5c71cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x5c71d2` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 69 | `0x5c71d2` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5c71d5` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 71 | `0x5c71d5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x5c71d5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5c71d8` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 74 | `0x5c71d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 75 | `0x5c71d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5c71db` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x47, 4)` | Store value to memory address |
| | | | | | |
| 77 | `0x5c71e1` | **INT_ADD** | `(unique, 0x1000025e, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 78 | `0x5c71e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 79 | `0x5c71e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5c71e4` | **INT_ADD** | `(unique, 0x10000262, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 81 | `0x5c71e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x5c71e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000262, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5c71e7` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 84 | `0x5c71e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x5c71e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5c71ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x5c71ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 88 | `0x5c71ed` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 89 | `0x5c71ed` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x5c71f4` | **INT_ADD** | `(unique, 0x1000026e, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 91 | `0x5c71f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 92 | `0x5c71f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000026e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5c71f7` | **INT_ADD** | `(unique, 0x10000272, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 94 | `0x5c71f7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 95 | `0x5c71f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000272, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x5c71fa` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x42, 4)` | Store value to memory address |
| | | | | | |
| 97 | `0x5c7200` | **INT_ADD** | `(unique, 0x10000276, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 98 | `0x5c7200` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 99 | `0x5c7200` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000276, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5c7203` | **INT_ADD** | `(unique, 0x1000027a, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 101 | `0x5c7203` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x5c7203` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x5c7206` | **INT_ADD** | `(unique, 0x1000027e, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 104 | `0x5c7206` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 105 | `0x5c7206` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5c720b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 107 | `0x5c720c` | **LOAD** | `(unique, 0x10000212, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5c720c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5c720c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000212, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5c720f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 111 | `0x5c720f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x5c721b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000216, 4), (const, 0x1, 1)` | Store value to memory address |
| 113 | `0x5c721b` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x31, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 114 | `0x5c721b` | **CAST** | `(unique, 0x10000216, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x5c7221` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 116 | `0x5c7225` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 117 | `0x5c7225` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x5c7228` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 119 | `0x5c7228` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x5c722b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x5c722b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x5c7233` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 123 | `0x5c7233` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x5c7236` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 125 | `0x5c7236` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x5c7239` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x5c7239` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x5c723c` | **INT_ADD** | `(unique, 0x1000021a, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 129 | `0x5c723c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000021a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5c723f` | **INT_ADD** | `(unique, 0x1000021e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 131 | `0x5c723f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 132 | `0x5c723f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000021e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x5c7242` | **INT_ADD** | `(unique, 0x10000222, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 134 | `0x5c7242` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 135 | `0x5c7242` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000222, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x5c7245` | **INT_ADD** | `(unique, 0x10000226, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 137 | `0x5c7245` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 138 | `0x5c7245` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000226, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x5c7248` | **INT_ADD** | `(unique, 0x1000022a, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 140 | `0x5c7248` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 141 | `0x5c7248` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x5c724b` | **INT_ADD** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 143 | `0x5c724b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 144 | `0x5c724b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000022e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x5c724e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 146 | `0x5c7250` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 147 | `0x5c7250` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 148 | `0x5c7253` | **INT_ADD** | `(unique, 0x10000232, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 149 | `0x5c7253` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000232, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x5c725a` | **INT_ADD** | `(unique, 0x10000236, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 151 | `0x5c725a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 152 | `0x5c725a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000236, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x5c725d` | **INT_ADD** | `(unique, 0x1000023a, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 154 | `0x5c725d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 155 | `0x5c725d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5c7260` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 157 | `0x5c7260` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 158 | `0x5c7260` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x5c7263` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 160 | `0x5c7263` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 161 | `0x5c7263` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 162 | `0x5c7266` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 163 | `0x5c7266` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 164 | `0x5c7266` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x5c7269` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 166 | `0x5c7271` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 167 | `0x5c7272` | **LOAD** | `(unique, 0x100001c2, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x5c7272` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5c7272` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x5c7275` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 171 | `0x5c7275` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 172 | `0x5c7283` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100001c6, 4), (const, 0x1, 1)` | Store value to memory address |
| 173 | `0x5c7283` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5c7283` | **CAST** | `(unique, 0x100001c6, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x5c7289` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 176 | `0x5c7289` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 177 | `0x5c728c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 178 | `0x5c728c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x5c728f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x43, 4)` | Store value to memory address |
| | | | | | |
| 180 | `0x5c7295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 181 | `0x5c7295` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 182 | `0x5c7298` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 183 | `0x5c7298` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x5c729b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x5c729b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x5c729e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x5c729e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x5c72a1` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 189 | `0x5c72a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 190 | `0x5c72a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 191 | `0x5c72a4` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 192 | `0x5c72a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 193 | `0x5c72a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x5c72a7` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 195 | `0x5c72a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4d, 4)` | Store value to memory address |
| 196 | `0x5c72a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 197 | `0x5c72ae` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 198 | `0x5c72ae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x5c72ae` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x5c72b1` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 201 | `0x5c72b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 202 | `0x5c72b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 203 | `0x5c72b4` | **INT_ADD** | `(unique, 0x100001de, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 204 | `0x5c72b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 205 | `0x5c72b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x5c72ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 207 | `0x5c72ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x5c72bd` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 209 | `0x5c72bd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 210 | `0x5c72c2` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 211 | `0x5c72c2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 212 | `0x5c72c2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 213 | `0x5c72c5` | **INT_ADD** | `(unique, 0x100001ea, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 214 | `0x5c72c5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 215 | `0x5c72c5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x5c72c8` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x59, 4)` | Store value to memory address |
| | | | | | |
| 217 | `0x5c72ce` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 218 | `0x5c72ce` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 219 | `0x5c72ce` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x5c72d1` | **INT_ADD** | `(unique, 0x100001f2, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 221 | `0x5c72d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 222 | `0x5c72d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x5c72d4` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 224 | `0x5c72d4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 225 | `0x5c72d4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 226 | `0x5c72d7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x5c72d7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 228 | `0x5c72da` | **INT_ADD** | `(unique, 0x100001fa, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 229 | `0x5c72da` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x5c72e1` | **INT_ADD** | `(unique, 0x100001fe, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 231 | `0x5c72e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 232 | `0x5c72e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x5c72e4` | **INT_ADD** | `(unique, 0x10000202, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Integer addition |
| 234 | `0x5c72e4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 235 | `0x5c72e4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000202, 4)` | Type cast without changing bit representation |
| | | | | | |
| 236 | `0x5c72e7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x4b, 4)` | Store value to memory address |
| | | | | | |
| 237 | `0x5c72ed` | **INT_ADD** | `(unique, 0x10000206, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Integer addition |
| 238 | `0x5c72ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 239 | `0x5c72ed` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000206, 4)` | Type cast without changing bit representation |
| | | | | | |
| 240 | `0x5c72f0` | **INT_ADD** | `(unique, 0x1000020a, 4)` | `(unique, 0x17200, 4), (const, 0x110, 4)` | Integer addition |
| 241 | `0x5c72f0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 242 | `0x5c72f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x5c72f3` | **INT_ADD** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 244 | `0x5c72f3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 245 | `0x5c72f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000020e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x5c72f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 247 | `0x5c72f9` | **LOAD** | `(unique, 0x10000172, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 248 | `0x5c72f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 249 | `0x5c72f9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x5c72fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 251 | `0x5c72fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x5c7308` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000176, 4), (const, 0x1, 1)` | Store value to memory address |
| 253 | `0x5c7308` | **PTRADD** | `(unique, 0x6800, 4)` | `(stack, 0x4, 4), (const, 0x33, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5c7308` | **CAST** | `(unique, 0x10000176, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x5c730e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 256 | `0x5c7312` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 257 | `0x5c7312` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x5c7315` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x5c7315` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x5c7318` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 261 | `0x5c7318` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 262 | `0x5c7320` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 263 | `0x5c7320` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x5c7323` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 265 | `0x5c7323` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 266 | `0x5c7326` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x5c7326` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x5c7329` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 269 | `0x5c7329` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 270 | `0x5c7329` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x5c732c` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x17200, 4), (const, 0x60, 4)` | Integer addition |
| 272 | `0x5c732c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 273 | `0x5c732c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x5c732f` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 275 | `0x5c732f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 276 | `0x5c732f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 277 | `0x5c7332` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x68, 4)` | Integer addition |
| 278 | `0x5c7332` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 279 | `0x5c7332` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x5c7335` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x6c, 4)` | Integer addition |
| 281 | `0x5c7335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 282 | `0x5c7335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 283 | `0x5c7338` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(unique, 0x17200, 4), (const, 0x54, 4)` | Integer addition |
| 284 | `0x5c7338` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 285 | `0x5c7338` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 286 | `0x5c733e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 287 | `0x5c733e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 288 | `0x5c7341` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(unique, 0x17200, 4), (const, 0xa8, 4)` | Integer addition |
| 289 | `0x5c7341` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x5c7346` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x17200, 4), (const, 0xb0, 4)` | Integer addition |
| 291 | `0x5c7346` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 292 | `0x5c7346` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x5c7349` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0xb4, 4)` | Integer addition |
| 294 | `0x5c7349` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 295 | `0x5c7349` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 296 | `0x5c734c` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Integer addition |
| 297 | `0x5c734c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 298 | `0x5c734c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x5c734f` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0xbc, 4)` | Integer addition |
| 300 | `0x5c734f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 301 | `0x5c734f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x5c7352` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0xc0, 4)` | Integer addition |
| 303 | `0x5c7352` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 304 | `0x5c7352` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 305 | `0x5c7355` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 306 | `0x5c735b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 307 | `0x5c735b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x5c735e` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(unique, 0x17200, 4), (const, 0xfc, 4)` | Integer addition |
| 309 | `0x5c735e` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 310 | `0x5c7365` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 311 | `0x5c736b` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x104, 4)` | Integer addition |
| 312 | `0x5c736b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 313 | `0x5c736b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x5c736e` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x108, 4)` | Integer addition |
| 315 | `0x5c736e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x2, 4)` | Store value to memory address |
| 316 | `0x5c736e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x5c7371` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(unique, 0x17200, 4), (const, 0x10c, 4)` | Integer addition |
| 318 | `0x5c7371` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 319 | `0x5c7371` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x5c7374` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(unique, 0x17200, 4), (const, 0x110, 4)` | Integer addition |
| 321 | `0x5c7374` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x5c7374` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x5c7377` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(unique, 0x17200, 4), (const, 0x114, 4)` | Integer addition |
| 324 | `0x5c7377` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 325 | `0x5c7377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 326 | `0x5c737c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 327 | `0x5c737d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 328 | `0x5c737d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 329 | `0x5c7387` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 330 | `0x5c7387` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x5c738a` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 332 | `0x5c738a` | **CBRANCH** | `` | `(ram, 0x5c7391, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 333 | `0x5c738f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 334 | `0x5c738f` | **CBRANCH** | `` | `(ram, 0x5c73b3, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x5c7391` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 336 | `0x5c7393` | **INT_ADD** | `(unique, 0x1000028a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 337 | `0x5c7393` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1a, 4)` | Store value to memory address |
| 338 | `0x5c7393` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 339 | `0x5c739a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 340 | `0x5c739c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 341 | `0x5c739c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 342 | `0x5c739f` | **INT_ADD** | `(unique, 0x1000028e, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 343 | `0x5c739f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 344 | `0x5c739f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 345 | `0x5c73a2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 346 | `0x5c73a4` | **INT_ADD** | `(unique, 0x10000292, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 347 | `0x5c73a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 348 | `0x5c73a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000292, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x5c73ab` | **LOAD** | `(unique, 0x10000296, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 350 | `0x5c73ab` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000296, 4)` | Type cast without changing bit representation |
| | | | | | |
| 351 | `0x5c73ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 352 | `0x5c73ae` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 353 | `0x5c73b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 354 | `0x5c73b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 355 | `0x5c73b8` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 356 | `0x5c73bc` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 357 | `0x5c73bc` | **CBRANCH** | `` | `(ram, 0x5c73f6, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x5c73be` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x5c73c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x5c73c0` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 361 | `0x5c73c0` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 362 | `0x5c73c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x11, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 363 | `0x5c73c3` | **INT_ADD** | `(unique, 0x1000029a, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | Integer addition |
| 364 | `0x5c73c3` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 365 | `0x5c73c5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 366 | `0x5c73c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 367 | `0x5c73c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 368 | `0x5c73ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 369 | `0x5c73ca` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 370 | `0x5c73cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 371 | `0x5c73cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 372 | `0x5c73d0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 373 | `0x5c73d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 374 | `0x5c73d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 375 | `0x5c73d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 376 | `0x5c73d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 377 | `0x5c73d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 378 | `0x5c73d9` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 379 | `0x5c73da` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x54, 4)` | Integer addition |
| | | | | | |
| 380 | `0x5c73df` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 381 | `0x5c73df` | **CBRANCH** | `` | `(ram, 0x5c73c0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 382 | `0x5c73e4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 383 | `0x5c73e5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 384 | `0x5c73e7` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 385 | `0x5c73e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xa, 4)` | Store value to memory address |
| 386 | `0x5c73e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 387 | `0x5c73ee` | **LOAD** | `(unique, 0x1000016e, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 388 | `0x5c73ee` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 389 | `0x5c73f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 390 | `0x5c73f1` | **CALLIND** | `` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 391 | `0x5c73f9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **CALLIND** | Indirect (virtual/computed) function call |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |