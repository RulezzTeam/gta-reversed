# P-code Listing: `FUN_00645420`

> **Function:** `FUN_00645420` | **Entry:** `0x645420` | **Total ops:** 123

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00642fa0` | `0x642fa0` | — | [method.md](../FUN_00642fa0_0x642fa0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_006452c0` | `0x6452c0` | — | [method.md](../FUN_006452c0_0x6452c0/method.md) | No |
| `FUN_0041ce30` | `0x41ce30` | — | [method.md](../FUN_0041ce30_0x41ce30/method.md) | No |
| `FUN_0041cfb0` | `0x41cfb0` | — | [method.md](../FUN_0041cfb0_0x41cfb0/method.md) | No |
| `FUN_0041d0e0` | `0x41d0e0` | — | [method.md](../FUN_0041d0e0_0x41d0e0/method.md) | No |
| `FUN_0041d210` | `0x41d210` | — | [method.md](../FUN_0041d210_0x41d210/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| undefined1 | undefined1 | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x645425` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 1 | `0x645425` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x645425` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x645429` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 4 | `0x645429` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x645429` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x64542c` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 7 | `0x64542c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x64542c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x64542f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x645431` | **CBRANCH** | `` | `(ram, 0x645438, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x645433` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 12 | `0x645433` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x645436` | **BRANCH** | `` | `(ram, 0x64543b, 1)` | Unconditional jump to target address |
| | | | | | |
| 14 | `0x645438` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x645438` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64543b` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 17 | `0x64543b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x64543b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x64543b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x64543e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 21 | `0x645441` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 22 | `0x645441` | **FLOAT_SUB** | `(unique, 0x10000041, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x645443` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 24 | `0x645443` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x645443` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x645446` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x645446` | **FLOAT_SUB** | `(unique, 0x100000c9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 28 | `0x645446` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x645449` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 30 | `0x645449` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x645449` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x64544c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x64544c` | **FLOAT_SUB** | `(unique, 0x100000a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 34 | `0x64544c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x645451` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a1, 4)` | Floating-point multiplication |
| | | | | | |
| 36 | `0x645455` | **FLOAT_MULT** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000c9, 4), (unique, 0x100000c9, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x645457` | **FLOAT_ADD** | `(unique, 0x10000091, 4)` | `(unique, 0x100000b5, 4), (unique, 0x10000099, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x64545b` | **FLOAT_MULT** | `(unique, 0x10000061, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000041, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x64545d` | **FLOAT_ADD** | `(unique, 0x10000065, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x64545f` | **FLOAT_SQRT** | `(unique, 0x1000006d, 4)` | `(unique, 0x10000065, 4)` | Floating-point square root |
| | | | | | |
| 41 | `0x645467` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 42 | `0x645467` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x645467` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006d, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 44 | `0x645467` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x64546f` | **CBRANCH** | `` | `(ram, 0x645498, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x645478` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 47 | `0x645478` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 48 | `0x645478` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x645486` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 50 | `0x645486` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 51 | `0x645486` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x64548a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x642fa0, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 53 | `0x645495` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x645498` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006d, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| | | | | | |
| 55 | `0x6454a3` | **CBRANCH** | `` | `(ram, 0x6454cd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x6454a5` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x17200, 4), (const, 0x3ba, 4)` | Integer addition |
| 57 | `0x6454a5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x6454a5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x6454ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 60 | `0x6454ad` | **CBRANCH** | `` | `(ram, 0x6454cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x6454bb` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 62 | `0x6454bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 63 | `0x6454bb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x6454bf` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x642fa0, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 65 | `0x6454ca` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 66 | `0x6454cd` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 67 | `0x6454cd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 68 | `0x6454cd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6454d3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x6454d5` | **CBRANCH** | `` | `(ram, 0x6454e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x6454da` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 72 | `0x6454df` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(unique, 0x17200, 4), (const, 0x3d0, 4)` | Integer addition |
| 73 | `0x6454df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 74 | `0x6454df` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x6454ec` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6452c0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 76 | `0x6454f1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 77 | `0x6454f3` | **CBRANCH** | `` | `(ram, 0x64550d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x6454fb` | **INT_ADD** | `(unique, 0x100001b6, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 79 | `0x6454fb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 80 | `0x6454fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x6454ff` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x642fa0, 8), (const, 0x516, 4), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 82 | `0x64550a` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 83 | `0x64550d` | **INT_ADD** | `(unique, 0x100001ba, 4)` | `(register, 0x4, 4), (const, 0x30, 4)` | Integer addition |
| 84 | `0x64550d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x64550d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x645515` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 87 | `0x64551c` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 88 | `0x64551c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 89 | `0x64551c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x64551f` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 91 | `0x64551f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x64551f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x645527` | **CALL** | `` | `(ram, 0x41ce30, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 94 | `0x645533` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x645537` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 96 | `0x64553a` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 97 | `0x64553a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x64553a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x64553d` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 100 | `0x64553d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x64553d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x645545` | **CALL** | `` | `(ram, 0x41cfb0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 103 | `0x645551` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x645555` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 105 | `0x645558` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 106 | `0x645558` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x645558` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x64555b` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 109 | `0x64555b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x64555b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x645563` | **CALL** | `` | `(ram, 0x41d0e0, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 112 | `0x64556f` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x645573` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 114 | `0x645576` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 115 | `0x645576` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 116 | `0x645576` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x645579` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 118 | `0x645579` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x645579` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x645581` | **CALL** | `` | `(ram, 0x41d210, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 121 | `0x64558d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x645591` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **COPY** | Direct copy/assignment of a value |