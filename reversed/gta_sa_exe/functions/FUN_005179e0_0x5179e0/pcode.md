# P-code Listing: `FUN_005179e0`

> **Function:** `FUN_005179e0` | **Entry:** `0x5179e0` | **Total ops:** 179

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0050eae0` | `0x50eae0` | — | [method.md](../FUN_0050eae0_0x50eae0/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5179e5` | **INT2FLOAT** | `(unique, 0x10000151, 4)` | `(ram, 0xb7cb84, 4)` | P-code operation |
| | | | | | |
| 1 | `0x5179ee` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb7cb84, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x5179f3` | **CBRANCH** | `` | `(ram, 0x5179fb, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5179f5` | **FLOAT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x10000151, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 4 | `0x5179fb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 5 | `0x5179fb` | **MULTIEQUAL** | `(unique, 0x1000014d, 4)` | `(unique, 0x10000151, 4), (unique, 0x10000149, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x517a01` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x517a09` | **CALL** | `` | `(ram, 0x50eae0, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 8 | `0x517a09` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x517a09` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x517a09` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x517a09` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x517a0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x517a0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x15, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x517a11` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x517a11` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x517a14` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000189, 4), (unique, 0x1000018d, 4)` | Signed integer less-than-or-equal (<=) |
| 17 | `0x517a14` | **CBRANCH** | `` | `(ram, 0x517a2d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 18 | `0x517a14` | **CAST** | `(unique, 0x10000189, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 19 | `0x517a14` | **CAST** | `(unique, 0x1000018d, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x517a16` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x517a19` | **LOAD** | `(unique, 0x10000191, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x517a19` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000191, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x517a1b` | **LOAD** | `(unique, 0x10000195, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x517a1b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 25 | `0x517a1b` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000195, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x517a1e` | **LOAD** | `(unique, 0x10000199, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x517a1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 28 | `0x517a1e` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000199, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x517a2d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x517a2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x517a2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x517a2d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x517a2d` | **PTRADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x26, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x517a33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x517a33` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x517a36` | **INT_ADD** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| 37 | `0x517a36` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x517a36` | **FLOAT_SUB** | `(unique, 0x10000035, 4)` | `(unique, 0x100001a1, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 39 | `0x517a36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000019d, 4)` | Type cast without changing bit representation |
| 40 | `0x517a36` | **CAST** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x517a40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x517a40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x517a43` | **INT_ADD** | `(unique, 0x100001a5, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 44 | `0x517a43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 45 | `0x517a43` | **FLOAT_SUB** | `(unique, 0x10000041, 4)` | `(unique, 0x100001a9, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 46 | `0x517a43` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001a5, 4)` | Type cast without changing bit representation |
| 47 | `0x517a43` | **CAST** | `(unique, 0x100001a9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x517a4d` | **LOAD** | `(unique, 0x100001ad, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x517a4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 50 | `0x517a4d` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100001ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x517a54` | **INT_ADD** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Integer addition |
| 52 | `0x517a54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x517a54` | **FLOAT_SUB** | `(unique, 0x1000004d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 54 | `0x517a54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x517a63` | **INT_ADD** | `(unique, 0x100001b5, 4)` | `(unique, 0x17200, 4), (const, 0x19c, 4)` | Integer addition |
| 56 | `0x517a63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 57 | `0x517a63` | **FLOAT_SUB** | `(unique, 0x1000005d, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 58 | `0x517a63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x517a71` | **INT_ADD** | `(unique, 0x100001b9, 4)` | `(unique, 0x17200, 4), (const, 0x1a0, 4)` | Integer addition |
| 60 | `0x517a71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 61 | `0x517a71` | **FLOAT_SUB** | `(unique, 0x10000069, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 62 | `0x517a71` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x517a7f` | **INT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (const, 0x1a4, 4)` | Integer addition |
| 64 | `0x517a7f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x517a7f` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x517a7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x517a8e` | **CALL** | `(unique, 0x100001c1, 10)` | `(ram, 0x53cc70, 8), (unique, 0x10000035, 4), (unique, 0x1...` | Direct function call |
| 68 | `0x517a8e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x517a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x517a8e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x517a8e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x517a8e` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001c1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x517a93` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 74 | `0x517a93` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 75 | `0x517aa0` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 76 | `0x517aaa` | **FLOAT_MULT** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000035, 4), (unique, 0x10000035, 4)` | Floating-point multiplication |
| | | | | | |
| 77 | `0x517ab2` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000041, 4), (unique, 0x10000041, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x517ab6` | **FLOAT_ADD** | `(unique, 0x10000095, 4)` | `(unique, 0x100000a1, 4), (unique, 0x1000008d, 4)` | Floating-point addition |
| | | | | | |
| 79 | `0x517ab8` | **FLOAT_SQRT** | `(unique, 0x1000009d, 4)` | `(unique, 0x10000095, 4)` | Floating-point square root |
| | | | | | |
| 80 | `0x517abd` | **CALL** | `(unique, 0x100001cb, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000009d, 4), (unique, 0x1...` | Direct function call |
| 81 | `0x517abd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x517abd` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x517abd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x517abd` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x517abd` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001cb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x517ac2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 87 | `0x517ad0` | **CALL** | `(unique, 0x100001d5, 10)` | `(ram, 0x53cc70, 8), (unique, 0x1000005d, 4), (unique, 0x1...` | Direct function call |
| 88 | `0x517ad0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x517ad0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x517ad0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x517ad0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x517ad0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001d5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x517ad5` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| 94 | `0x517ad5` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 95 | `0x517ae2` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 96 | `0x517aec` | **FLOAT_MULT** | `(unique, 0x100000cd, 4)` | `(unique, 0x10000069, 4), (unique, 0x10000069, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x517af4` | **FLOAT_MULT** | `(unique, 0x100000e1, 4)` | `(unique, 0x1000005d, 4), (unique, 0x1000005d, 4)` | Floating-point multiplication |
| | | | | | |
| 98 | `0x517af8` | **FLOAT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000e1, 4), (unique, 0x100000cd, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x517afa` | **FLOAT_SQRT** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d5, 4)` | Floating-point square root |
| | | | | | |
| 100 | `0x517aff` | **CALL** | `(unique, 0x100001df, 10)` | `(ram, 0x53cc70, 8), (unique, 0x100000dd, 4), (unique, 0x1...` | Direct function call |
| 101 | `0x517aff` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x517aff` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x517aff` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x517aff` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x517aff` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001df, 10)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x517b04` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 107 | `0x517b08` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 108 | `0x517b0d` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 109 | `0x517b15` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 110 | `0x517b18` | **CBRANCH** | `` | `(ram, 0x517b24, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x517b1c` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 112 | `0x517b1c` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x517b22` | **BRANCH** | `` | `(ram, 0x517b37, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x517b24` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 115 | `0x517b24` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 116 | `0x517b2f` | **CBRANCH** | `` | `(ram, 0x517b37, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x517b31` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 118 | `0x517b31` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 119 | `0x517b37` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 120 | `0x517b37` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 121 | `0x517b3b` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| | | | | | |
| 122 | `0x517b3f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 123 | `0x517b41` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x40490fdb, 4)` | P-code operation |
| | | | | | |
| 124 | `0x517b49` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 125 | `0x517b4c` | **CBRANCH** | `` | `(ram, 0x517b58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x517b50` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 127 | `0x517b50` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 128 | `0x517b56` | **BRANCH** | `` | `(ram, 0x517b6b, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x517b58` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xc0490fdb, 4)` | P-code operation |
| 130 | `0x517b58` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 131 | `0x517b63` | **CBRANCH** | `` | `(ram, 0x517b6b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 132 | `0x517b65` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x40c90fdb, 4)` | P-code operation |
| 133 | `0x517b65` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 134 | `0x517b6b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10), (register...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x517b6f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x517b6f` | **FLOAT_SUB** | `(unique, 0x10000105, 4)` | `(unique, 0x1000014d, 4), (unique, 0x100001e9, 4)` | Floating-point subtraction |
| 137 | `0x517b6f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x517b6f` | **CAST** | `(unique, 0x100001e9, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 139 | `0x517b72` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x517b72` | **FLOAT_DIV** | `(unique, 0x10000109, 4)` | `(unique, 0x10000105, 4), (unique, 0x100001ed, 4)` | Floating-point division |
| 141 | `0x517b72` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 142 | `0x517b72` | **CAST** | `(unique, 0x100001ed, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x517b82` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000109, 4)` | Floating-point less-than |
| | | | | | |
| 144 | `0x517b85` | **CBRANCH** | `` | `(ram, 0x517b8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x517b87` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 146 | `0x517b8f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| 147 | `0x517b8f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x10000109, 4), (stack, 0xffffffffffffffcc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 148 | `0x517b97` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x43340000, 4)` | P-code operation |
| 149 | `0x517b97` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 150 | `0x517ba1` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(const, 0x43870000, 4)` | P-code operation |
| 151 | `0x517ba1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 152 | `0x517ba7` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3c8efa35, 4)` | P-code operation |
| 153 | `0x517ba7` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 154 | `0x517bad` | **CALLOTHER** | `(unique, 0x100001f1, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 155 | `0x517bad` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100001f1, 10)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x517baf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 157 | `0x517baf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 158 | `0x517bb5` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 159 | `0x517bb5` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 160 | `0x517bbd` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 161 | `0x517bbd` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 162 | `0x517bc1` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 163 | `0x517bc3` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 164 | `0x517bc3` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 165 | `0x517bc7` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 166 | `0x517bc7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 167 | `0x517bc7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x517bc9` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 169 | `0x517bc9` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 170 | `0x517bcd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 171 | `0x517bcf` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 172 | `0x517bcf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 173 | `0x517bd3` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 174 | `0x517bd3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 175 | `0x517bd3` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x517bd7` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0xffffffffffffffcc, 4)` | P-code operation |
| | | | | | |
| 177 | `0x517bde` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 178 | `0x517bde` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT2FLOAT** | P-code operation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_ADD** | Floating-point addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |