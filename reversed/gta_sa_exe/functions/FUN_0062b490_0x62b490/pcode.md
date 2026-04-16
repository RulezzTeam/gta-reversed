# P-code Listing: `FUN_0062b490`

> **Function:** `FUN_0062b490` | **Entry:** `0x62b490` | **Total ops:** 271

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00409be9` | `0x409be9` | — | [method.md](../FUN_00409be9_0x409be9/method.md) | No |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_0072dd50` | `0x72dd50` | — | [method.md](../FUN_0072dd50_0x72dd50/method.md) | No |
| `FUN_005fe9c0` | `0x5fe9c0` | — | [method.md](../FUN_005fe9c0_0x5fe9c0/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_005e6280` | `0x5e6280` | — | [method.md](../FUN_005e6280_0x5e6280/method.md) | No |
| `FUN_005dec00` | `0x5dec00` | — | [method.md](../FUN_005dec00_0x5dec00/method.md) | No |
| `FUN_006d1c40` | `0x6d1c40` | — | [method.md](../FUN_006d1c40_0x6d1c40/method.md) | No |
| `FUN_006d1bd0` | `0x6d1bd0` | — | [method.md](../FUN_006d1bd0_0x6d1bd0/method.md) | No |
| `FUN_006d1e20` | `0x6d1e20` | — | [method.md](../FUN_006d1e20_0x6d1e20/method.md) | No |
| `FUN_0073b1c0` | `0x73b1c0` | — | [method.md](../FUN_0073b1c0_0x73b1c0/method.md) | No |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_006504c0` | `0x6504c0` | — | [method.md](../FUN_006504c0_0x6504c0/method.md) | No |
| `thunk_FUN_0040a0f8` | `0x625e70` | — | [method.md](../thunk_FUN_0040a0f8_0x625e70/method.md) | No |
| `FUN_005e0360` | `0x5e0360` | — | [method.md](../FUN_005e0360_0x5e0360/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x62b497` | **INT_ADD** | `(unique, 0x1000023c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 1 | `0x62b497` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x62b497` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000023c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x62b49a` | **INT_ADD** | `(unique, 0x10000240, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 4 | `0x62b49a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x62b49a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000240, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x62b49d` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 7 | `0x62b4a0` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 8 | `0x62b4a3` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x62b4a5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x62b4a7` | **INT_ADD** | `(unique, 0x10000244, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 11 | `0x62b4a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 12 | `0x62b4a7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000244, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x62b4aa` | **CBRANCH** | `` | `(ram, 0x62b4cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x62b4b1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x409be9, 8)` | Direct function call |
| 15 | `0x62b4b1` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 16 | `0x62b4cc` | **INT_ADD** | `(unique, 0x10000248, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 17 | `0x62b4cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 18 | `0x62b4cc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000248, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x62b4d2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| 20 | `0x62b4d2` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 21 | `0x62b4da` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x62b4dd` | **CBRANCH** | `` | `(ram, 0x62b4e5, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x62b4df` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0xc, 1)` | Bitwise OR |
| | | | | | |
| 24 | `0x62b4e2` | **INT_ADD** | `(unique, 0x1000024c, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 25 | `0x62b4e2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 26 | `0x62b4e2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x62b4ea` | **INT_ADD** | `(unique, 0x10000250, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 28 | `0x62b4ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x62b4ea` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000250, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x62b4ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x62b4ef` | **INT_ADD** | `(unique, 0x10000254, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 32 | `0x62b4ef` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000254, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x62b4f2` | **CBRANCH** | `` | `(ram, 0x62b4f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x62b4f4` | **INT_ADD** | `(unique, 0x10000258, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 35 | `0x62b4f4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000258, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x62b4f7` | **INT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x62b4f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x62b4f7` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x62b4f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000025c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x62b4fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x62b4fc` | **CBRANCH** | `` | `(ram, 0x62b503, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x62b4fe` | **INT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 43 | `0x62b4fe` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000264, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x62b501` | **BRANCH** | `` | `(ram, 0x62b506, 1)` | Unconditional jump to target address |
| | | | | | |
| 45 | `0x62b503` | **INT_ADD** | `(unique, 0x10000260, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 46 | `0x62b503` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000260, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x62b506` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 48 | `0x62b506` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x62b508` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 50 | `0x62b508` | **FLOAT_SUB** | `(unique, 0x1000006c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x62b50a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x62b50a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x62b50d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x62b50d` | **FLOAT_SUB** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 55 | `0x62b50d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x62b510` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x62b510` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x62b513` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x62b513` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 60 | `0x62b513` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x62b518` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x62b51c` | **FLOAT_MULT** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000ec, 4), (unique, 0x100000ec, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x62b51e` | **FLOAT_ADD** | `(unique, 0x100000b4, 4)` | `(unique, 0x100000d8, 4), (unique, 0x100000bc, 4)` | Floating-point addition |
| | | | | | |
| 64 | `0x62b522` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x1000006c, 4), (unique, 0x1000006c, 4)` | Floating-point multiplication |
| | | | | | |
| 65 | `0x62b524` | **FLOAT_ADD** | `(unique, 0x10000090, 4)` | `(unique, 0x1000008c, 4), (unique, 0x100000b4, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x62b526` | **FLOAT_SQRT** | `(unique, 0x10000098, 4)` | `(unique, 0x10000090, 4)` | Floating-point square root |
| | | | | | |
| 67 | `0x62b532` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| | | | | | |
| 68 | `0x62b537` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x62b539` | **CBRANCH** | `` | `(ram, 0x62b53e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x62b53b` | **INT_ADD** | `(unique, 0x10000268, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 71 | `0x62b53b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x62b53b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000268, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x62b53e` | **INT_ADD** | `(unique, 0x1000026c, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 74 | `0x62b53e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x62b53e` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x62b53e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x62b544` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 78 | `0x62b546` | **CBRANCH** | `` | `(ram, 0x62b55e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x62b548` | **INT_ADD** | `(unique, 0x10000270, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 80 | `0x62b548` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 81 | `0x62b548` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000270, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x62b54e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000108, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 83 | `0x62b54e` | **INT_AND** | `(unique, 0x10000108, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 84 | `0x62b551` | **CBRANCH** | `` | `(ram, 0x62b55e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x62b554` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x62b559` | **BRANCH** | `` | `(ram, 0x62b768, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x62b55e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 88 | `0x62b560` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x62b562` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x72dd50, 8)` | Direct function call |
| | | | | | |
| 90 | `0x62b567` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x62b569` | **CBRANCH** | `` | `(ram, 0x62b591, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x62b56b` | **INT_ADD** | `(unique, 0x10000274, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 93 | `0x62b56b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x62b56b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000274, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x62b56e` | **INT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x17200, 4), (const, 0x568, 4)` | Integer addition |
| 96 | `0x62b56e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x62b56e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000278, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x62b574` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x62b576` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x62b578` | **INT_ADD** | `(unique, 0x1000027c, 4)` | `(stack, 0x4, 4), (const, 0x568, 4)` | Integer addition |
| 101 | `0x62b578` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x62b578` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 103 | `0x62b578` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000027c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x62b57e` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x62b584` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000098, 4), (const, 0x40a00000, 4)` | Floating-point less-than |
| | | | | | |
| 106 | `0x62b58f` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x62b591` | **INT_ADD** | `(unique, 0x10000280, 4)` | `(register, 0xc, 4), (const, 0x480, 4)` | Integer addition |
| 108 | `0x62b591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 109 | `0x62b591` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000280, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x62b597` | **INT_ADD** | `(unique, 0x10000284, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 111 | `0x62b597` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x62b597` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x62b597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x62b597` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000284, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x62b59b` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x62b59d` | **INT_ADD** | `(unique, 0x10000288, 4)` | `(stack, 0x4, 4), (const, 0x598, 4)` | Integer addition |
| 117 | `0x62b59d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 118 | `0x62b59d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000288, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x62b5a4` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5fe9c0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 120 | `0x62b5ac` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 121 | `0x62b5ae` | **CBRANCH** | `` | `(ram, 0x62b5b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 122 | `0x62b5b0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x62b5b3` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x62b5b5` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(stack, 0x4, 4), (const, 0x484, 4)` | Integer addition |
| 125 | `0x62b5b5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 126 | `0x62b5b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 127 | `0x62b5b5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x62b5bc` | **CBRANCH** | `` | `(ram, 0x62b5e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 129 | `0x62b5c9` | **CALL** | `` | `(ram, 0x5e6080, 8), (const, 0x16, 4), (const, 0x3e8, 4), ...` | Direct function call |
| | | | | | |
| 130 | `0x62b5d2` | **CALL** | `` | `(ram, 0x5e6280, 8), (const, 0x16, 4)` | Direct function call |
| | | | | | |
| 131 | `0x62b5db` | **CALL** | `` | `(ram, 0x5dec00, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 132 | `0x62b5e0` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 133 | `0x62b5e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 134 | `0x62b5e0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x62b5e3` | **INT_ADD** | `(unique, 0x10000294, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 136 | `0x62b5e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 137 | `0x62b5e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000294, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x62b5e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000151, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x62b5e9` | **INT_AND** | `(unique, 0x10000151, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 140 | `0x62b5ec` | **CBRANCH** | `` | `(ram, 0x62b741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x62b5f2` | **INT_ADD** | `(unique, 0x10000298, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 142 | `0x62b5f2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 143 | `0x62b5f2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000298, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x62b5f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x62b5fa` | **CBRANCH** | `` | `(ram, 0x62b741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x62b601` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1c40, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 147 | `0x62b606` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 148 | `0x62b608` | **CBRANCH** | `` | `(ram, 0x62b621, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 149 | `0x62b60a` | **INT_ADD** | `(unique, 0x1000029c, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 150 | `0x62b60a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 151 | `0x62b60a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x62b614` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1bd0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 153 | `0x62b619` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 154 | `0x62b61b` | **CBRANCH** | `` | `(ram, 0x62b741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x62b621` | **INT_ADD** | `(unique, 0x100002a0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 156 | `0x62b621` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 157 | `0x62b621` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x62b624` | **INT_ADD** | `(unique, 0x100002a4, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 159 | `0x62b624` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 160 | `0x62b624` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x62b62a` | **INT_ADD** | `(unique, 0x100002a8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 162 | `0x62b62a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x62b62a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x62b62d` | **INT_ADD** | `(unique, 0x100002ac, 4)` | `(unique, 0x17200, 4), (const, 0x48, 4)` | Integer addition |
| 165 | `0x62b62d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x62b62d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x62b630` | **INT_ADD** | `(unique, 0x100002b0, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 168 | `0x62b630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x62b630` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x62b636` | **INT_OR** | `(register, 0xc, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise OR |
| | | | | | |
| 171 | `0x62b639` | **INT_ADD** | `(unique, 0x100002b4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 172 | `0x62b639` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 173 | `0x62b639` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x62b63c` | **INT_ADD** | `(unique, 0x100002b8, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 175 | `0x62b63c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 176 | `0x62b63c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 177 | `0x62b642` | **INT_ADD** | `(unique, 0x100002bc, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 178 | `0x62b642` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 179 | `0x62b642` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x62b648` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x62b653` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x62b659` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 183 | `0x62b65c` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x62b662` | **INT_ADD** | `(unique, 0x100002c0, 4)` | `(stack, 0x4, 4), (const, 0x46c, 4)` | Integer addition |
| 185 | `0x62b662` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 186 | `0x62b662` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x200000, 4)` | Bitwise AND |
| 187 | `0x62b662` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 188 | `0x62b662` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x62b66c` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 190 | `0x62b676` | **FLOAT_MULT** | `(unique, 0x10000175, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x62b67e` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 192 | `0x62b682` | **FLOAT_ADD** | `(unique, 0x1000017d, 4)` | `(unique, 0x1000018d, 4), (unique, 0x10000175, 4)` | Floating-point addition |
| | | | | | |
| 193 | `0x62b684` | **FLOAT_SQRT** | `(unique, 0x10000185, 4)` | `(unique, 0x1000017d, 4)` | Floating-point square root |
| | | | | | |
| 194 | `0x62b68e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000185, 4), (const, 0x3dcccccd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 195 | `0x62b691` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x62b698` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d1e20, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 197 | `0x62b69d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 198 | `0x62b69f` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 199 | `0x62b6a5` | **INT_ADD** | `(unique, 0x100002c4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 200 | `0x62b6a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x62b6a5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x62b6a8` | **INT_ADD** | `(unique, 0x100002c8, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 203 | `0x62b6a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 204 | `0x62b6a8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x62b6ae` | **INT_ADD** | `(unique, 0x100002cc, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 206 | `0x62b6ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 207 | `0x62b6ae` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 208 | `0x62b6ae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x62b6b5` | **CBRANCH** | `` | `(ram, 0x62b6d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 210 | `0x62b6c8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 211 | `0x62b6cd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x62b6cf` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x62b6d1` | **INT_ADD** | `(unique, 0x100002d0, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 214 | `0x62b6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x62b6d1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x62b6d4` | **INT_ADD** | `(unique, 0x100002d4, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 217 | `0x62b6d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 218 | `0x62b6d4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 219 | `0x62b6da` | **INT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x17200, 4), (const, 0x590, 4)` | Integer addition |
| 220 | `0x62b6da` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 221 | `0x62b6da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 222 | `0x62b6da` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 223 | `0x62b6e1` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x62b6e7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| | | | | | |
| 225 | `0x62b6f0` | **INT_ADD** | `(unique, 0x100002dc, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 226 | `0x62b6f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 227 | `0x62b6f0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x62b6f3` | **INT_ADD** | `(unique, 0x100002e0, 4)` | `(unique, 0x17200, 4), (const, 0x58c, 4)` | Integer addition |
| 229 | `0x62b6f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 230 | `0x62b6f3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002e0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 231 | `0x62b6fa` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6504c0, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 232 | `0x62b6ff` | **INT_ADD** | `(unique, 0x100002e4, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 233 | `0x62b6ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x62b6ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x62b702` | **INT_LEFT** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x2, 4)` | Left bit shift |
| | | | | | |
| 236 | `0x62b705` | **INT_XOR** | `(register, 0x0, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 237 | `0x62b707` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x4, 1)` | Bitwise AND |
| | | | | | |
| 238 | `0x62b70b` | **INT_XOR** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Bitwise exclusive OR |
| | | | | | |
| 239 | `0x62b712` | **INT_AND** | `(unique, 0xad400, 1)` | `(register, 0x4, 1), (const, 0x4, 1)` | Bitwise AND |
| 240 | `0x62b712` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 241 | `0x62b714` | **INT_ADD** | `(unique, 0x100002e8, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 242 | `0x62b714` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 243 | `0x62b714` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x62b717` | **CBRANCH** | `` | `(ram, 0x62b739, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x62b719` | **INT_ADD** | `(unique, 0x100002ec, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 246 | `0x62b719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x62b719` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ec, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x62b71c` | **INT_ADD** | `(unique, 0x100002f0, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 249 | `0x62b71c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 250 | `0x62b71c` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x20000000, 4)` | Bitwise AND |
| 251 | `0x62b71c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 252 | `0x62b71c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x62b729` | **CBRANCH** | `` | `(ram, 0x62b732, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x62b72b` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x62b730` | **BRANCH** | `` | `(ram, 0x62b76a, 1)` | Unconditional jump to target address |
| | | | | | |
| 256 | `0x62b732` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x62b737` | **BRANCH** | `` | `(ram, 0x62b76a, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x62b73a` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 259 | `0x62b73f` | **BRANCH** | `` | `(ram, 0x62b768, 1)` | Unconditional jump to target address |
| | | | | | |
| 260 | `0x62b752` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x73b1c0, 8)` | Direct function call |
| | | | | | |
| 261 | `0x62b757` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 262 | `0x62b75a` | **CBRANCH** | `` | `(ram, 0x62b763, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x62b75c` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3e9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x62b761` | **BRANCH** | `` | `(ram, 0x62b768, 1)` | Unconditional jump to target address |
| | | | | | |
| 265 | `0x62b763` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3ea, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 266 | `0x62b76a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x625e70, 8), (stack, 0xffffffffffffffe4, 4), (stac...` | Direct function call |
| 267 | `0x62b76a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 268 | `0x62b775` | **CALL** | `` | `(ram, 0x5e0360, 8), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 269 | `0x62b77b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x62b782` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **STORE** | Store value to memory address |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_LEFT** | Left bit shift |
| **INT_XOR** | Bitwise exclusive OR |