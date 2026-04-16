# P-code Listing: `FUN_0055a0b0`

> **Function:** `FUN_0055a0b0` | **Entry:** `0x55a0b0` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00559760` | `0x559760` | — | [method.md](../FUN_00559760_0x559760/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| uint | uint | — |
| short | short | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55a0b4` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x55a0b9` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x55a0bc` | **CBRANCH** | `` | `(ram, 0x55a0c7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55a0be` | **LOAD** | `(unique, 0x100000ab, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x55a0be` | **PTRSUB** | `(unique, 0x1000007f, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x55a0be` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007f, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 6 | `0x55a0be` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x55a0c5` | **BRANCH** | `` | `(ram, 0x55a0ce, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x55a0c7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x55a0c7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000007b, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x55a0c7` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a7, 4)` | Load value from memory address |
| 11 | `0x55a0c7` | **INT2FLOAT** | `(unique, 0x1000002e, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 12 | `0x55a0c7` | **PTRSUB** | `(unique, 0x1000007b, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x55a0c7` | **CAST** | `(unique, 0x100000a7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x55a0ce` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000026, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 15 | `0x55a0ce` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(unique, 0xa900, 4), (unique, 0x1000002e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x55a0d9` | **CBRANCH** | `` | `(ram, 0x55a107, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x55a0db` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x55a0df` | **INT2FLOAT** | `(unique, 0x10000032, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 19 | `0x55a0e3` | **CBRANCH** | `` | `(ram, 0x55a0f2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x55a0e5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 21 | `0x55a0e5` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x55a0e5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x55a0ed` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 24 | `0x55a0ed` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 25 | `0x55a0f2` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 26 | `0x55a0f7` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 27 | `0x55a0fa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 28 | `0x55a0fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000006f, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 29 | `0x55a0fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000bb, 4), (register, 0x...` | Store value to memory address |
| 30 | `0x55a0fa` | **PTRSUB** | `(unique, 0x1000006f, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 31 | `0x55a0fa` | **CAST** | `(unique, 0x100000bb, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x55a102` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 33 | `0x55a102` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 34 | `0x55a107` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 35 | `0x55a10b` | **CBRANCH** | `` | `(ram, 0x55a116, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x55a10d` | **LOAD** | `(unique, 0x100000b3, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 37 | `0x55a10d` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x55a10d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000087, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 39 | `0x55a10d` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x55a114` | **BRANCH** | `` | `(ram, 0x55a11d, 1)` | Unconditional jump to target address |
| | | | | | |
| 41 | `0x55a116` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 42 | `0x55a116` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000077, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x55a116` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x100000af, 4)` | Load value from memory address |
| 44 | `0x55a116` | **INT2FLOAT** | `(unique, 0x10000056, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 45 | `0x55a116` | **PTRSUB** | `(unique, 0x10000077, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x55a116` | **CAST** | `(unique, 0x100000af, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x55a11d` | **MULTIEQUAL** | `(unique, 0x1000003e, 4)` | `(unique, 0xa900, 4), (unique, 0x10000056, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x55a11d` | **INT2FLOAT** | `(unique, 0x1000005a, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 49 | `0x55a125` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005a, 4), (unique, 0x1000003e, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 50 | `0x55a12e` | **CBRANCH** | `` | `(ram, 0x55a136, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 51 | `0x55a12e` | **COPY** | `(unique, 0x1000009f, 4)` | `(unique, 0x1000003e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x55a132` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000005a, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x55a136` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 54 | `0x55a136` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(unique, 0x1000009f, 4), (unique, 0x100000a3, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x55a13a` | **CBRANCH** | `` | `(ram, 0x55a149, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x55a13c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x55a13c` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x55a13c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008b, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x55a144` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 60 | `0x55a144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 61 | `0x55a149` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 62 | `0x55a14e` | **INT_SEXT** | `(register, 0x4, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 63 | `0x55a151` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 64 | `0x55a151` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000073, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 65 | `0x55a151` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4), (register, 0x...` | Store value to memory address |
| 66 | `0x55a151` | **PTRSUB** | `(unique, 0x10000073, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 67 | `0x55a151` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x55a159` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 69 | `0x55a159` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **INT2FLOAT** | P-code operation |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |