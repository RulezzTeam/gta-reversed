# P-code Listing: `FUN_005c00c0`

> **Function:** `FUN_005c00c0` | **Entry:** `0x5c00c0` | **Total ops:** 126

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
| `FUN_004a8df0` | `0x4a8df0` | — | [method.md](../FUN_004a8df0_0x4a8df0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| undefined2 | undefined2 | — |
| undefined1 | undefined1 | — |
| int | int | — |
| float10 | float10 | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c00cd` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xbab378, 2), (const, 0x100, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x5c00d2` | **CBRANCH** | `` | `(ram, 0x5c021a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x5c00d8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xbab378, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x5c00db` | **INT_ADD** | `(register, 0x4, 2)` | `(ram, 0xbab378, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 4 | `0x5c00f2` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer multiplication |
| 5 | `0x5c00f2` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x5c00f2` | **PTRSUB** | `(unique, 0x1000007c, 4)` | `(const, 0x0, 4), (const, 0xbae1f8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5c00f9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000080, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 8 | `0x5c00f9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4), (stack, 0x4, 2)` | Store value to memory address |
| 9 | `0x5c00f9` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(register, 0x4, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5c00f9` | **PTRSUB** | `(unique, 0x10000080, 4)` | `(const, 0x0, 4), (const, 0xbae200, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c00f9` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x5c00fd` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000084, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 13 | `0x5c00fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (stack, 0x8, 2)` | Store value to memory address |
| 14 | `0x5c00fd` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x5c00fd` | **PTRSUB** | `(unique, 0x10000084, 4)` | `(const, 0x0, 4), (const, 0xbae202, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c00fd` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5c0101` | **INT_ADD** | `(unique, 0x100000b8, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 18 | `0x5c0101` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x5c0101` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x5c0104` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x5c0106` | **CBRANCH** | `` | `(ram, 0x5c0154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x5c0108` | **INT_ZEXT** | `(register, 0x8, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 23 | `0x5c010b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 24 | `0x5c010b` | **PTRSUB** | `(unique, 0x10000074, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c010b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000074, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5c0112` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x5c0112` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x5c0112` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x5c011d` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 30 | `0x5c011d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x5c011d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5c0134` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 33 | `0x5c0134` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x5c0134` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x5c014e` | **FLOAT_SUB** | `(unique, 0x10000023, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 36 | `0x5c0152` | **BRANCH** | `` | `(ram, 0x5c018c, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x5c0154` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 38 | `0x5c0157` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 39 | `0x5c0157` | **PTRSUB** | `(unique, 0x10000078, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c0157` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000078, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x5c015e` | **INT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x5c015e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x5c015e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x5c0166` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 45 | `0x5c0166` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x5c0166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x5c0186` | **FLOAT_ADD** | `(unique, 0x1000002b, 4)` | `(unique, 0x17200, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x5c018c` | **MULTIEQUAL** | `(unique, 0x10000027, 4)` | `(unique, 0x10000023, 4), (unique, 0x1000002b, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x5c0192` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 50 | `0x5c0192` | **INDIRECT** | `(register, 0x1100, 10)` | `(const, 0x0, 10), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x5c0192` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x5c019d` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x100000d0, 4)` | P-code operation |
| 53 | `0x5c019d` | **CAST** | `(unique, 0x100000d0, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x5c01a1` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 55 | `0x5c01a3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3ca3d70a, 4)` | P-code operation |
| 56 | `0x5c01a3` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 57 | `0x5c01b0` | **CBRANCH** | `` | `(ram, 0x5c01b4, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5c01b2` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 59 | `0x5c01b2` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 60 | `0x5c01b2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000d4, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x5c01b2` | **CAST** | `(unique, 0x100000d4, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5c01b4` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x5c01b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000088, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 64 | `0x5c01b8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 65 | `0x5c01b8` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 66 | `0x5c01b8` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x111, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x5c01b8` | **PTRSUB** | `(unique, 0x10000088, 4)` | `(const, 0x0, 4), (const, 0xbae204, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 68 | `0x5c01bb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 69 | `0x5c01bb` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x5c01c6` | **INT2FLOAT** | `(unique, 0x1000004f, 4)` | `(unique, 0x100000d5, 4)` | P-code operation |
| 71 | `0x5c01c6` | **CAST** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x5c01ca` | **FLOAT_SUB** | `(unique, 0x10000047, 4)` | `(unique, 0x10000027, 4), (unique, 0x1000004f, 4)` | Floating-point subtraction |
| | | | | | |
| 73 | `0x5c01ce` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3ca3d70a, 4), (unique, 0x10000047, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 74 | `0x5c01d9` | **CBRANCH** | `` | `(ram, 0x5c01dd, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5c01db` | **INT_ADD** | `(register, 0x4, 1)` | `(register, 0x4, 1), (const, 0x1, 1)` | Integer addition |
| 76 | `0x5c01db` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 77 | `0x5c01db` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x100000d9, 1)` | Zero-extend integer to a larger bit-width |
| 78 | `0x5c01db` | **CAST** | `(unique, 0x100000d9, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5c01dd` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x5c01e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 81 | `0x5c01e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 82 | `0x5c01e5` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 83 | `0x5c01e5` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x5c01e5` | **PTRSUB** | `(unique, 0x1000008c, 4)` | `(const, 0x0, 4), (const, 0xbae205, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x5c01ec` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000094, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 86 | `0x5c01ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x10, 1)` | Store value to memory address |
| 87 | `0x5c01ec` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x169, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5c01ec` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0xbae207, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x5c01ef` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000090, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 90 | `0x5c01ef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 1)` | Store value to memory address |
| 91 | `0x5c01ef` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5c01ef` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0xbae206, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 93 | `0x5c01f2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 94 | `0x5c01f2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 1)` | Store value to memory address |
| 95 | `0x5c01f2` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x16f, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5c01f2` | **PTRSUB** | `(unique, 0x100000a4, 4)` | `(const, 0x0, 4), (const, 0xbae20b, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x5c01f5` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 98 | `0x5c01f5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5c01f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x5c01f8` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000098, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 101 | `0x5c01f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 102 | `0x5c01f8` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5c01f8` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0xbae208, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 104 | `0x5c01fb` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(register, 0x4, 4), (const, 0x19, 4)` | Integer addition |
| 105 | `0x5c01fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 106 | `0x5c01fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x5c01fe` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000009c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 108 | `0x5c01fe` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 109 | `0x5c01fe` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5c01fe` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0xbae209, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 111 | `0x5c0201` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x1a, 4)` | Integer addition |
| 112 | `0x5c0201` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x5c0201` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5c0208` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 115 | `0x5c0208` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 116 | `0x5c0208` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5c0208` | **PTRSUB** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4), (const, 0xbae20a, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x5c020b` | **CALL** | `` | `(ram, 0x4a8df0, 8), (unique, 0x6f00, 4)` | Direct function call |
| 119 | `0x5c020b` | **INDIRECT** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 120 | `0x5c0211` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 121 | `0x5c0217` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x5c0217` | **COPY** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 123 | `0x5c021a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5c0220` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x5c0220` | **COPY** | `(ram, 0xbab378, 2)` | `(ram, 0xbab378, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_SUB** | Floating-point subtraction |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INT2FLOAT** | P-code operation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |