# P-code Listing: `FUN_004dc6d0`

> **Function:** `FUN_004dc6d0` | **Entry:** `0x4dc6d0` | **Total ops:** 112

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d88c0` | `0x4d88c0` | — | [method.md](../FUN_004d88c0_0x4d88c0/method.md) | No |
| `FUN_004d88a0` | `0x4d88a0` | — | [method.md](../FUN_004d88a0_0x4d88a0/method.md) | No |
| `FUN_004efe50` | `0x4efe50` | — | [method.md](../FUN_004efe50_0x4efe50/method.md) | No |
| `FUN_004ef2b0` | `0x4ef2b0` | — | [method.md](../FUN_004ef2b0_0x4ef2b0/method.md) | No |
| `FUN_004efb10` | `0x4efb10` | — | [method.md](../FUN_004efb10_0x4efb10/method.md) | No |
| `FUN_004ef660` | `0x4ef660` | — | [method.md](../FUN_004ef660_0x4ef660/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dc6d2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83beb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x4dc6dd` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 2 | `0x4dc6dd` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4dc6f3` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4dc6f5` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4dc702` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4dc709` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4d88c0, 8), (const, 0x33, 4), (const, 0x1f, 4)` | Direct function call |
| 7 | `0x4dc709` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x4dc709` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000100, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x4dc709` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x4dc709` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4dc709` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4dc709` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x4dc709` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4dc709` | **COPY** | `(unique, 0x10000100, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4dc70e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x4dc710` | **CBRANCH** | `` | `(ram, 0x4dc725, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x4dc71b` | **CALL** | `` | `(ram, 0x4d88a0, 8), (const, 0x33, 4), (const, 0x1f, 4)` | Direct function call |
| 18 | `0x4dc71b` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4dc71b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4dc71b` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x4dc71b` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x4dc71b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x4dc71b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x4dc71b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x4dc720` | **BRANCH** | `` | `(ram, 0x4dc826, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x4dc731` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(ram, 0xbd00f8, 4), (stack, 0x0, 4)` | Integer addition |
| 27 | `0x4dc731` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 28 | `0x4dc731` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 29 | `0x4dc731` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x4dc740` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 31 | `0x4dc742` | **INT2FLOAT** | `(unique, 0x10000066, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 32 | `0x4dc74b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc47a0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x4dc74d` | **FLOAT_ADD** | `(unique, 0x10000062, 4)` | `(unique, 0x10000066, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x4dc758` | **CBRANCH** | `` | `(ram, 0x4dc764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x4dc75a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4dc75a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc47a0000, 4)` | Integer equality comparison (==) |
| 37 | `0x4dc75a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x4dc75d` | **CBRANCH** | `` | `(ram, 0x4dc764, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x4dc75f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4dc75f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xc47a0000, 4)` | Integer equality comparison (==) |
| 41 | `0x4dc75f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x4dc762` | **CBRANCH** | `` | `(ram, 0x4dc79d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x4dc764` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x4dc766` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 45 | `0x4dc771` | **CBRANCH** | `` | `(ram, 0x4dc793, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x4dc773` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4dc773` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x4dc776` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 49 | `0x4dc781` | **CBRANCH** | `` | `(ram, 0x4dc793, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x4dc783` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x4dc783` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 52 | `0x4dc786` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 53 | `0x4dc791` | **CBRANCH** | `` | `(ram, 0x4dc79d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x4dc793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x4dc795` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x4dc795` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x4dc798` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x4dc798` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x4dc79b` | **BRANCH** | `` | `(ram, 0x4dc7c3, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x4dc7a5` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x4dc7b1` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4dc7bd` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x4dc7c1` | **COPY** | `(register, 0xc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x4dc7c3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4dc7c3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 66 | `0x4dc7c3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 67 | `0x4dc7c3` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x4dc7fe` | **CALL** | `` | `(ram, 0x4efe50, 8), (const, 0x1f, 4), (stack, 0xfffffffff...` | Direct function call |
| 69 | `0x4dc7fe` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4dc7fe` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4dc7fe` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4dc7fe` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4dc7fe` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4dc7fe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4dc7fe` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 76 | `0x4dc80e` | **CALL** | `` | `(ram, 0x4ef2b0, 8), (const, 0x1, 4), (register, 0xc, 1)` | Direct function call |
| 77 | `0x4dc80e` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4dc80e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4dc80e` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4dc80e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4dc80e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x4dc80e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x4dc80e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x4dc813` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 85 | `0x4dc821` | **CALL** | `` | `(ram, 0x4efb10, 8), (unique, 0x7600, 4)` | Direct function call |
| 86 | `0x4dc821` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4dc821` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4dc821` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x4dc821` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x4dc821` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x4dc821` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4dc821` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x4dc826` | **MULTIEQUAL** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (ram, 0xbd00f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 94 | `0x4dc826` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 95 | `0x4dc826` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff8...` | SSA phi-node: merge values from multiple contro... |
| 96 | `0x4dc826` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4dc826` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4dc826` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 99 | `0x4dc82a` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x4dc835` | **CALL** | `` | `(ram, 0x4ef660, 8)` | Direct function call |
| 101 | `0x4dc835` | **INDIRECT** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4dc835` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4dc835` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x4dc835` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x4dc835` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x4dc835` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4dc835` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x4dc844` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x4dc852` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 110 | `0x4dc852` | **COPY** | `(ram, 0xbd00f8, 4)` | `(ram, 0xbd00f8, 4)` | Direct copy/assignment of a value |
| 111 | `0x4dc852` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |