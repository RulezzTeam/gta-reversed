# P-code Listing: `FUN_0055c415`

> **Function:** `FUN_0055c415` | **Entry:** `0x55c415` | **Total ops:** 36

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
| uint | uint | — |
| ushort | ushort | — |
| short | short | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55c415` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 1 | `0x55c41a` | **INT_ZEXT** | `(register, 0x18, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 2 | `0x55c41d` | **CBRANCH** | `` | `(ram, 0x55c428, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x55c41f` | **LOAD** | `(unique, 0x10000066, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 4 | `0x55c41f` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x55c41f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004a, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 6 | `0x55c41f` | **CAST** | `(unique, 0xa900, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x55c426` | **BRANCH** | `` | `(ram, 0x55c42f, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x55c428` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x55c428` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000046, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x55c428` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x10000062, 4)` | Load value from memory address |
| 11 | `0x55c428` | **INT2FLOAT** | `(unique, 0x10000027, 4)` | `(unique, 0xa300, 4)` | P-code operation |
| 12 | `0x55c428` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x55c428` | **CAST** | `(unique, 0x10000062, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x55c42f` | **MULTIEQUAL** | `(unique, 0x10000017, 4)` | `(unique, 0xa900, 4), (unique, 0x10000027, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x55c435` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000017, 4), (stack, 0x8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 16 | `0x55c438` | **CBRANCH** | `` | `(ram, 0x55c440, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 17 | `0x55c438` | **COPY** | `(unique, 0x1000005a, 4)` | `(unique, 0x10000017, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x55c43c` | **COPY** | `(unique, 0x1000005e, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x55c440` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x52, 2)` | Unsigned integer less-than (<) |
| 20 | `0x55c440` | **MULTIEQUAL** | `(unique, 0x1000001b, 4)` | `(unique, 0x1000005a, 4), (unique, 0x1000005e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x55c444` | **CBRANCH** | `` | `(ram, 0x55c453, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x55c446` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (unique, 0x100000...` | Store value to memory address |
| 23 | `0x55c446` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xb79380, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x55c446` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000004e, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x55c44e` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 26 | `0x55c44e` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| | | | | | |
| 27 | `0x55c453` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| | | | | | |
| 28 | `0x55c458` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 29 | `0x55c45b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 30 | `0x55c45b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000042, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x55c45b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006a, 4), (register, 0x...` | Store value to memory address |
| 32 | `0x55c45b` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xb78e20, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x55c45b` | **CAST** | `(unique, 0x1000006a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x55c463` | **CALL** | `` | `(ram, 0x559760, 8)` | Direct function call |
| 35 | `0x55c463` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |