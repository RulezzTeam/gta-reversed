# P-code Listing: `FUN_00616000`

> **Function:** `FUN_00616000` | **Entry:** `0x616000` | **Total ops:** 70

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00614580` | `0x614580` | — | [method.md](../FUN_00614580_0x614580/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x616004` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(stack, 0x4, 4), (const, 0x2f, 4)` | Integer addition |
| 1 | `0x616004` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x616004` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x61600e` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x616011` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (ram, 0xb72914, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x616014` | **CBRANCH** | `` | `(ram, 0x61601a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x616016` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0xd, 1)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x616018` | **CBRANCH** | `` | `(ram, 0x616098, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x61601a` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(stack, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 9 | `0x61601a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x61601a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x61601d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| | | | | | |
| 12 | `0x61601f` | **CBRANCH** | `` | `(ram, 0x616098, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x616021` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 14 | `0x616021` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x616021` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x616024` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x616026` | **CBRANCH** | `` | `(ram, 0x61602d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x616028` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 19 | `0x616028` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x61602b` | **BRANCH** | `` | `(ram, 0x616030, 1)` | Unconditional jump to target address |
| | | | | | |
| 21 | `0x61602d` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 22 | `0x61602d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x616030` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 24 | `0x616034` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 25 | `0x616036` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 26 | `0x616036` | **FLOAT_SUB** | `(unique, 0x10000012, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x616038` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x616038` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x61603b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x61603b` | **FLOAT_SUB** | `(unique, 0x100000b6, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 31 | `0x61603b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x61603e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x61603e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x616041` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 35 | `0x616041` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x616041` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 37 | `0x616041` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x616045` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x616045` | **FLOAT_SUB** | `(unique, 0x1000008e, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 40 | `0x616045` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x616048` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6ac, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 42 | `0x616051` | **FLOAT_MULT** | `(unique, 0x10000086, 4)` | `(unique, 0x1000008e, 4), (unique, 0x1000008e, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x616053` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x616057` | **FLOAT_MULT** | `(unique, 0x100000a2, 4)` | `(unique, 0x100000b6, 4), (unique, 0x100000b6, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x616059` | **FLOAT_ADD** | `(unique, 0x1000007e, 4)` | `(unique, 0x100000a2, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| | | | | | |
| 46 | `0x61605d` | **FLOAT_MULT** | `(unique, 0x10000032, 4)` | `(unique, 0x10000012, 4), (unique, 0x10000012, 4)` | Floating-point multiplication |
| | | | | | |
| 47 | `0x61605f` | **FLOAT_ADD** | `(unique, 0x10000036, 4)` | `(unique, 0x10000032, 4), (unique, 0x1000007e, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x616061` | **FLOAT_SQRT** | `(unique, 0x1000003e, 4)` | `(unique, 0x10000036, 4)` | Floating-point square root |
| | | | | | |
| 49 | `0x616069` | **CBRANCH** | `` | `(ram, 0x61607e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x61606b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8cd6b0, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x616072` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 52 | `0x616074` | **CBRANCH** | `` | `(ram, 0x61607e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x616076` | **COPY** | `(unique, 0x10000072, 4)` | `(const, 0x42a00000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x61607c` | **BRANCH** | `` | `(ram, 0x616084, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x61607e` | **COPY** | `(unique, 0x1000006e, 4)` | `(const, 0x443b8000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x616084` | **MULTIEQUAL** | `(unique, 0x1000006a, 4)` | `(unique, 0x10000072, 4), (unique, 0x1000006e, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 57 | `0x616086` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000003e, 4), (unique, 0x1000006a, 4)` | Floating-point less-than |
| | | | | | |
| 58 | `0x61608f` | **CBRANCH** | `` | `(ram, 0x616098, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 59 | `0x616092` | **CALL** | `` | `(ram, 0x614580, 8), (stack, 0x4, 4)` | Direct function call |
| 60 | `0x616092` | **INDIRECT** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x616092` | **INDIRECT** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x616092` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x616098` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 64 | `0x616098` | **COPY** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2)` | Direct copy/assignment of a value |
| 65 | `0x616098` | **MULTIEQUAL** | `(ram, 0x8cd6ac, 2)` | `(ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2), (ram, 0x8cd6ac, 2...` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x616098` | **COPY** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2)` | Direct copy/assignment of a value |
| 67 | `0x616098` | **MULTIEQUAL** | `(ram, 0x8cd6b0, 2)` | `(ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2), (ram, 0x8cd6b0, 2...` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x616098` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 69 | `0x616098` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_LESS** | Floating-point less-than |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |