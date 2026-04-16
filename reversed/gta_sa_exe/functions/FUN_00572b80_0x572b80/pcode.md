# P-code Listing: `FUN_00572b80`

> **Function:** `FUN_00572b80` | **Entry:** `0x572b80` | **Total ops:** 45

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00401e8a` | `0x401e8a` | — | [method.md](../FUN_00401e8a_0x401e8a/method.md) | No |
| `FUN_00572270` | `0x572270` | — | [method.md](../FUN_00572270_0x572270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| ushort | ushort | — |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572b80` | **COPY** | `(unique, 0x1000006a, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x572b84` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x572b8b` | **CBRANCH** | `` | `(ram, 0x572bee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x572b8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x572b90` | **CBRANCH** | `` | `(ram, 0x572c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x572b98` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x401e8a, 8)` | Direct function call |
| 6 | `0x572b98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x0, 4)` | Return from current function |
| 7 | `0x572b98` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x572b98` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x572bea` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x572bed` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x572bed` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x572bf5` | **COPY** | `(register, 0x18, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x572bf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x572bfa` | **CBRANCH** | `` | `(ram, 0x572c35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x572c04` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x18, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x572c04` | **MULTIEQUAL** | `(register, 0x18, 2)` | `(register, 0x18, 2), (register, 0x18, 2)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x572c04` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x572c0a` | **PTRSUB** | `(unique, 0x10000046, 4)` | `(const, 0x0, 4), (const, 0xba3798, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x572c0a` | **INT_MULT** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 20 | `0x572c0a` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x10000046, 4), (unique, 0x10000052, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x572c0f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x572c0f` | **PTRSUB** | `(unique, 0x1000004a, 4)` | `(const, 0x0, 4), (const, 0xba37a0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x572c0f` | **INT_MULT** | `(unique, 0x1000005a, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 24 | `0x572c0f` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004a, 4), (unique, 0x1000005a, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x572c12` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x572c14` | **CBRANCH** | `` | `(ram, 0x572c2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x572c16` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x572c16` | **PTRSUB** | `(unique, 0x1000004e, 4)` | `(const, 0x0, 4), (const, 0xba37a4, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x572c16` | **INT_MULT** | `(unique, 0x10000062, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0x572c16` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000004e, 4), (unique, 0x10000062, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x572c19` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x572c1b` | **CBRANCH** | `` | `(ram, 0x572c2f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x572c23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572270, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 34 | `0x572c23` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 35 | `0x572c2b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x572c2d` | **CBRANCH** | `` | `(ram, 0x572be7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x572c2f` | **INT_ADD** | `(register, 0x18, 2)` | `(register, 0x18, 2), (const, 0x1, 2)` | Integer addition |
| 38 | `0x572c2f` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x572c30` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 2), (unique, 0x1000006a, 2)` | Unsigned integer less-than (<) |
| | | | | | |
| 40 | `0x572c33` | **CBRANCH** | `` | `(ram, 0x572c04, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x572c35` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x572c38` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x572c3b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 44 | `0x572c3b` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |