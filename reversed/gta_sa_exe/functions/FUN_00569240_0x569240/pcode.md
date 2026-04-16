# P-code Listing: `FUN_00569240`

> **Function:** `FUN_00569240` | **Entry:** `0x569240` | **Total ops:** 93

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008219f0` | `0x8219f0` | — | [method.md](../FUN_008219f0_0x8219f0/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `thunk_FUN_00408258` | `0x563470` | — | [method.md](../thunk_FUN_00408258_0x563470/method.md) | No |
| `FUN_00565300` | `0x565300` | — | [method.md](../FUN_00565300_0x565300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| uint | uint | — |
| undefined2 * | undefined2 | — |
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56924b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x569250` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 2 | `0x569256` | **FLOAT_ADD** | `(unique, 0x10000058, 4)` | `(unique, 0x10000054, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 3 | `0x56925c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000058, 4)` | P-code operation |
| | | | | | |
| 4 | `0x56925f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 5 | `0x56925f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x569264` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 7 | `0x569264` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x569269` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x569269` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x56926c` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x569276` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000074, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x56927c` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000078, 4)` | P-code operation |
| | | | | | |
| 13 | `0x56927f` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 14 | `0x56927f` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x569284` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 16 | `0x569284` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x68, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x56928d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 18 | `0x569292` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x569298` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 20 | `0x56929e` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x10000094, 4)` | P-code operation |
| | | | | | |
| 21 | `0x5692a1` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 22 | `0x5692a1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x5692a6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 24 | `0x5692a6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x8e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x5692ab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x5692ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x5692ae` | **FLOAT_MULT** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x5692b8` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (const, 0x42700000, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x5692be` | **FLOAT2FLOAT** | `(unique, 0xaa00, 8)` | `(unique, 0x100000b0, 4)` | P-code operation |
| | | | | | |
| 30 | `0x5692c1` | **CALL** | `` | `(ram, 0x8219f0, 8), (unique, 0xaa00, 8)` | Direct function call |
| 31 | `0x5692c1` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x5692c9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 33 | `0x5692c9` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x5692ce` | **INT_EQUAL** | `(register, 0x200, 1)` | `(ram, 0xb7cd78, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x5692db` | **CBRANCH** | `` | `(ram, 0x5692e6, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5692dd` | **INT_ADD** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 37 | `0x5692e4` | **BRANCH** | `` | `(ram, 0x5692f4, 1)` | Unconditional jump to target address |
| | | | | | |
| 38 | `0x5692e6` | **CALL** | `` | `(ram, 0x563470, 8)` | Direct function call |
| 39 | `0x5692e6` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x268, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 40 | `0x5692eb` | **COPY** | `(ram, 0xb7cd78, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x5692f4` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 42 | `0x5692fe` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 2)` | Store value to memory address |
| 43 | `0x5692fe` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x569307` | **INT_SLESSEQUAL** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001ba, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 45 | `0x569307` | **CBRANCH** | `` | `(ram, 0x5693e1, 1), (unique, 0x100001ae, 1)` | Conditional branch based on boolean condition |
| 46 | `0x569307` | **MULTIEQUAL** | `(unique, 0x100001af, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 47 | `0x569307` | **MULTIEQUAL** | `(unique, 0x100001b3, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x569307` | **CAST** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x56931e` | **INT_SLESSEQUAL** | `(unique, 0x19000, 1)` | `(unique, 0x100001be, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 50 | `0x56931e` | **CBRANCH** | `` | `(ram, 0x5693d0, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| 51 | `0x56931e` | **CAST** | `(unique, 0x100001be, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x569324` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100001af, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 53 | `0x569327` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 54 | `0x56932e` | **BRANCH** | `` | `(ram, 0x569334, 1)` | Unconditional jump to target address |
| 55 | `0x56932e` | **COPY** | `(unique, 0x100001b6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 56 | `0x569334` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100001b6, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x569334` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b3, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 58 | `0x569336` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 59 | `0x569339` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 60 | `0x569342` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x569344` | **PTRSUB** | `(unique, 0x10000182, 4)` | `(const, 0x0, 4), (const, 0xb992b8, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x569344` | **INT_MULT** | `(unique, 0x10000196, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 63 | `0x569344` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000196, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x56934b` | **CBRANCH** | `` | `(ram, 0x569369, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x569361` | **CALL** | `` | `(ram, 0x565300, 8), (unique, 0x6f00, 4), (stack, 0x4, 4),...` | Direct function call |
| 66 | `0x569361` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x182, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 67 | `0x569369` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 68 | `0x56936d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x56936f` | **CBRANCH** | `` | `(ram, 0x569390, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x569383` | **PTRSUB** | `(unique, 0x10000186, 4)` | `(const, 0x0, 4), (const, 0xb992bc, 4)` | Pointer subtraction or struct field offset access |
| 71 | `0x569383` | **INT_MULT** | `(unique, 0x1000019e, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 72 | `0x569383` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4), (unique, 0x1000019e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x569388` | **CALL** | `` | `(ram, 0x565300, 8), (unique, 0x6600, 4), (stack, 0x4, 4),...` | Direct function call |
| 74 | `0x569388` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x569390` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 76 | `0x569394` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x569396` | **CBRANCH** | `` | `(ram, 0x5693b7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x5693ab` | **PTRSUB** | `(unique, 0x1000018a, 4)` | `(const, 0x0, 4), (const, 0xb992c0, 4)` | Pointer subtraction or struct field offset access |
| 79 | `0x5693ab` | **INT_MULT** | `(unique, 0x100001a6, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 80 | `0x5693ab` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x1000018a, 4), (unique, 0x100001a6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x5693af` | **CALL** | `` | `(ram, 0x565300, 8), (register, 0x18, 4), (stack, 0x4, 4),...` | Direct function call |
| 82 | `0x5693af` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x201, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x5693b7` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 84 | `0x5693bf` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 85 | `0x5693c6` | **INT_SLESSEQUAL** | `(unique, 0x18c00, 1)` | `(unique, 0x100001c2, 4), (register, 0x0, 4)` | Signed integer less-than-or-equal (<=) |
| 86 | `0x5693c6` | **CBRANCH** | `` | `(ram, 0x569330, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5693c6` | **CAST** | `(unique, 0x100001c2, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x5693d0` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b3, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x5693d4` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x100001af, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 90 | `0x5693e1` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100001b3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x5693e8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 92 | `0x5693e8` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT2FLOAT** | P-code operation |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |