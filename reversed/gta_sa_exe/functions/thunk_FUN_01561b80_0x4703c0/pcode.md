# P-code Listing: `thunk_FUN_01561b80`

> **Function:** `thunk_FUN_01561b80` | **Entry:** `0x4703c0` | **Total ops:** 91

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4703c0` | **COPY** | `(unique, 0x10000054, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x1561b8a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 4)` | Store value to memory address |
| 2 | `0x1561b8a` | **INDIRECT** | `(ram, 0xa43f5c, 4)` | `(ram, 0xa43f5c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x1561b8a` | **INDIRECT** | `(ram, 0x1560484, 4)` | `(ram, 0x1560484, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x1561b8a` | **INDIRECT** | `(ram, 0xa43f50, 1)` | `(ram, 0xa43f50, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 5 | `0x1561b98` | **COPY** | `(stack, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1561b9d` | **INT_SUB** | `(register, 0xc, 1)` | `(ram, 0xa43f50, 1), (const, 0x1, 1)` | Integer subtraction |
| 7 | `0x1561b9d` | **COPY** | `(unique, 0x10000058, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 8 | `0x1561b9d` | **COPY** | `(unique, 0x1000005c, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1561ba0` | **MULTIEQUAL** | `(unique, 0x1000005b, 1)` | `(unique, 0x10000058, 1), (unique, 0x10000059, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x1561ba0` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000060, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1561ba0` | **COPY** | `(register, 0xc, 1)` | `(unique, 0x1000005b, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x1561ba5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 13 | `0x1561baa` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x10000064, 4)` | Integer subtraction |
| 14 | `0x1561baa` | **CAST** | `(unique, 0x10000064, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x1561baf` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000068, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 16 | `0x1561baf` | **CBRANCH** | `` | `(ram, 0x1561bde, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x1561baf` | **CAST** | `(unique, 0x10000068, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x1561bb1` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000084, 4)` | Integer addition |
| 19 | `0x1561bb1` | **CAST** | `(unique, 0x10000084, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x1561bb6` | **INT_DIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Unsigned integer division |
| | | | | | |
| 21 | `0x1561bbb` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 22 | `0x1561bbb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000003b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 23 | `0x1561bbb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000088, 4)` | Load value from memory address |
| 24 | `0x1561bbb` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xa43cf8, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x1561bbb` | **CAST** | `(unique, 0x10000088, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x1561bc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43f5c, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 27 | `0x1561bc4` | **CBRANCH** | `` | `(ram, 0x1561bd2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 28 | `0x1561bc4` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 29 | `0x1561bc6` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x17200, 4), (ram, 0xa43f5c, 4)` | Signed integer less-than (<) |
| 30 | `0x1561bc6` | **CBRANCH** | `` | `(ram, 0x1561bce, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x1561bc6` | **COPY** | `(unique, 0x1000005a, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x1561bcc` | **BRANCH** | `` | `(ram, 0x1561ba0, 1)` | Unconditional jump to target address |
| 33 | `0x1561bcc` | **COPY** | `(unique, 0x10000059, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 34 | `0x1561bcc` | **COPY** | `(unique, 0x10000060, 4)` | `(unique, 0x10000090, 4)` | Direct copy/assignment of a value |
| 35 | `0x1561bcc` | **CAST** | `(unique, 0x10000090, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x1561bd5` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 37 | `0x1561bd5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000047, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 38 | `0x1561bd5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000008c, 4)` | Load value from memory address |
| 39 | `0x1561bd5` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xa43cfc, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x1561bd5` | **CAST** | `(unique, 0x1000008c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1561bdc` | **BRANCH** | `` | `(ram, 0x1561c20, 1)` | Unconditional jump to target address |
| | | | | | |
| 42 | `0x1561bde` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 43 | `0x1561be1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 44 | `0x1561be4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x1561be4` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x1000006c, 4)` | Load value from memory address |
| 46 | `0x1561be4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43f5c, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 47 | `0x1561be4` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xa43cf8, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x1561be4` | **CAST** | `(unique, 0x1000006c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x1561bea` | **CBRANCH** | `` | `(ram, 0x1561bf6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x1561bec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x1561bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000080, 4)` | Load value from memory address |
| 52 | `0x1561bec` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xa43cfc, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x1561bec` | **CAST** | `(unique, 0x10000080, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x1561bf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (unique, 0x17...` | Store value to memory address |
| 55 | `0x1561bf2` | **INDIRECT** | `(ram, 0x1560484, 4)` | `(ram, 0x1560484, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x1561bf4` | **BRANCH** | `` | `(ram, 0x1561c22, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x1561bfb` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x10000070, 4), (const, 0x8, 4)` | Integer multiplication |
| 58 | `0x1561bfb` | **CAST** | `(unique, 0x10000070, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x1561bfe` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x1561bfe` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000074, 4)` | Load value from memory address |
| 61 | `0x1561bfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa43f5c, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 62 | `0x1561bfe` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xa43cf8, 4)` | Pointer subtraction or struct field offset access |
| 63 | `0x1561bfe` | **CAST** | `(unique, 0x10000074, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1561c04` | **CBRANCH** | `` | `(ram, 0x1561c10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x1561c06` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 66 | `0x1561c06` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 67 | `0x1561c06` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xa43cfc, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x1561c06` | **CAST** | `(unique, 0x1000007c, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x1561c0c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (unique, 0x17...` | Store value to memory address |
| 70 | `0x1561c0c` | **INDIRECT** | `(ram, 0x1560484, 4)` | `(ram, 0x1560484, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x1561c0e` | **BRANCH** | `` | `(ram, 0x1561c22, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x1561c17` | **PTRADD** | `(register, 0x0, 4)` | `(ram, 0x1560484, 4), (const, 0xf1749, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x1561c1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000078, 4)` | Load value from memory address |
| 74 | `0x1561c1d` | **CAST** | `(unique, 0x10000078, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x1561c20` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000054, 4), (register, 0x...` | Store value to memory address |
| 76 | `0x1561c20` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x1561c20` | **INDIRECT** | `(ram, 0x1560484, 4)` | `(ram, 0x1560484, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x1561c22` | **MULTIEQUAL** | `(ram, 0x1560484, 4)` | `(ram, 0x1560484, 4), (ram, 0x1560484, 4), (ram, 0x1560484...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 79 | `0x1561c24` | **COPY** | `(ram, 0xa43f60, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x1561c2b` | **COPY** | `(ram, 0xa43f5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x1561c31` | **COPY** | `(ram, 0xa43f54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x1561c37` | **COPY** | `(ram, 0xa43f50, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x1561c3f` | **COPY** | `(ram, 0xa43f58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x1561c47` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 85 | `0x1561c47` | **COPY** | `(ram, 0xa43f50, 2)` | `(ram, 0xa43f50, 2)` | Direct copy/assignment of a value |
| 86 | `0x1561c47` | **COPY** | `(ram, 0xa43f54, 4)` | `(ram, 0xa43f54, 4)` | Direct copy/assignment of a value |
| 87 | `0x1561c47` | **COPY** | `(ram, 0xa43f58, 1)` | `(ram, 0xa43f58, 1)` | Direct copy/assignment of a value |
| 88 | `0x1561c47` | **COPY** | `(ram, 0xa43f5c, 4)` | `(ram, 0xa43f5c, 4)` | Direct copy/assignment of a value |
| 89 | `0x1561c47` | **COPY** | `(ram, 0xa43f60, 2)` | `(ram, 0xa43f60, 2)` | Direct copy/assignment of a value |
| 90 | `0x1561c47` | **COPY** | `(ram, 0x1560484, 4)` | `(ram, 0x1560484, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SUB** | Integer subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_DIV** | Unsigned integer division |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |