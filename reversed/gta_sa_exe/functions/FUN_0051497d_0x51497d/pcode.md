# P-code Listing: `FUN_0051497d`

> **Function:** `FUN_0051497d` | **Entry:** `0x51497d` | **Total ops:** 298

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x67, 4)` | — | — | No |
| `FUN_00513e40` | `0x513e40` | — | [method.md](../FUN_00513e40_0x513e40/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| float10 | float10 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51497d` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x228, 4)` | Integer addition |
| 1 | `0x51497d` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 2 | `0x51497d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 3 | `0x51497d` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 4 | `0x51497d` | **COPY** | `(unique, 0x100002dd, 4)` | `(stack, 0x24, 4)` | Direct copy/assignment of a value |
| 5 | `0x51497d` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 6 | `0x51497d` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x514984` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 8 | `0x514984` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x51498a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 10 | `0x51498d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 11 | `0x51498d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x514993` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x0, 4), (const, 0x310, 4)` | Integer addition |
| 13 | `0x514993` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x514999` | **CALLOTHER** | `(unique, 0x100002ed, 10)` | `(const, 0x67, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 15 | `0x514999` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002ed, 10)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x51499b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x5149a6` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xb6ec14, 4)` | P-code operation |
| | | | | | |
| 18 | `0x5149ac` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 19 | `0x5149ac` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 20 | `0x5149b2` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 21 | `0x5149b4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x5149b6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 23 | `0x5149ba` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| | | | | | |
| 24 | `0x5149c0` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(ram, 0xb6ec10, 4)` | P-code operation |
| 25 | `0x5149c0` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 26 | `0x5149c6` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 27 | `0x5149c8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 28 | `0x5149ce` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0xc3efa4, 4)` | P-code operation |
| 29 | `0x5149ce` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 30 | `0x5149d4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x24, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 31 | `0x5149d4` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x5149d4` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x5149d4` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5149d6` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(register, 0x0, 4), (const, 0x314, 4)` | Integer addition |
| 35 | `0x5149d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x5149d6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x5149d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 38 | `0x5149d9` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5149d9` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5149d9` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5149d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5149dc` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(register, 0x0, 4), (const, 0x318, 4)` | Integer addition |
| 43 | `0x5149dc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x5149dc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x5149e3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 46 | `0x5149e3` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x5149e3` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x5149e3` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x5149e3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x24, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x5149e6` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 51 | `0x5149e6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x5149e6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5149e6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5149ea` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 55 | `0x5149f0` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x304, 4)` | Integer addition |
| 56 | `0x5149f0` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 57 | `0x5149f0` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x5149f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| | | | | | |
| 59 | `0x5149fb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 60 | `0x5149fb` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5149fb` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x5149fb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x5149fd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5149fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x514a00` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 66 | `0x514a00` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x514a00` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x514a00` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x514a00` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x514a03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x514a03` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x7d00, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x514a06` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 73 | `0x514a06` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x514a06` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x514a06` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x514a06` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x514a09` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 78 | `0x514a09` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x514a09` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x514a09` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x514a0d` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 82 | `0x514a13` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x180, 4)` | Integer addition |
| 83 | `0x514a13` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 84 | `0x514a13` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 85 | `0x514a13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x31, 2)` | Integer equality comparison (==) |
| 86 | `0x514a13` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 87 | `0x514a1c` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 88 | `0x514a1f` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x514a21` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1110, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 90 | `0x514a23` | **CBRANCH** | `` | `(ram, 0x514a38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x514a2e` | **CALL** | `` | `(ram, 0x513e40, 8), (stack, 0x28, 4)` | Direct function call |
| 92 | `0x514a2e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x514a2e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x514a2e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x514a2e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x514a2e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x514a2e` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x514a2e` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x514a2e` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x514a2e` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x514a2e` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x514a2e` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 103 | `0x514a33` | **BRANCH** | `` | `(ram, 0x514ac3, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x514a3a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x514a3e` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(unique, 0x6c00, 4), (const, 0x328, 4)` | Integer addition |
| 106 | `0x514a3e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x514a3e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 108 | `0x514a3e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 109 | `0x514a3e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x514a46` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(unique, 0x6c00, 4), (const, 0x32c, 4)` | Integer addition |
| 111 | `0x514a46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x514a46` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 113 | `0x514a46` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 114 | `0x514a46` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x514a4e` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x6c00, 4), (const, 0x330, 4)` | Integer addition |
| 116 | `0x514a4e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x514a4e` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 118 | `0x514a4e` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 119 | `0x514a4e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x514a54` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 121 | `0x514a58` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x28, 4)` | Load value from memory address |
| 122 | `0x514a58` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 123 | `0x514a58` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 124 | `0x514a5a` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 125 | `0x514a5a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x28, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 126 | `0x514a5a` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x514a5a` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x514a5a` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x514a5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x514a5c` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 131 | `0x514a5c` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| 132 | `0x514a5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x514a5f` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 134 | `0x514a5f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 135 | `0x514a5f` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x514a5f` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x514a5f` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x514a5f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x514a66` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x514a66` | **FLOAT_ADD** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 141 | `0x514a66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 142 | `0x514a69` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 143 | `0x514a69` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0x514a69` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x514a69` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x514a69` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x28, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x514a6c` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 148 | `0x514a6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x514a6c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 150 | `0x514a6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x514a70` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x514a76` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 153 | `0x514a78` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer addition |
| | | | | | |
| 154 | `0x514a7f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x304, 4)` | Integer addition |
| | | | | | |
| 155 | `0x514a86` | **CALL** | `(unique, 0x1000031f, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 156 | `0x514a86` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x514a86` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x514a86` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x514a86` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x514a86` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0xa900, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x514a86` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x514a86` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x514a86` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x514a86` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 165 | `0x514a86` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x514a86` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x514a86` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x514a94` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 169 | `0x514a94` | **FLOAT_MULT** | `(unique, 0x1000005d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 170 | `0x514a9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x514a9a` | **FLOAT_MULT** | `(unique, 0x10000081, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 172 | `0x514a9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x514aa1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 174 | `0x514aa1` | **FLOAT_MULT** | `(unique, 0x100000a9, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 175 | `0x514aa1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x514aaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4)` | Load value from memory address |
| 177 | `0x514aaa` | **FLOAT_ADD** | `(unique, 0x10000071, 4)` | `(unique, 0x1000005d, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 178 | `0x514aac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4), (unique, 0x10...` | Store value to memory address |
| 179 | `0x514aac` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x514aac` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x514aac` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x514aae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x514aae` | **FLOAT_ADD** | `(unique, 0x10000099, 4)` | `(unique, 0x10000081, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 184 | `0x514aae` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 185 | `0x514ab1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 186 | `0x514ab1` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x514ab1` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x514ab1` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x514ab1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 190 | `0x514ab8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 191 | `0x514ab8` | **FLOAT_ADD** | `(unique, 0x100000b5, 4)` | `(unique, 0x100000a9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 192 | `0x514ab8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x514abb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 194 | `0x514abb` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x514abb` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x514abb` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x3b9, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x514abb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x514abe` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| 199 | `0x514abe` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x514abe` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x514abe` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x514abe` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x514abe` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100000a9, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x514abe` | **INDIRECT** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x514abe` | **INDIRECT** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x514abe` | **INDIRECT** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x514abe` | **INDIRECT** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x514abe` | **INDIRECT** | `(stack, 0x24, 4)` | `(stack, 0x24, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x514abe` | **INDIRECT** | `(stack, 0x28, 4)` | `(stack, 0x28, 4), (const, 0x3c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 210 | `0x514ac3` | **MULTIEQUAL** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (ram, 0xb6ec10, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x514ac3` | **MULTIEQUAL** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (ram, 0xb6ec14, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x514ac3` | **MULTIEQUAL** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (ram, 0xc3efa4, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x514ac3` | **MULTIEQUAL** | `(stack, 0x14, 4)` | `(stack, 0x14, 4), (stack, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x514ac3` | **MULTIEQUAL** | `(stack, 0x18, 4)` | `(stack, 0x18, 4), (stack, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x514ac3` | **MULTIEQUAL** | `(stack, 0x1c, 4)` | `(stack, 0x1c, 4), (stack, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x514ac3` | **MULTIEQUAL** | `(stack, 0x20, 4)` | `(stack, 0x20, 4), (stack, 0x20, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x514ac7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4)` | Load value from memory address |
| 218 | `0x514ac7` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(stack, 0x18, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 219 | `0x514acd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 220 | `0x514acd` | **FLOAT_SUB** | `(unique, 0x100001b9, 4)` | `(stack, 0x1c, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 221 | `0x514acd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x514ad4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x514ad4` | **FLOAT_SUB** | `(unique, 0x100001dd, 4)` | `(stack, 0x20, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 224 | `0x514ad4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x514ad9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4)` | Load value from memory address |
| 226 | `0x514ad9` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000c5, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x514add` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x514add` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 229 | `0x514add` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x514ae0` | **FLOAT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100000d5, 4)` | Floating-point addition |
| | | | | | |
| 231 | `0x514ae4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x514ae4` | **FLOAT_MULT** | `(unique, 0x100001a1, 4)` | `(unique, 0x100001b9, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 233 | `0x514ae4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x514ae7` | **FLOAT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x100001a1, 4), (unique, 0x100000dd, 4)` | Floating-point addition |
| | | | | | |
| 235 | `0x514aef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4)` | Load value from memory address |
| 236 | `0x514aef` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x100000ed, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 237 | `0x514af3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x514af3` | **FLOAT_MULT** | `(unique, 0x10000125, 4)` | `(unique, 0x100000ed, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 239 | `0x514af3` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 240 | `0x514afc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x514afc` | **FLOAT_MULT** | `(unique, 0x10000119, 4)` | `(unique, 0x100000ed, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 242 | `0x514afc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 243 | `0x514b03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4)` | Load value from memory address |
| 244 | `0x514b03` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000131, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 245 | `0x514b05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002dd, 4), (unique, 0x10...` | Store value to memory address |
| 246 | `0x514b05` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x514b05` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x514b05` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 249 | `0x514b0b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 250 | `0x514b0b` | **FLOAT_ADD** | `(unique, 0x100001f5, 4)` | `(unique, 0x10000125, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 251 | `0x514b0b` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x514b0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 253 | `0x514b0e` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x514b0e` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x514b0e` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x514b0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0x514b15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 258 | `0x514b15` | **FLOAT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x10000119, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 259 | `0x514b15` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 260 | `0x514b1c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 261 | `0x514b1c` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x514b1c` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x514b1c` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x514b1c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x514b24` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4)` | Load value from memory address |
| 266 | `0x514b24` | **FLOAT_MULT** | `(unique, 0x1000018d, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 267 | `0x514b2a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 268 | `0x514b2a` | **FLOAT_MULT** | `(unique, 0x1000023d, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 269 | `0x514b2a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x514b35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 271 | `0x514b35` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(stack, 0x14, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 272 | `0x514b35` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x514b3e` | **FLOAT_ADD** | `(unique, 0x10000171, 4)` | `(unique, 0x10000149, 4), (unique, 0x1000018d, 4)` | Floating-point addition |
| | | | | | |
| 274 | `0x514b48` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100002e1, 4), (unique, 0x10...` | Store value to memory address |
| 275 | `0x514b48` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x514b48` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x514b48` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 278 | `0x514b4c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100002d9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 279 | `0x514b4c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 280 | `0x514b4c` | **INT_RIGHT** | `(unique, 0x100002d9, 4)` | `(unique, 0x10000323, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 281 | `0x514b4c` | **CAST** | `(unique, 0x10000323, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x514b4e` | **FLOAT_ADD** | `(unique, 0x10000221, 4)` | `(unique, 0x100001f5, 4), (unique, 0x1000023d, 4)` | Floating-point addition |
| | | | | | |
| 283 | `0x514b5e` | **FLOAT_ADD** | `(unique, 0x10000255, 4)` | `(unique, 0x10000231, 4), (unique, 0x10000249, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x514b62` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 285 | `0x514b62` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x514b62` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x514b62` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x514b62` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x514b6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 290 | `0x514b6d` | **INDIRECT** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x514b6d` | **INDIRECT** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x514b6d` | **INDIRECT** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x514b6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 294 | `0x514b75` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 295 | `0x514b75` | **COPY** | `(ram, 0xb6ec10, 4)` | `(ram, 0xb6ec10, 4)` | Direct copy/assignment of a value |
| 296 | `0x514b75` | **COPY** | `(ram, 0xb6ec14, 4)` | `(ram, 0xb6ec14, 4)` | Direct copy/assignment of a value |
| 297 | `0x514b75` | **COPY** | `(ram, 0xc3efa4, 4)` | `(ram, 0xc3efa4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |