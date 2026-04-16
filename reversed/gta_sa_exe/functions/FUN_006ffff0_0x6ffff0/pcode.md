# P-code Listing: `FUN_006ffff0`

> **Function:** `FUN_006ffff0` | **Entry:** `0x6ffff0` | **Total ops:** 75

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005674e0` | `0x5674e0` | — | [method.md](../FUN_005674e0_0x5674e0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 * | undefined4 | — |
| float * | float | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ffff3` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6ffff5` | **PTRSUB** | `(unique, 0x100000d3, 4)` | `(const, 0x0, 4), (const, 0xc3f6e8, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ffff5` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x700000` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x700000` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x700000` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x700000` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x700003` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x4, 4)` | Floating-point inequality comparison |
| | | | | | |
| 8 | `0x70000c` | **CBRANCH** | `` | `(ram, 0x70002d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x70000e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x70000e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x700011` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0x8, 4)` | Floating-point inequality comparison |
| | | | | | |
| 12 | `0x70001a` | **CBRANCH** | `` | `(ram, 0x70002d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x70001c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x70001e` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (stack, 0xc, 4)` | Floating-point inequality comparison |
| | | | | | |
| 15 | `0x700027` | **CBRANCH** | `` | `(ram, 0x7000c0, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x70002d` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x700030` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 18 | `0x700037` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc3f867, 4), (unique, 0x100000d7, 4)` | Signed integer less-than (<) |
| 19 | `0x700037` | **CBRANCH** | `` | `(ram, 0x700000, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 20 | `0x700037` | **CAST** | `(unique, 0x100000d7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x70003f` | **FLOAT_SUB** | `(unique, 0x10000029, 4)` | `(stack, 0xc, 4), (const, 0x41a00000, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x700051` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 23 | `0x700056` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x70005c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x700064` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5674e0, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 26 | `0x700064` | **INDIRECT** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x700064` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x700064` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x700064` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x700064` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x700064` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x70006c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 33 | `0x70006e` | **CBRANCH** | `` | `(ram, 0x7000d3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x70007c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0xfffffff...` | Store value to memory address |
| 35 | `0x70007c` | **PTRSUB** | `(unique, 0x10000083, 4)` | `(const, 0x0, 4), (const, 0xc3f050, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x70007c` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000083, 4), (ram, 0xc3f0d4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x700083` | **PTRSUB** | `(unique, 0x1000008b, 4)` | `(const, 0x0, 4), (const, 0xc3f6e0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x700083` | **INT_MULT** | `(unique, 0x100000b3, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x3, 4)` | Integer multiplication |
| 39 | `0x700083` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000008b, 4), (unique, 0x100000b3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x70008e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 41 | `0x700094` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 42 | `0x700094` | **PTRSUB** | `(unique, 0x1000008f, 4)` | `(const, 0x0, 4), (const, 0xc3f6e4, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x700094` | **INT_MULT** | `(unique, 0x100000bb, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x3, 4)` | Integer multiplication |
| 44 | `0x700094` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000008f, 4), (unique, 0x100000bb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x70009b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x70009c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8000001f, 4)` | Bitwise AND |
| 47 | `0x70009c` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000db, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 48 | `0x70009c` | **CAST** | `(unique, 0x100000db, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7000a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xc, 4)` | Store value to memory address |
| 50 | `0x7000a1` | **PTRSUB** | `(unique, 0x10000093, 4)` | `(const, 0x0, 4), (const, 0xc3f6e8, 4)` | Pointer subtraction or struct field offset access |
| 51 | `0x7000a1` | **INT_MULT** | `(unique, 0x100000c3, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x3, 4)` | Integer multiplication |
| 52 | `0x7000a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000093, 4), (unique, 0x100000c3, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x7000a4` | **CBRANCH** | `` | `(ram, 0x7000ab, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x7000a6` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 55 | `0x7000a7` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffffe0, 4)` | Bitwise OR |
| | | | | | |
| 56 | `0x7000aa` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 57 | `0x7000ab` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x7000b8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (stack, 0xffffffffff...` | Store value to memory address |
| 59 | `0x7000b8` | **INDIRECT** | `(ram, 0xc3f0d4, 4)` | `(unique, 0x100000cf, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7000b8` | **COPY** | `(unique, 0x100000cf, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 61 | `0x7000ba` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7000bf` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 63 | `0x7000bf` | **COPY** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7000c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 65 | `0x7000c0` | **PTRSUB** | `(unique, 0x10000087, 4)` | `(const, 0x0, 4), (const, 0xc3f050, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x7000c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000087, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7000cb` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x7000cb` | **INDIRECT** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x7000cd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 70 | `0x7000d2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 71 | `0x7000d2` | **COPY** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x7000d3` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x7000d8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 74 | `0x7000d8` | **COPY** | `(ram, 0xc3f0d4, 4)` | `(ram, 0xc3f0d4, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_OR** | Bitwise OR |
| **RETURN** | Return from current function |