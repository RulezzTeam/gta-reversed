# P-code Listing: `__ld12told`

> **Function:** `__ld12told` | **Entry:** `0x832ba5` | **Total ops:** 51

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__RoundMan` | `0x8328f4` | — | [method.md](../RoundMan_0x8328f4/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| _LDBL12 * | _LDBL12 | [doc](../../types/structs/LDBL12/LDBL12.md) |
| _LDOUBLE * | _LDOUBLE | [doc](../../types/structs/LDOUBLE/LDOUBLE.md) |
| int | int | — |
| typedef INTRNCVT_STATUS enum_3272 | typedef INTRNCVT_STATUS enum_3272 | — |
| ushort | ushort | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x832bae` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x832bb4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000059, 4)` | Load value from memory address |
| 2 | `0x832bb4` | **PTRSUB** | `(unique, 0x10000024, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x832bb4` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0xa, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x832bb4` | **CAST** | `(unique, 0x10000059, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x832bbe` | **INT_AND** | `(register, 0x4, 2)` | `(unique, 0x17100, 2), (const, 0x8000, 2)` | Bitwise AND |
| | | | | | |
| 6 | `0x832bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000005d, 4)` | Load value from memory address |
| 7 | `0x832bc6` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x832bc6` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000002c, 4), (const, 0x6, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x832bc6` | **CAST** | `(unique, 0x1000005d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x832bcc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000061, 4)` | Load value from memory address |
| 11 | `0x832bcc` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x832bcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000034, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x832bcc` | **CAST** | `(unique, 0x10000061, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x832bcf` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000065, 4)` | Load value from memory address |
| 15 | `0x832bcf` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x832bcf` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x832bcf` | **CAST** | `(unique, 0x10000065, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x832bd2` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 19 | `0x832bd8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 20 | `0x832bdc` | **INT_AND** | `(register, 0x18, 2)` | `(unique, 0x17100, 2), (const, 0x7fff, 2)` | Bitwise AND |
| | | | | | |
| 21 | `0x832be5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8328f4, 8), (unique, 0x6600, 4), (const, 0x40, 4)` | Direct function call |
| 22 | `0x832be5` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x832be5` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x17200, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x832be5` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(register, 0x0, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x832be5` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x832bea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x832bee` | **CBRANCH** | `` | `(ram, 0x832bf8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x832bf0` | **COPY** | `(register, 0x4, 4)` | `(const, 0x80000000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 29 | `0x832bf5` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 30 | `0x832bf6` | **BRANCH** | `` | `(ram, 0x832bfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 31 | `0x832bfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 2), (const, 0x7fff, 2)` | Integer equality comparison (==) |
| 32 | `0x832bfb` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x832bfb` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x832c00` | **CBRANCH** | `` | `(ram, 0x832c09, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x832c02` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x832c09` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 37 | `0x832c0c` | **INT_OR** | `(register, 0x1c, 2)` | `(register, 0x4, 2), (register, 0x18, 2)` | Bitwise OR |
| | | | | | |
| 38 | `0x832c0e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000069, 4), (register, 0x...` | Store value to memory address |
| 39 | `0x832c0e` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x832c0e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x832c0e` | **CAST** | `(unique, 0x10000069, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x832c14` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000006d, 4), (register, 0x...` | Store value to memory address |
| 43 | `0x832c14` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x832c14` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004c, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 45 | `0x832c14` | **CAST** | `(unique, 0x1000006d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x832c19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000071, 4), (stack, 0xfff...` | Store value to memory address |
| 47 | `0x832c19` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x832c19` | **CAST** | `(unique, 0x10000071, 4)` | `(unique, 0x10000054, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x832c1b` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x832c20` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |