# P-code Listing: `FUN_00559fa0`

> **Function:** `FUN_00559fa0` | **Entry:** `0x559fa0` | **Total ops:** 63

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
| `FUN_00559fa0` | `0x559fa0` | — | [method.md](../FUN_00559fa0_0x559fa0/method.md) | No |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| ushort | ushort | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x559fac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Floating-point less-than |
| | | | | | |
| 1 | `0x559faf` | **CBRANCH** | `` | `(ram, 0x55a06b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x559fbb` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 3 | `0x559fbf` | **CBRANCH** | `` | `(ram, 0x559ff4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x559fc1` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x559fc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 6 | `0x559fc4` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x559fc4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000aa, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x559fcb` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0x100000d0, 4), (stack, 0x8, 4)` | Floating-point subtraction |
| 9 | `0x559fcb` | **CAST** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x559fd5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 11 | `0x559fd5` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x559fd5` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x559fd5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000ae, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x559fde` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000028, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 15 | `0x559fe1` | **CBRANCH** | `` | `(ram, 0x559feb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x559fe5` | **COPY** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x559feb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 18 | `0x559feb` | **MULTIEQUAL** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000030, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x559feb` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x559feb` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x559feb` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b2, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x559ff2` | **BRANCH** | `` | `(ram, 0x55a03e, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x559ff9` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 24 | `0x559ffc` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 25 | `0x559ffc` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x55a001` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 27 | `0x55a001` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009e, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 28 | `0x55a001` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000c4, 4)` | Load value from memory address |
| 29 | `0x55a001` | **PTRSUB** | `(unique, 0x1000009e, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x55a001` | **CAST** | `(unique, 0x100000c4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x55a008` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 32 | `0x55a00b` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| | | | | | |
| 33 | `0x55a011` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x55a011` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 35 | `0x55a011` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000c8, 4), (register, 0x...` | Store value to memory address |
| 36 | `0x55a011` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x55a011` | **PTRSUB** | `(unique, 0x100000a2, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x55a011` | **CAST** | `(unique, 0x100000c8, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x55a031` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 40 | `0x55a031` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x55a036` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x55a036` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000a6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x55a036` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000cc, 4), (register, 0x...` | Store value to memory address |
| 44 | `0x55a036` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0x167, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x55a036` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x55a036` | **CAST** | `(unique, 0x100000cc, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x55a03e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0xa5, 1)` | Integer equality comparison (==) |
| 48 | `0x55a03e` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 49 | `0x55a03e` | **MULTIEQUAL** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (ram, 0xb790b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x55a042` | **CBRANCH** | `` | `(ram, 0x55a066, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x55a044` | **INT2FLOAT** | `(unique, 0x10000099, 4)` | `(ram, 0xb790b4, 4)` | P-code operation |
| | | | | | |
| 52 | `0x55a04a` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000099, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 53 | `0x55a055` | **CBRANCH** | `` | `(ram, 0x55a066, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x55a05e` | **CALL** | `` | `(ram, 0x559fa0, 8), (const, 0x15, 4), (const, 0x41b80000, 4)` | Direct function call |
| 55 | `0x55a05e` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x55a066` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 57 | `0x55a066` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x55a066` | **INDIRECT** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x55a066` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |
| 60 | `0x55a066` | **MULTIEQUAL** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4), (ram, 0xb790b4, 4), (ram, 0xb790b4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x55a06b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 62 | `0x55a06b` | **COPY** | `(ram, 0xb790b4, 4)` | `(ram, 0xb790b4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |