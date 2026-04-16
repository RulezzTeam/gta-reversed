# P-code Listing: `FUN_00409210`

> **Function:** `FUN_00409210` | **Entry:** `0x409210` | **Total ops:** 155

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float * | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40921a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x40921d` | **FLOAT_MULT** | `(unique, 0x10000037, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x409226` | **FLOAT_ADD** | `(unique, 0x1000003b, 4)` | `(unique, 0x10000037, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x40922c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000003b, 4)` | P-code operation |
| | | | | | |
| 4 | `0x40922f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 5 | `0x409234` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 6 | `0x409239` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x409239` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x40923c` | **FLOAT_MULT** | `(unique, 0x1000005b, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x409246` | **FLOAT_ADD** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000005b, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 10 | `0x40924c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x1000005f, 4)` | P-code operation |
| | | | | | |
| 11 | `0x40924f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| | | | | | |
| 12 | `0x409257` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 13 | `0x409262` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x409266` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x40926a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x40926c` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000146, 4)` | Integer subtraction |
| 17 | `0x40926c` | **CAST** | `(unique, 0x10000146, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x409272` | **INT2FLOAT** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 19 | `0x409276` | **FLOAT_ABS** | `(unique, 0x10000077, 4)` | `(unique, 0x1000007b, 4)` | Floating-point absolute value |
| | | | | | |
| 20 | `0x409280` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x409284` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000077, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 22 | `0x409284` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000077, 4), (const, 0x40400000, 4)` | Floating-point equality comparison |
| | | | | | |
| 23 | `0x40928c` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 24 | `0x40928f` | **CBRANCH** | `` | `(ram, 0x40938c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x409299` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 26 | `0x40929f` | **INT2FLOAT** | `(unique, 0x10000093, 4)` | `(unique, 0x1000014a, 4)` | P-code operation |
| 27 | `0x40929f` | **CAST** | `(unique, 0x1000014a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4092a3` | **FLOAT_ABS** | `(unique, 0x1000008f, 4)` | `(unique, 0x10000093, 4)` | Floating-point absolute value |
| | | | | | |
| 29 | `0x4092a5` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000008f, 4), (const, 0x40400000, 4)` | Floating-point less-than |
| 30 | `0x4092a5` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000008f, 4), (const, 0x40400000, 4)` | Floating-point equality comparison |
| | | | | | |
| 31 | `0x4092ad` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x4092b0` | **CBRANCH** | `` | `(ram, 0x40938c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x4092ba` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000014e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x4092ba` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x4092ba` | **CAST** | `(unique, 0x1000014e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x4092bd` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 37 | `0x4092be` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000152, 4)` | Bitwise AND |
| 38 | `0x4092be` | **CAST** | `(unique, 0x10000152, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4092c7` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000156, 4)` | Signed integer less-than (<) |
| 40 | `0x4092c7` | **CBRANCH** | `` | `(ram, 0x4092ce, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4092c7` | **COPY** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 42 | `0x4092c7` | **CAST** | `(unique, 0x10000156, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4092c9` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x4092ce` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x10000142, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 45 | `0x4092d2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000015a, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 46 | `0x4092d2` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x4092d2` | **CAST** | `(unique, 0x1000015a, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x4092d5` | **INT_SUB** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 49 | `0x4092d6` | **INT_AND** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x1c, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x4092dd` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000015e, 4)` | Signed integer less-than (<) |
| 51 | `0x4092dd` | **CBRANCH** | `` | `(ram, 0x4092e4, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4092dd` | **COPY** | `(unique, 0x1000013e, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 53 | `0x4092dd` | **CAST** | `(unique, 0x1000015e, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4092df` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x4092e4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 56 | `0x4092e4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000013e, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x4092e7` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 58 | `0x4092e9` | **LOAD** | `(unique, 0x10000162, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x4092e9` | **PTRSUB** | `(unique, 0x100000ef, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4092e9` | **INT_MULT** | `(unique, 0x100000ff, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 61 | `0x4092e9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ef, 4), (unique, 0x100000ff, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 62 | `0x4092e9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x4092f0` | **INT_NOTEQUAL** | `(unique, 0x10000133, 1)` | `(unique, 0x1000012f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x4092f2` | **CBRANCH** | `` | `(ram, 0x40930e, 1), (unique, 0x10000133, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4092f2` | **MULTIEQUAL** | `(unique, 0x1000012f, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4092f4` | **LOAD** | `(unique, 0x10000166, 4)` | `(const, 0x1a1, 4), (unique, 0x1000012f, 4)` | Load value from memory address |
| 67 | `0x4092f4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x4092f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4092f6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x4092f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000af, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x4092f9` | **INT_AND** | `(unique, 0x100000af, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 72 | `0x4092fc` | **LOAD** | `(unique, 0x1000016a, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x4092fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 74 | `0x4092fc` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x4092ff` | **CBRANCH** | `` | `(ram, 0x409306, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x409301` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 77 | `0x409303` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 78 | `0x409303` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x409303` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 80 | `0x409303` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x409310` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 82 | `0x409315` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x409318` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000172, 4), (const, 0xf, 4)` | Bitwise AND |
| 84 | `0x409318` | **CAST** | `(unique, 0x10000172, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x40931b` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 86 | `0x409320` | **LOAD** | `(unique, 0x10000176, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 87 | `0x409320` | **PTRSUB** | `(unique, 0x100000f7, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x409320` | **INT_MULT** | `(unique, 0x1000010f, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 89 | `0x409320` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f7, 4), (unique, 0x1000010f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 90 | `0x409320` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x409327` | **INT_NOTEQUAL** | `(unique, 0x10000138, 1)` | `(unique, 0x10000134, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 92 | `0x409329` | **CBRANCH** | `` | `(ram, 0x40934a, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 93 | `0x409329` | **MULTIEQUAL** | `(unique, 0x10000134, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x409330` | **LOAD** | `(unique, 0x1000017a, 4)` | `(const, 0x1a1, 4), (unique, 0x10000134, 4)` | Load value from memory address |
| 95 | `0x409330` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x409332` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x409332` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x409335` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000bb, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x409335` | **INT_AND** | `(unique, 0x100000bb, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x409338` | **LOAD** | `(unique, 0x1000017e, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x409338` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000134, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 102 | `0x409338` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x40933b` | **CBRANCH** | `` | `(ram, 0x409342, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x40933d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 105 | `0x40933f` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 106 | `0x40933f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x40933f` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 108 | `0x40933f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x40934f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000186, 4)` | Signed integer less-than (<) |
| 110 | `0x40934f` | **CBRANCH** | `` | `(ram, 0x409356, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 111 | `0x40934f` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x409351` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x409356` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 114 | `0x40935b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000018a, 4)` | Signed integer less-than (<) |
| 115 | `0x40935b` | **CBRANCH** | `` | `(ram, 0x409362, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 116 | `0x40935b` | **CAST** | `(unique, 0x1000018a, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x40935d` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 118 | `0x409362` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 119 | `0x409362` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 120 | `0x409365` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 121 | `0x409367` | **LOAD** | `(unique, 0x1000018e, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 122 | `0x409367` | **PTRSUB** | `(unique, 0x100000f3, 4)` | `(const, 0x0, 4), (const, 0xb7d0bc, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x409367` | **INT_MULT** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 124 | `0x409367` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000f3, 4), (unique, 0x1000011f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 125 | `0x409367` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x40936e` | **INT_NOTEQUAL** | `(unique, 0x1000013d, 1)` | `(unique, 0x10000139, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x409370` | **CBRANCH** | `` | `(ram, 0x40938c, 1), (unique, 0x1000013d, 1)` | Conditional branch based on boolean condition |
| 128 | `0x409370` | **MULTIEQUAL** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 129 | `0x409372` | **LOAD** | `(unique, 0x10000192, 4)` | `(const, 0x1a1, 4), (unique, 0x10000139, 4)` | Load value from memory address |
| 130 | `0x409372` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x409374` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x409374` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x409377` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d3, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x409377` | **INT_AND** | `(unique, 0x100000d3, 4)` | `(unique, 0x17200, 4), (const, 0x2400, 4)` | Bitwise AND |
| | | | | | |
| 135 | `0x40937a` | **LOAD** | `(unique, 0x10000196, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x40937a` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 137 | `0x40937a` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x40937d` | **CBRANCH** | `` | `(ram, 0x409384, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x40937f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 140 | `0x409381` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 141 | `0x409381` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x409381` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 143 | `0x409381` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x40938c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 145 | `0x409390` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000019e, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 146 | `0x409390` | **CBRANCH** | `` | `(ram, 0x409280, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 147 | `0x409390` | **CAST** | `(unique, 0x1000019e, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x409396` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(unique, 0x100001a2, 4), (const, 0x1, 4)` | Integer addition |
| 149 | `0x409396` | **CAST** | `(unique, 0x100001a2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 150 | `0x409396` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 151 | `0x40939e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x100001aa, 4), (const, 0x78, 4)` | Signed integer less-than (<) |
| 152 | `0x40939e` | **CBRANCH** | `` | `(ram, 0x409266, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 153 | `0x40939e` | **CAST** | `(unique, 0x100001aa, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x4093ab` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ABS** | Floating-point absolute value |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |