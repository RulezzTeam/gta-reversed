# P-code Listing: `FUN_0056e8a4`

> **Function:** `FUN_0056e8a4` | **Entry:** `0x56e8a4` | **Total ops:** 101

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541d70` | `0x541d70` | — | [method.md](../FUN_00541d70_0x541d70/method.md) | No |
| `FUN_0060a070` | `0x60a070` | — | [method.md](../FUN_0060a070_0x60a070/method.md) | No |
| `FUN_00601420` | `0x601420` | — | [method.md](../FUN_00601420_0x601420/method.md) | No |
| `FUN_0056dfb0` | `0x56dfb0` | — | [method.md](../FUN_0056dfb0_0x56dfb0/method.md) | No |
| `FUN_00539450` | `0x539450` | — | [method.md](../FUN_00539450_0x539450/method.md) | No |
| `FUN_007369e0` | `0x7369e0` | — | [method.md](../FUN_007369e0_0x7369e0/method.md) | No |
| `FUN_007399b0` | `0x7399b0` | — | [method.md](../FUN_007399b0_0x7399b0/method.md) | No |
| `FUN_005668f0` | `0x5668f0` | — | [method.md](../FUN_005668f0_0x5668f0/method.md) | No |
| `FUN_00566950` | `0x566950` | — | [method.md](../FUN_00566950_0x566950/method.md) | No |
| `thunk_FUN_01564640` | `0x45b150` | — | [method.md](../thunk_FUN_01564640_0x45b150/method.md) | No |
| `FUN_00609c80` | `0x609c80` | — | [method.md](../FUN_00609c80_0x609c80/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int * | int | — |
| uint * | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56e8a4` | **CALL** | `` | `(ram, 0x541d70, 8)` | Direct function call |
| 1 | `0x56e8a4` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x56e8a9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x56e8ab` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 4 | `0x56e8ab` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x56e8ab` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x400000, 4)` | Bitwise OR |
| 6 | `0x56e8ab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 7 | `0x56e8ab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x56e8b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x56e8b4` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 10 | `0x56e8b4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x56e8b4` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x40000, 4)` | Bitwise OR |
| 12 | `0x56e8b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 13 | `0x56e8b4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56e8bb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x56e8bd` | **INT_ADD** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 16 | `0x56e8bd` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x56e8bd` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x80000, 4)` | Bitwise OR |
| 18 | `0x56e8bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 19 | `0x56e8bd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x56e8c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x56e8c6` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 22 | `0x56e8c6` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x56e8c6` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x800000, 4)` | Bitwise OR |
| 24 | `0x56e8c6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 25 | `0x56e8c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x56e8cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x56e8cf` | **INT_ADD** | `(unique, 0x100000f1, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 28 | `0x56e8cf` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x56e8cf` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x100000, 4)` | Bitwise OR |
| 30 | `0x56e8cf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 31 | `0x56e8cf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x56e8d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x56e8d8` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 34 | `0x56e8d8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x56e8d8` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x200000, 4)` | Bitwise OR |
| 36 | `0x56e8d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 37 | `0x56e8d8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x56e8df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 39 | `0x56e8e1` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0x480, 4)` | Integer addition |
| 40 | `0x56e8e1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x56e8e1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x56e8e7` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 43 | `0x56e8e7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x56e8e7` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffffef, 4)` | Bitwise AND |
| 45 | `0x56e8e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 46 | `0x56e8e7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x56e8ed` | **CALL** | `` | `(ram, 0x60a070, 8)` | Direct function call |
| 48 | `0x56e8ed` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x56e8f2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x56e8f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x56e8f5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000101, 4), (const, 0x0, 4)` | Floating-point less-than |
| 52 | `0x56e8f5` | **CAST** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x56e900` | **CBRANCH** | `` | `(ram, 0x56e909, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x56e902` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 55 | `0x56e902` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x56e915` | **CALL** | `` | `(ram, 0x601420, 8), (const, 0x1, 4), (const, 0x0, 4)` | Direct function call |
| 57 | `0x56e915` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x56e91a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 59 | `0x56e921` | **CALL** | `(unique, 0x10000105, 4)` | `(ram, 0x56dfb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 60 | `0x56e921` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x56e921` | **COPY** | `(unique, 0x100000dd, 4)` | `(stack, 0x18, 4)` | Direct copy/assignment of a value |
| 62 | `0x56e921` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x56e92a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x56e934` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x56e934` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x56e937` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x56e937` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x56e945` | **CALL** | `` | `(ram, 0x539450, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 69 | `0x56e945` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x56e94a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x56e951` | **CALL** | `(unique, 0x10000109, 4)` | `(ram, 0x56dfb0, 8), (unique, 0x7600, 4)` | Direct function call |
| 72 | `0x56e951` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x56e951` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x56e956` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 75 | `0x56e964` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x56e964` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x56e967` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x56e967` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x56e970` | **CALL** | `` | `(ram, 0x7369e0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 80 | `0x56e970` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x56e975` | **CALL** | `` | `(ram, 0x7399b0, 8)` | Direct function call |
| 82 | `0x56e975` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x56e97c` | **CALL** | `` | `(ram, 0x5668f0, 8), (const, 0x0, 4)` | Direct function call |
| 84 | `0x56e97c` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 85 | `0x56e98b` | **CALL** | `(unique, 0x1000010d, 4)` | `(ram, 0x56dfb0, 8), (unique, 0x100000b1, 4)` | Direct function call |
| 86 | `0x56e98b` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x56e98b` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x56e98b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x56e990` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 90 | `0x56e99a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x56e99a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x56e99d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x56e99d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x56e9a6` | **CALL** | `` | `(ram, 0x566950, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 95 | `0x56e9a6` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x56e9ae` | **CALL** | `` | `(ram, 0x45b150, 8)` | Direct function call |
| 97 | `0x56e9ae` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 98 | `0x56e9b5` | **CALL** | `` | `(ram, 0x609c80, 8)` | Direct function call |
| 99 | `0x56e9b5` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x56e9bf` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |