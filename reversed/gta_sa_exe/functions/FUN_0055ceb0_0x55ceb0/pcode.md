# P-code Listing: `FUN_0055ceb0`

> **Function:** `FUN_0055ceb0` | **Entry:** `0x55ceb0` | **Total ops:** 74

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00743cd0` | `0x743cd0` | — | [method.md](../FUN_00743cd0_0x743cd0/method.md) | No |
| `thunk_FUN_0156cf30` | `0x441390` | — | [method.md](../thunk_FUN_0156cf30_0x441390/method.md) | No |
| `FUN_0055c180` | `0x55c180` | — | [method.md](../FUN_0055c180_0x55c180/method.md) | No |
| `FUN_0055b980` | `0x55b980` | — | [method.md](../FUN_0055b980_0x55b980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ceb8` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743cd0, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x55ceb8` | **INDIRECT** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x55ceb8` | **INDIRECT** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x55cec2` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 4 | `0x55cec2` | **SUBPIECE** | `(register, 0x18, 2)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 5 | `0x55cec6` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x45, 4)` | Integer subtraction |
| | | | | | |
| 6 | `0x55cec9` | **CBRANCH** | `` | `(ram, 0x55ced7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x55cecb` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x55cece` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 9 | `0x55cece` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x55cece` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a7, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x55cece` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x55ced5` | **BRANCH** | `` | `(ram, 0x55cee1, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x55ced7` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 14 | `0x55ceda` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 15 | `0x55ceda` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000097, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 16 | `0x55ceda` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 17 | `0x55ceda` | **INT2FLOAT** | `(unique, 0x10000030, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 18 | `0x55ceda` | **PTRSUB** | `(unique, 0x10000097, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x55ceda` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x55cee1` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x55cee5` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x441390, 8)` | Direct function call |
| 22 | `0x55cee5` | **INDIRECT** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x55cee5` | **INDIRECT** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x55ceea` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x55ceec` | **CBRANCH** | `` | `(ram, 0x55cf90, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x55cef6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000002c, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x55cf01` | **CBRANCH** | `` | `(ram, 0x55cf90, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x55cf07` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6600, 4), (const, 0x4, 4)` | Integer multiplication |
| 29 | `0x55cf07` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 30 | `0x55cf07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| 31 | `0x55cf07` | **PTRSUB** | `(unique, 0x1000009b, 4)` | `(const, 0x0, 4), (const, 0xb78f40, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x55cf07` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x55cf0f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6600, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x55cf0f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x55cf0f` | **PTRSUB** | `(unique, 0x1000009f, 4)` | `(const, 0x0, 4), (const, 0xb78f40, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x55cf18` | **CALL** | `` | `(ram, 0x55c180, 8), (register, 0x0, 4), (unique, 0x17200, 4)` | Direct function call |
| 37 | `0x55cf18` | **INDIRECT** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x55cf18` | **INDIRECT** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x55cf25` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb79514, 4), (unique, 0x6600, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 40 | `0x55cf27` | **CBRANCH** | `` | `(ram, 0x55cf3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x55cf2a` | **COPY** | `(ram, 0xb79514, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 42 | `0x55cf31` | **COPY** | `(ram, 0xb79504, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x55cf3d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x55cf3d` | **COPY** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4)` | Direct copy/assignment of a value |
| 45 | `0x55cf3d` | **COPY** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x55cf44` | **INT2FLOAT** | `(unique, 0x10000092, 4)` | `(ram, 0xb79504, 4)` | P-code operation |
| | | | | | |
| 47 | `0x55cf4a` | **INT_SLESS** | `(register, 0x207, 1)` | `(ram, 0xb79504, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 48 | `0x55cf4c` | **CBRANCH** | `` | `(ram, 0x55cf54, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x55cf4e` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x10000092, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x55cf54` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x6600, 4), (const, 0x4, 4)` | Integer multiplication |
| 51 | `0x55cf54` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a3, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 52 | `0x55cf54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4)` | Load value from memory address |
| 53 | `0x55cf54` | **MULTIEQUAL** | `(unique, 0x10000082, 4)` | `(unique, 0x10000092, 4), (unique, 0x1000007e, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x55cf54` | **PTRSUB** | `(unique, 0x100000a3, 4)` | `(const, 0x0, 4), (const, 0xb78fc8, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x55cf54` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x55cf5d` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000082, 4)` | Floating-point less-than |
| | | | | | |
| 57 | `0x55cf60` | **CBRANCH** | `` | `(ram, 0x55cf82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x55cf62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bf, 4)` | Load value from memory address |
| 59 | `0x55cf62` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x55cf62` | **CAST** | `(unique, 0x100000bf, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x55cf6b` | **CALL** | `` | `(ram, 0x55b980, 8), (const, 0x1, 4), (register, 0x0, 4), ...` | Direct function call |
| 62 | `0x55cf6b` | **INDIRECT** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x55cf6b` | **INDIRECT** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x55cf75` | **COPY** | `(ram, 0xb79504, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x55cf81` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 66 | `0x55cf81` | **COPY** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4)` | Direct copy/assignment of a value |
| 67 | `0x55cf81` | **COPY** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x55cf89` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xb79504, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 69 | `0x55cf90` | **MULTIEQUAL** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4), (ram, 0xb79504, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x55cf90` | **MULTIEQUAL** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4), (ram, 0xb79514, 4), (ram, 0xb79514, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x55cf93` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x55cf93` | **COPY** | `(ram, 0xb79504, 4)` | `(ram, 0xb79504, 4)` | Direct copy/assignment of a value |
| 73 | `0x55cf93` | **COPY** | `(ram, 0xb79514, 4)` | `(ram, 0xb79514, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_SUB** | Integer subtraction |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |