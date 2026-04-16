# P-code Listing: `FUN_00589270`

> **Function:** `FUN_00589270` | **Entry:** `0x589270` | **Total ops:** 75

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
| `FUN_00559af0` | `0x559af0` | — | [method.md](../FUN_00559af0_0x559af0/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_0058fea0` | `0x58fea0` | — | [method.md](../FUN_0058fea0_0x58fea0/method.md) | No |
| `FUN_00728640` | `0x728640` | — | [method.md](../FUN_00728640_0x728640/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 * | undefined4 | — |
| int | int | — |
| float | float | — |
| byte | byte | — |
| short | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x589270` | **COPY** | `(unique, 0x10000109, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x589273` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xbab1dc, 2), (const, 0x4, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x589282` | **CBRANCH** | `` | `(ram, 0x58928d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x589284` | **INT_AND** | `(unique, 0xada00, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x8, 1)` | Bitwise AND |
| 4 | `0x589284` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x589287` | **CBRANCH** | `` | `(ram, 0x58939f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x589292` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 7 | `0x5892a4` | **CALL** | `(register, 0x0, 2)` | `(ram, 0x821b40, 8)` | Direct function call |
| 8 | `0x5892a4` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x5892a4` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x5892a4` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 11 | `0x5892ad` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x9, 2), (register, 0x0, 2)` | Signed integer less-than (<) |
| 12 | `0x5892ad` | **CBRANCH** | `` | `(ram, 0x5892b8, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x5892af` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000109, 1), (const, 0x8, 1)` | Bitwise AND |
| 14 | `0x5892af` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x5892b2` | **CBRANCH** | `` | `(ram, 0x58939e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5892e0` | **CALL** | `` | `(ram, 0x559af0, 8), (const, 0xa, 4)` | Direct function call |
| 17 | `0x5892e0` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x5892e0` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x5892e0` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x5892ec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 21 | `0x5892ec` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5892ec` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5892ec` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5892f1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5892f1` | **PTRSUB** | `(unique, 0x100000f5, 4)` | `(const, 0x0, 4), (const, 0xb7cd98, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5892f1` | **INT_MULT** | `(unique, 0x100000fd, 4)` | `(stack, 0x4, 4), (const, 0x64, 4)` | Integer multiplication |
| 27 | `0x5892f1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000fd, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x5892f7` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x17200, 4), (const, 0x540, 4)` | Integer addition |
| 29 | `0x5892f7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x5892f7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x5892ff` | **FLOAT_MULT** | `(unique, 0x10000053, 4)` | `(unique, 0xa900, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x58930d` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f9, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 33 | `0x58930d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x58930d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 35 | `0x58930d` | **PTRSUB** | `(unique, 0x100000f9, 4)` | `(const, 0x0, 4), (const, 0xb7cee7, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x58931c` | **FLOAT_DIV** | `(unique, 0x10000057, 4)` | `(unique, 0x10000053, 4), (unique, 0x1000005b, 4)` | Floating-point division |
| 37 | `0x58931c` | **INT2FLOAT** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 38 | `0x589324` | **CALL** | `(unique, 0x1000010e, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 39 | `0x589324` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x589324` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x589324` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x589324` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x58932b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 44 | `0x589337` | **CALL** | `(unique, 0x10000112, 4)` | `(ram, 0x58fea0, 8), (unique, 0x7600, 4), (const, 0x0, 4)` | Direct function call |
| 45 | `0x589337` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x589337` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x589337` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x589337` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x589342` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x589344` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x58935f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8), (unique, 0x10000057, 4), (const, 0x0,...` | Direct function call |
| 52 | `0x58935f` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x58935f` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x58935f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x589364` | **INT2FLOAT** | `(unique, 0x100000ab, 4)` | `(stack, 0xc, 4)` | P-code operation |
| | | | | | |
| 56 | `0x589368` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x589378` | **INT2FLOAT** | `(unique, 0x100000f1, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 58 | `0x58937e` | **FLOAT_MULT** | `(unique, 0x100000d5, 4)` | `(unique, 0x100000f1, 4), (const, 0x3acccccd, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x589384` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(unique, 0x100000d5, 4), (const, 0x42da0000, 4)` | Floating-point multiplication |
| | | | | | |
| 60 | `0x58938a` | **FLOAT_SUB** | `(unique, 0x100000dd, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000e9, 4)` | Floating-point subtraction |
| 61 | `0x58938a` | **INT2FLOAT** | `(unique, 0x100000e9, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 62 | `0x58938e` | **FLOAT_ADD** | `(unique, 0x100000e1, 4)` | `(unique, 0x100000dd, 4), (unique, 0x100000e5, 4)` | Floating-point addition |
| 63 | `0x58938e` | **INT2FLOAT** | `(unique, 0x100000e5, 4)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 64 | `0x589395` | **CALL** | `` | `(ram, 0x728640, 8), (unique, 0x100000e1, 4), (unique, 0x1...` | Direct function call |
| 65 | `0x589395` | **INDIRECT** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x589395` | **INDIRECT** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x589395` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 68 | `0x58939f` | **MULTIEQUAL** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1), (ram, 0xb7cb4c, 1)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x58939f` | **MULTIEQUAL** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2), (ram, 0xbab1dc, 2)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x58939f` | **MULTIEQUAL** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (ram, 0xc17044, 4), (ram, 0xc17044, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 71 | `0x5893a3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 72 | `0x5893a3` | **COPY** | `(ram, 0xb7cb4c, 1)` | `(ram, 0xb7cb4c, 1)` | Direct copy/assignment of a value |
| 73 | `0x5893a3` | **COPY** | `(ram, 0xbab1dc, 2)` | `(ram, 0xbab1dc, 2)` | Direct copy/assignment of a value |
| 74 | `0x5893a3` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |