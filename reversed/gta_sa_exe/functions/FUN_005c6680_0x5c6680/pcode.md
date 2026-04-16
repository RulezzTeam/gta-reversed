# P-code Listing: `FUN_005c6680`

> **Function:** `FUN_005c6680` | **Entry:** `0x5c6680` | **Total ops:** 201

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
| `FUN_005cf890` | `0x5cf890` | — | [method.md](../FUN_005cf890_0x5cf890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c6680` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 1 | `0x5c6680` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x5c668f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x5c6692` | **CBRANCH** | `` | `(ram, 0x5c66e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x5c6694` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x5c6694` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x5c669a` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x5c669a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x5c669a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x5c669d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 10 | `0x5c669d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x5c66a3` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 12 | `0x5c66a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5c66a3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5c66a6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x5c66a6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5c66ac` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x5c66ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x5c66ac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x5c66af` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 20 | `0x5c66af` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x5c66af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x5c66b4` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer division |
| 23 | `0x5c66b4` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 24 | `0x5c66b6` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 25 | `0x5c66b6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 26 | `0x5c66b6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5c66b9` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 28 | `0x5c66b9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 29 | `0x5c66b9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x5c66bc` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 31 | `0x5c66bc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 32 | `0x5c66bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x5c66bf` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 34 | `0x5c66bf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x8, 4)` | Store value to memory address |
| 35 | `0x5c66bf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5c66c6` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 37 | `0x5c66c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 38 | `0x5c66c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x5c66c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x5c66cb` | **CBRANCH** | `` | `(ram, 0x5c66cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5c66cb` | **COPY** | `(unique, 0x10000125, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x5c66cd` | **COPY** | `(unique, 0x10000129, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5c66cf` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 44 | `0x5c66cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 45 | `0x5c66cf` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000125, 4), (unique, 0x10000129, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x5c66cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5c66d2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 48 | `0x5c66d2` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x5c66d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x5c66d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x41, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x5c66e2` | **BRANCH** | `` | `(ram, 0x5c681a, 1)` | Unconditional jump to target address |
| | | | | | |
| 52 | `0x5c66eb` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 53 | `0x5c66eb` | **CBRANCH** | `` | `(ram, 0x5c66f2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x5c66f0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x4, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 55 | `0x5c66f0` | **CBRANCH** | `` | `(ram, 0x5c6717, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x5c66f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 57 | `0x5c66f4` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 58 | `0x5c66f4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1a, 4)` | Store value to memory address |
| 59 | `0x5c66f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5c66fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x5c66fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 62 | `0x5c66fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 63 | `0x5c6703` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 64 | `0x5c6703` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 65 | `0x5c6703` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5c6706` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x5c6708` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 68 | `0x5c6708` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 69 | `0x5c6708` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x5c670f` | **LOAD** | `(unique, 0x10000141, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 71 | `0x5c670f` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5c6712` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 73 | `0x5c6712` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 74 | `0x5c6717` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x5c6717` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x36, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x5c671d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x5c671d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x5c6720` | **INT_LEFT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 79 | `0x5c6725` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (unique, 0x17200, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 80 | `0x5c672a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x5c672a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x37, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 82 | `0x5c6730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x5c6730` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x5c6733` | **INT_LEFT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Left bit shift |
| | | | | | |
| 85 | `0x5c6738` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 86 | `0x5c6738` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x5c673e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5cf890, 8), (unique, 0x17200, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 88 | `0x5c6743` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 89 | `0x5c6743` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x5c6749` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 91 | `0x5c6749` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x5c6754` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x5c6754` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x5c675a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5c675e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x10000145, 4)` | Signed integer less-than (<) |
| 96 | `0x5c675e` | **CBRANCH** | `` | `(ram, 0x5c681a, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x5c675e` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5c6764` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3a, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 99 | `0x5c676e` | **COPY** | `(unique, 0x1000012d, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x5c6770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x1000012d, 4), (unique, 0x10000131, 4)` | SSA phi-node: merge values from multiple contro... |
| 101 | `0x5c6770` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x6800, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 102 | `0x5c6774` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffffc, 4)` | Load value from memory address |
| | | | | | |
| 103 | `0x5c6776` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x5c6776` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x5c6776` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x5c6779` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 107 | `0x5c6779` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5c6779` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x5c677c` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 110 | `0x5c6783` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 111 | `0x5c6783` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5c6783` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5c6786` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 114 | `0x5c6786` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x6d00, 4)` | Store value to memory address |
| 115 | `0x5c6786` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x5c678b` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 117 | `0x5c678f` | **INT_MULT** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 118 | `0x5c6792` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 119 | `0x5c6792` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 120 | `0x5c6792` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x5c6795` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 122 | `0x5c6795` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 123 | `0x5c6795` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x5c6798` | **INT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 125 | `0x5c6798` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 126 | `0x5c6798` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000161, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x5c679b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 128 | `0x5c679d` | **CBRANCH** | `` | `(ram, 0x5c67a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x5c679d` | **COPY** | `(unique, 0x1000011d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x5c679f` | **COPY** | `(unique, 0x10000121, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5c67a1` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 132 | `0x5c67a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5c67a1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000011d, 4), (unique, 0x10000121, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x5c67a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x5c67a4` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 136 | `0x5c67a4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 137 | `0x5c67a4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x5c67a9` | **INT_REM** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer remainder / modulo |
| | | | | | |
| 139 | `0x5c67ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 140 | `0x5c67ad` | **CBRANCH** | `` | `(ram, 0x5c67b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 141 | `0x5c67ad` | **COPY** | `(unique, 0x10000115, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x5c67af` | **COPY** | `(unique, 0x10000119, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x5c67b1` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 144 | `0x5c67b1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 145 | `0x5c67b1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000115, 4), (unique, 0x10000119, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x5c67b1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x5c67b4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 148 | `0x5c67b4` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x5c67ba` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 150 | `0x5c67bf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xa, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 151 | `0x5c67bf` | **CBRANCH** | `` | `(ram, 0x5c67d2, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x5c67c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 153 | `0x5c67c3` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 154 | `0x5c67c3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xd, 4)` | Store value to memory address |
| 155 | `0x5c67c3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x5c67ca` | **LOAD** | `(unique, 0x10000175, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 157 | `0x5c67ca` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x5c67cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 159 | `0x5c67cd` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| | | | | | |
| 160 | `0x5c67d4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 161 | `0x5c67d4` | **CBRANCH** | `` | `(ram, 0x5c67f7, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x5c67d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 163 | `0x5c67d6` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x5c67d6` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x5c67e0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7d00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 166 | `0x5c67e0` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x41, 4)` | Integer addition |
| 167 | `0x5c67e0` | **PTRADD** | `(unique, 0x7d00, 4)` | `(register, 0x18, 4), (unique, 0x100000f1, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x5c67e7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 169 | `0x5c67e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x5c67ed` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 171 | `0x5c67ee` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 172 | `0x5c67ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 173 | `0x5c67ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x4, 4)` | Store value to memory address |
| 174 | `0x5c67ef` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x40, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 175 | `0x5c67f5` | **CBRANCH** | `` | `(ram, 0x5c67d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x5c67ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x5c67ff` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x39, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x5c6805` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 179 | `0x5c6806` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x5c6813` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000179, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 181 | `0x5c6813` | **CBRANCH** | `` | `(ram, 0x5c6770, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 182 | `0x5c6813` | **COPY** | `(unique, 0x10000131, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 183 | `0x5c6813` | **CAST** | `(unique, 0x10000179, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x5c681a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 185 | `0x5c681a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x5c681a` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x30, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 187 | `0x5c6824` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 188 | `0x5c6824` | **CBRANCH** | `` | `(ram, 0x5c6841, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x5c6826` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 190 | `0x5c6826` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x3e, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x5c682c` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| | | | | | |
| 192 | `0x5c6834` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xfffe, 4), (unique, 0x100001a5, 4)` | Signed integer less-than (<) |
| 193 | `0x5c6834` | **CBRANCH** | `` | `(ram, 0x5c683b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 194 | `0x5c6834` | **CAST** | `(unique, 0x100001a5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x5c6836` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x5c683b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 197 | `0x5c683b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x5c683b` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x18, 4), (const, 0x2f, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x5c6841` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x5c6844` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_DIV** | Unsigned integer division |
| **INT_REM** | Unsigned integer remainder / modulo |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |