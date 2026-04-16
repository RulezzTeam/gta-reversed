# P-code Listing: `FUN_0072a640`

> **Function:** `FUN_0072a640` | **Entry:** `0x72a640` | **Total ops:** 60

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb6f03c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x72a64a` | **CBRANCH** | `` | `(ram, 0x72a651, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x72a64c` | **INT_ADD** | `(unique, 0x100000f2, 4)` | `(ram, 0xb6f03c, 4), (const, 0x30, 4)` | Integer addition |
| 3 | `0x72a64c` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x72a64f` | **BRANCH** | `` | `(ram, 0x72a656, 1)` | Unconditional jump to target address |
| | | | | | |
| 5 | `0x72a651` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xb6f02c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x72a651` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x72a656` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 8 | `0x72a656` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x72a658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x72a658` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x72a666` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x72a670` | **CBRANCH** | `` | `(ram, 0x72a686, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x72a672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x72a674` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x72a674` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x72a686` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x72a686` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x72a692` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x447a0000, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than |
| | | | | | |
| 19 | `0x72a695` | **CBRANCH** | `` | `(ram, 0x72a6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x72a6a3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44638000, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 21 | `0x72a6a6` | **CBRANCH** | `` | `(ram, 0x72a6b5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x72a6a8` | **COPY** | `(ram, 0xc81314, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 23 | `0x72a6b4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 24 | `0x72a6b4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 25 | `0x72a6b4` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 26 | `0x72a6c1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc4548000, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than |
| | | | | | |
| 27 | `0x72a6c4` | **CBRANCH** | `` | `(ram, 0x72a6f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x72a6ca` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x447a0000, 4)` | Floating-point less-than |
| | | | | | |
| 29 | `0x72a6d5` | **CBRANCH** | `` | `(ram, 0x72a6f5, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x72a6e3` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x44a00000, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 31 | `0x72a6e6` | **CBRANCH** | `` | `(ram, 0x72a6f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x72a6e8` | **COPY** | `(ram, 0xc81314, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x72a6f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 34 | `0x72a6f4` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 35 | `0x72a6f4` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 36 | `0x72a6f9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xc4b2c000, 4)` | Floating-point less-than |
| | | | | | |
| 37 | `0x72a704` | **CBRANCH** | `` | `(ram, 0x72a735, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x72a712` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0xc4110000, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than |
| | | | | | |
| 39 | `0x72a715` | **CBRANCH** | `` | `(ram, 0x72a735, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x72a71b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x44b2c000, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x72a726` | **CBRANCH** | `` | `(ram, 0x72a735, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x72a728` | **COPY** | `(ram, 0xc81314, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x72a734` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 44 | `0x72a734` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 45 | `0x72a734` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x72a741` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x437a0000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 47 | `0x72a744` | **CBRANCH** | `` | `(ram, 0x72a782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x72a74a` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x453b8000, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 49 | `0x72a755` | **CBRANCH** | `` | `(ram, 0x72a782, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x72a763` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xc53b8000, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 51 | `0x72a766` | **CBRANCH** | `` | `(ram, 0x72a782, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x72a76c` | **COPY** | `(ram, 0xc81314, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x72a775` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0xc4548000, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 54 | `0x72a780` | **CBRANCH** | `` | `(ram, 0x72a78b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x72a782` | **COPY** | `(ram, 0xc81314, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x72a78b` | **MULTIEQUAL** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2), (ram, 0xc81314, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x72a78e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 58 | `0x72a78e` | **COPY** | `(ram, 0xb6f03c, 4)` | `(ram, 0xb6f03c, 4)` | Direct copy/assignment of a value |
| 59 | `0x72a78e` | **COPY** | `(ram, 0xc81314, 2)` | `(ram, 0xc81314, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **FLOAT_LESS** | Floating-point less-than |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |