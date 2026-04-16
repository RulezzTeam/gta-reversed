# P-code Listing: `FUN_00450fb0`

> **Function:** `FUN_00450fb0` | **Entry:** `0x450fb0` | **Total ops:** 202

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| char | char | — |
| byte | byte | — |
| float | float | — |
| undefined2 * | undefined2 | — |
| int * | int | — |
| float[3] | float[3 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x450fb7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 1 | `0x450fb7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000032e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x450fb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000346, 4)` | Load value from memory address |
| 3 | `0x450fb7` | **PTRSUB** | `(unique, 0x1000032e, 4)` | `(const, 0x0, 4), (const, 0x96fb94, 4)` | Pointer subtraction or struct field offset access |
| 4 | `0x450fb7` | **CAST** | `(unique, 0x10000346, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x450fc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x450fc7` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 7 | `0x450fc7` | **INT_ADD** | `(unique, 0x1000034a, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 8 | `0x450fc7` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000034a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x450fd2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 2)` | Store value to memory address |
| 10 | `0x450fd2` | **SUBPIECE** | `(register, 0x0, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x450fd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x450fd6` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x450fd9` | **INT_SEXT** | `(register, 0xc, 4)` | `(stack, 0x8, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 14 | `0x450fde` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x8, 2)` | Store value to memory address |
| 15 | `0x450fde` | **SUBPIECE** | `(register, 0x8, 2)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x450fe1` | **INT_MULT** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 17 | `0x450fe4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0xc, 4), (const, 0x4, 4)` | Integer multiplication |
| 18 | `0x450fe4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000322, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 19 | `0x450fe4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000034e, 4)` | Load value from memory address |
| 20 | `0x450fe4` | **PTRSUB** | `(unique, 0x10000322, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x450fe4` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x450feb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 23 | `0x450feb` | **INT_ADD** | `(unique, 0x10000352, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 24 | `0x450feb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 25 | `0x450feb` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 26 | `0x450feb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000352, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x450ff1` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 28 | `0x450ff4` | **INT_ADD** | `(unique, 0x10000356, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 29 | `0x450ff4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x450ff4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 31 | `0x450ff4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000356, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x450ff8` | **INT_ADD** | `(unique, 0x1000035a, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 33 | `0x450ff8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x450ff8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 35 | `0x450ff8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x451005` | **INT2FLOAT** | `(unique, 0x10000080, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 37 | `0x45100d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x45100d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000326, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x45100d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000035e, 4)` | Load value from memory address |
| 40 | `0x45100d` | **PTRSUB** | `(unique, 0x10000326, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 41 | `0x45100d` | **CAST** | `(unique, 0x1000035e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x451014` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 43 | `0x451017` | **FLOAT_MULT** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000080, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x45101d` | **INT2FLOAT** | `(unique, 0x10000130, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 45 | `0x451025` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0x10000130, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x45102b` | **INT2FLOAT** | `(unique, 0x1000013c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 47 | `0x45102f` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x1000013c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 48 | `0x451039` | **INT_ADD** | `(unique, 0x10000362, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 49 | `0x451039` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x451039` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 51 | `0x451039` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000362, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x45103d` | **INT_ADD** | `(unique, 0x10000366, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 53 | `0x45103d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x45103d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 55 | `0x45103d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000366, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x451041` | **INT_ADD** | `(unique, 0x1000036a, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 57 | `0x451041` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x451041` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x451041` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x451049` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 61 | `0x451051` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x1000007c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x451057` | **INT2FLOAT** | `(unique, 0x10000148, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 63 | `0x45105f` | **FLOAT_MULT** | `(unique, 0x10000144, 4)` | `(unique, 0x10000148, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 64 | `0x451069` | **INT2FLOAT** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 65 | `0x45106d` | **FLOAT_MULT** | `(unique, 0x10000150, 4)` | `(unique, 0x10000154, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x451077` | **FLOAT_SUB** | `(unique, 0x10000060, 4)` | `(unique, 0x10000074, 4), (unique, 0x1000003c, 4)` | Floating-point subtraction |
| | | | | | |
| 67 | `0x451081` | **FLOAT_SUB** | `(unique, 0x100000b0, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000088, 4)` | Floating-point subtraction |
| | | | | | |
| 68 | `0x45108b` | **FLOAT_SUB** | `(unique, 0x10000114, 4)` | `(unique, 0x10000150, 4), (unique, 0x10000138, 4)` | Floating-point subtraction |
| | | | | | |
| 69 | `0x451091` | **FLOAT_MULT** | `(unique, 0x1000010c, 4)` | `(unique, 0x10000114, 4), (unique, 0x10000114, 4)` | Floating-point multiplication |
| | | | | | |
| 70 | `0x451095` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000b0, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x451097` | **FLOAT_ADD** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000d0, 4), (unique, 0x1000010c, 4)` | Floating-point addition |
| | | | | | |
| 72 | `0x45109d` | **FLOAT_MULT** | `(unique, 0x100000fc, 4)` | `(unique, 0x10000060, 4), (unique, 0x10000060, 4)` | Floating-point multiplication |
| | | | | | |
| 73 | `0x4510a1` | **FLOAT_ADD** | `(unique, 0x100000e0, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100000d4, 4)` | Floating-point addition |
| | | | | | |
| 74 | `0x4510a3` | **FLOAT_SQRT** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000e0, 4)` | Floating-point square root |
| | | | | | |
| 75 | `0x4510b1` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000e8, 4), (const, 0x437f0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 76 | `0x4510b4` | **CBRANCH** | `` | `(ram, 0x4510c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x4510c1` | **INT_ADD** | `(unique, 0x1000036e, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x4510c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x4510c1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x4510c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x4510c9` | **INT_ADD** | `(unique, 0x10000372, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 82 | `0x4510c9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x4510c9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 84 | `0x4510c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000372, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x4510d1` | **INT2FLOAT** | `(unique, 0x100001a4, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 86 | `0x4510d9` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x100001a4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x4510ed` | **INT2FLOAT** | `(unique, 0x100001b0, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 88 | `0x4510f1` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x100001b0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 89 | `0x4510fb` | **INT_ADD** | `(unique, 0x10000376, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 90 | `0x4510fb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4510fb` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4510fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x45110b` | **INT2FLOAT** | `(unique, 0x100001a0, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 94 | `0x451113` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x100001a0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x451139` | **FLOAT_SUB** | `(unique, 0x10000184, 4)` | `(unique, 0x10000198, 4), (unique, 0x10000160, 4)` | Floating-point subtraction |
| | | | | | |
| 96 | `0x45116b` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 97 | `0x45116b` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x45116b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x10000184, 4), (unique, 0x10000060, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x45116b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x45116b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100001ac, 4), (unique, 0x10000138, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x451170` | **INT_EQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 102 | `0x451172` | **CBRANCH** | `` | `(ram, 0x45117e, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x451174` | **COPY** | `(register, 0x4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x451179` | **BRANCH** | `` | `(ram, 0x451287, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x45117e` | **INT_ADD** | `(unique, 0x1000037a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 106 | `0x45117e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x45117e` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 108 | `0x45117e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x451182` | **INT_ADD** | `(unique, 0x1000037e, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 110 | `0x451182` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x451182` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 112 | `0x451182` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000037e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x451186` | **INT_ADD** | `(unique, 0x10000382, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 114 | `0x451186` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x451186` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 116 | `0x451186` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x45118e` | **INT2FLOAT** | `(unique, 0x10000218, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 118 | `0x451196` | **FLOAT_MULT** | `(unique, 0x100001d4, 4)` | `(unique, 0x10000218, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 119 | `0x45119c` | **INT2FLOAT** | `(unique, 0x100002c8, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 120 | `0x4511a4` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x100002c8, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x4511aa` | **INT2FLOAT** | `(unique, 0x100002d4, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 122 | `0x4511ae` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(unique, 0x100002d4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 123 | `0x4511b8` | **INT_ADD** | `(unique, 0x10000386, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 124 | `0x4511b8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 125 | `0x4511b8` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x4511b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000386, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4511bc` | **INT_ADD** | `(unique, 0x1000038a, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 128 | `0x4511bc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4511bc` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x4511bc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4511c0` | **INT_ADD** | `(unique, 0x1000038e, 4)` | `(unique, 0x6c00, 4), (const, 0xc, 4)` | Integer addition |
| 132 | `0x4511c0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4511c0` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4511c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000038e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4511c8` | **INT2FLOAT** | `(unique, 0x10000214, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 136 | `0x4511d0` | **FLOAT_MULT** | `(unique, 0x1000020c, 4)` | `(unique, 0x10000214, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x4511d6` | **INT2FLOAT** | `(unique, 0x100002e0, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 138 | `0x4511de` | **FLOAT_MULT** | `(unique, 0x100002dc, 4)` | `(unique, 0x100002e0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x4511e8` | **INT2FLOAT** | `(unique, 0x100002ec, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 140 | `0x4511ec` | **FLOAT_MULT** | `(unique, 0x100002e8, 4)` | `(unique, 0x100002ec, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x4511f6` | **FLOAT_SUB** | `(unique, 0x100001f8, 4)` | `(unique, 0x1000020c, 4), (unique, 0x100001d4, 4)` | Floating-point subtraction |
| | | | | | |
| 142 | `0x451200` | **FLOAT_SUB** | `(unique, 0x10000248, 4)` | `(unique, 0x100002dc, 4), (unique, 0x10000220, 4)` | Floating-point subtraction |
| | | | | | |
| 143 | `0x45120a` | **FLOAT_SUB** | `(unique, 0x100002ac, 4)` | `(unique, 0x100002e8, 4), (unique, 0x100002d0, 4)` | Floating-point subtraction |
| | | | | | |
| 144 | `0x451210` | **FLOAT_MULT** | `(unique, 0x100002a4, 4)` | `(unique, 0x100002ac, 4), (unique, 0x100002ac, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x451214` | **FLOAT_MULT** | `(unique, 0x10000268, 4)` | `(unique, 0x10000248, 4), (unique, 0x10000248, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x451216` | **FLOAT_ADD** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000268, 4), (unique, 0x100002a4, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x45121c` | **FLOAT_MULT** | `(unique, 0x10000294, 4)` | `(unique, 0x100001f8, 4), (unique, 0x100001f8, 4)` | Floating-point multiplication |
| | | | | | |
| 148 | `0x451220` | **FLOAT_ADD** | `(unique, 0x10000278, 4)` | `(unique, 0x10000294, 4), (unique, 0x1000026c, 4)` | Floating-point addition |
| | | | | | |
| 149 | `0x451222` | **FLOAT_SQRT** | `(unique, 0x10000280, 4)` | `(unique, 0x10000278, 4)` | Floating-point square root |
| | | | | | |
| 150 | `0x451230` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000280, 4), (const, 0x437f0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 151 | `0x451233` | **CBRANCH** | `` | `(ram, 0x45123d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x45123d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x451244` | **CALL** | `` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 154 | `0x451244` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100001f8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x451244` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100002d0, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x451249` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 157 | `0x451252` | **CALL** | `` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 158 | `0x451252` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x451252` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x45127f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 161 | `0x45127f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x45127f` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x100001f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x45127f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x45127f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0x100002d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x451287` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| 166 | `0x451287` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(register, 0x4, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x45128e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 168 | `0x45128e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000332, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 169 | `0x45128e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000392, 4)` | Load value from memory address |
| 170 | `0x45128e` | **PTRSUB** | `(unique, 0x10000332, 4)` | `(const, 0x0, 4), (const, 0x96fcb4, 4)` | Pointer subtraction or struct field offset access |
| 171 | `0x45128e` | **CAST** | `(unique, 0x10000392, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 172 | `0x451295` | **INT_ADD** | `(unique, 0x10000396, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 173 | `0x451295` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x4, 1)` | Store value to memory address |
| 174 | `0x451295` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000396, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x451298` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 176 | `0x451298` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000336, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 177 | `0x451298` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000039a, 4)` | Load value from memory address |
| 178 | `0x451298` | **PTRSUB** | `(unique, 0x10000336, 4)` | `(const, 0x0, 4), (const, 0x96fdd4, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x451298` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x45129f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 181 | `0x4512a2` | **INT_ADD** | `(unique, 0x1000039e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 182 | `0x4512a2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| 183 | `0x4512a2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000039e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4512a6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 185 | `0x4512a6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000032a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 186 | `0x4512a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100003a2, 4)` | Load value from memory address |
| 187 | `0x4512a6` | **PTRSUB** | `(unique, 0x1000032a, 4)` | `(const, 0x0, 4), (const, 0x96f954, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x4512a6` | **CAST** | `(unique, 0x100003a2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 189 | `0x4512ad` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 190 | `0x4512ad` | **INT_ADD** | `(unique, 0x100003a6, 4)` | `(unique, 0x7100, 4), (register, 0xc, 4)` | Integer addition |
| 191 | `0x4512ad` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 192 | `0x4512b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| | | | | | |
| 193 | `0x4512b5` | **INT_ADD** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 194 | `0x4512b7` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 195 | `0x4512b9` | **INT_AND** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 196 | `0x4512bc` | **INT_XOR** | `(register, 0x4, 1)` | `(register, 0x4, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 197 | `0x4512be` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x4, 1)` | Store value to memory address |
| | | | | | |
| 198 | `0x4512c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 199 | `0x4512c4` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 200 | `0x4512c6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x18, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 201 | `0x4512ce` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |