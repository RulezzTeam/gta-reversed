# P-code Listing: `FUN_0042ad30`

> **Function:** `FUN_0042ad30` | **Entry:** `0x42ad30` | **Total ops:** 133

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_00429a70` | `0x429a70` | — | [method.md](../FUN_00429a70_0x429a70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float * | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42ad37` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x42ad37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x42ad37` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x42ad3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x42ad3e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 5 | `0x42ad41` | **CBRANCH** | `` | `(ram, 0x42ae8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x42ad47` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 7 | `0x42ad4a` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x42ad4a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x42ad4d` | **INT_ADD** | `(unique, 0x1000015b, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 10 | `0x42ad4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 11 | `0x42ad4d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x42ad4d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x42ad4d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000015b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x42ad54` | **INT_ADD** | `(unique, 0x1000015f, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 15 | `0x42ad54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x42ad54` | **FLOAT_SUB** | `(unique, 0x1000001e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 17 | `0x42ad54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x42ad5e` | **INT_ADD** | `(unique, 0x10000163, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 19 | `0x42ad5e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 20 | `0x42ad5e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000163, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x42ad64` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 22 | `0x42ad64` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 23 | `0x42ad69` | **CALL** | `(unique, 0x10000167, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000032, 4), (unique, 0x1...` | Direct function call |
| 24 | `0x42ad69` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000167, 10)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x42ad6e` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 26 | `0x42ad6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x42ad6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x42ad71` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 29 | `0x42ad78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x42ad7a` | **INT_ADD** | `(unique, 0x10000175, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 31 | `0x42ad7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000175, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x42ad7d` | **CBRANCH** | `` | `(ram, 0x42ae92, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x42ad83` | **INT_ADD** | `(unique, 0x1000017d, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 34 | `0x42ad83` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x42ad86` | **INT_ADD** | `(unique, 0x10000181, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 36 | `0x42ad86` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000181, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x42ad8b` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 38 | `0x42ad94` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 39 | `0x42ad97` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 40 | `0x42ad9a` | **INT_ADD** | `(unique, 0x10000185, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 41 | `0x42ad9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 42 | `0x42ad9a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x42ad9a` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x42ad9a` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x42ad9a` | **MULTIEQUAL** | `(unique, 0x10000148, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x42ad9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000185, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x42ada2` | **INT_ADD** | `(unique, 0x10000189, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 48 | `0x42ada2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x42ada2` | **FLOAT_SUB** | `(unique, 0x1000004a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 50 | `0x42ada2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000189, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x42ada5` | **INT_ADD** | `(unique, 0x1000018d, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 52 | `0x42ada5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x42ada5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000018d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x42adab` | **INT_ADD** | `(unique, 0x10000191, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 55 | `0x42adab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x42adab` | **FLOAT_SUB** | `(unique, 0x10000096, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 57 | `0x42adab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x42adb2` | **FLOAT_MULT** | `(unique, 0x10000052, 4)` | `(unique, 0x10000096, 4), (unique, 0x1000004a, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x42adb4` | **INT_ADD** | `(unique, 0x10000195, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 60 | `0x42adb4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x42adb4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x42adba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000144, 4)` | Load value from memory address |
| 63 | `0x42adba` | **FLOAT_SUB** | `(unique, 0x1000007e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x42adbc` | **INT_ADD** | `(unique, 0x10000199, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 65 | `0x42adbc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 66 | `0x42adbc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x42adc2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000148, 4)` | Load value from memory address |
| 68 | `0x42adc2` | **FLOAT_SUB** | `(unique, 0x1000008a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x42adc4` | **FLOAT_MULT** | `(unique, 0x10000076, 4)` | `(unique, 0x1000008a, 4), (unique, 0x1000007e, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x42adc6` | **FLOAT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x10000076, 4), (unique, 0x10000052, 4)` | Floating-point addition |
| | | | | | |
| 71 | `0x42adc8` | **FLOAT_SQRT** | `(unique, 0x1000006e, 4)` | `(unique, 0x10000066, 4)` | Floating-point square root |
| | | | | | |
| 72 | `0x42add5` | **CALL** | `` | `(ram, 0x429a70, 8), (stack, 0x4, 4), (unique, 0xa900, 4),...` | Direct function call |
| | | | | | |
| 73 | `0x42adde` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000006e, 4), (const, 0x41200000, 4)` | Floating-point less-than |
| | | | | | |
| 74 | `0x42aded` | **CBRANCH** | `` | `(ram, 0x42ae86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x42adf3` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(stack, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 76 | `0x42adf3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x42adf3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42adf6` | **INT_ADD** | `(unique, 0x100001a1, 4)` | `(stack, 0x4, 4), (const, 0x44, 4)` | Integer addition |
| 79 | `0x42adf6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x42adf6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x42adfb` | **FLOAT_MULT** | `(unique, 0x100000fa, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 82 | `0x42adff` | **FLOAT_MULT** | `(unique, 0x100000d6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 83 | `0x42ae01` | **FLOAT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x100000d6, 4), (unique, 0x100000fa, 4)` | Floating-point addition |
| | | | | | |
| 84 | `0x42ae03` | **FLOAT_SQRT** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000da, 4)` | Floating-point square root |
| | | | | | |
| 85 | `0x42ae09` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e2, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 86 | `0x42ae14` | **CBRANCH** | `` | `(ram, 0x42ae86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x42ae16` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(stack, 0x4, 4), (const, 0x7d4, 4)` | Integer addition |
| 88 | `0x42ae16` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x42ae16` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x42ae1c` | **INT_ADD** | `(unique, 0x100001a9, 4)` | `(stack, 0x4, 4), (const, 0x9b0, 4)` | Integer addition |
| 91 | `0x42ae1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 92 | `0x42ae1c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x42ae22` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 94 | `0x42ae28` | **INT_ADD** | `(unique, 0x100001ad, 4)` | `(stack, 0x4, 4), (const, 0x9a8, 4)` | Integer addition |
| 95 | `0x42ae28` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x42ae28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x42ae33` | **CBRANCH** | `` | `(ram, 0x42ae6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x42ae35` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(stack, 0x4, 4), (const, 0x7d8, 4)` | Integer addition |
| 99 | `0x42ae35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 100 | `0x42ae35` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x42ae3b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 102 | `0x42ae46` | **CBRANCH** | `` | `(ram, 0x42ae6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x42ae48` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(stack, 0x4, 4), (const, 0x7dc, 4)` | Integer addition |
| 104 | `0x42ae48` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 105 | `0x42ae48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x42ae4e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 107 | `0x42ae59` | **CBRANCH** | `` | `(ram, 0x42ae6e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x42ae5b` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(stack, 0x4, 4), (const, 0x7e0, 4)` | Integer addition |
| 109 | `0x42ae5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 110 | `0x42ae5b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x42ae61` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| | | | | | |
| 112 | `0x42ae6c` | **CBRANCH** | `` | `(ram, 0x42ae86, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 113 | `0x42ae6e` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(stack, 0x4, 4), (const, 0x998, 4)` | Integer addition |
| 114 | `0x42ae6e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x42ae6e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x42ae74` | **INT_ADD** | `(unique, 0x100001c1, 4)` | `(stack, 0x4, 4), (const, 0x98c, 4)` | Integer addition |
| 117 | `0x42ae74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 118 | `0x42ae74` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 119 | `0x42ae7a` | **INT_ADD** | `(unique, 0x100001c5, 4)` | `(stack, 0x4, 4), (const, 0x990, 4)` | Integer addition |
| 120 | `0x42ae7a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 121 | `0x42ae7a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x42ae80` | **INT_ADD** | `(unique, 0x100001c9, 4)` | `(stack, 0x4, 4), (const, 0x994, 4)` | Integer addition |
| 123 | `0x42ae80` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 124 | `0x42ae80` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x42ae89` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 126 | `0x42ae8a` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 127 | `0x42ae8a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x42ae8d` | **BRANCH** | `` | `(ram, 0x42ad4d, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x42ae92` | **INT_ADD** | `(unique, 0x10000179, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 130 | `0x42ae92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000179, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x42ae9a` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 132 | `0x42ae9d` | **BRANCH** | `` | `(ram, 0x42ad9a, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BRANCH** | Unconditional jump to target address |