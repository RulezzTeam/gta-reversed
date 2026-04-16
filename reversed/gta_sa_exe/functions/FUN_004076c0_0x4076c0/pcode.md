# P-code Listing: `FUN_004076c0`

> **Function:** `FUN_004076c0` | **Entry:** `0x4076c0` | **Total ops:** 89

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00541d70` | `0x541d70` | — | [method.md](../FUN_00541d70_0x541d70/method.md) | No |
| `FUN_00590310` | `0x590310` | — | [method.md](../FUN_00590310_0x590310/method.md) | No |
| `thunk_FUN_01563850` | `0x4063e0` | — | [method.md](../thunk_FUN_01563850_0x4063e0/method.md) | No |
| `thunk_FUN_0156c2c0` | `0x406a20` | — | [method.md](../thunk_FUN_0156c2c0_0x406a20/method.md) | No |
| `FUN_00590320` | `0x590320` | — | [method.md](../FUN_00590320_0x590320/method.md) | No |
| `FUN_0040e170` | `0x40e170` | — | [method.md](../FUN_0040e170_0x40e170/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4076c1` | **CALL** | `` | `(ram, 0x541d70, 8)` | Direct function call |
| 1 | `0x4076c1` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 2 | `0x4076ce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b90, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x4076d0` | **CBRANCH** | `` | `(ram, 0x4077b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4076d6` | **CALL** | `` | `(ram, 0x590310, 8)` | Direct function call |
| 5 | `0x4076d6` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x4076db` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b90, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x4076e1` | **CBRANCH** | `` | `(ram, 0x4077b0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4076ee` | **INT_MULT** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (const, 0x98, 4)` | Integer multiplication |
| | | | | | |
| 9 | `0x4076f4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 10 | `0x4076f4` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x4076f4` | **PTRSUB** | `(unique, 0x100000a7, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4076f4` | **INT_MULT** | `(unique, 0x100000cb, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 13 | `0x4076f4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a7, 4), (unique, 0x100000cb, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x4076fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x4076fd` | **CBRANCH** | `` | `(ram, 0x407738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4076ff` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x407700` | **CBRANCH** | `` | `(ram, 0x407784, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x407706` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x407709` | **CBRANCH** | `` | `(ram, 0x40776b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x40770b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bf, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 21 | `0x40770b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000ef, 4)` | Load value from memory address |
| 22 | `0x40770b` | **PTRSUB** | `(unique, 0x100000bf, 4)` | `(const, 0x0, 4), (const, 0x8e4af0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x40770b` | **CAST** | `(unique, 0x100000ef, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x407711` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x407713` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c3, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x407713` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f3, 4), (register, 0x...` | Store value to memory address |
| 27 | `0x407713` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x407713` | **PTRSUB** | `(unique, 0x100000c3, 4)` | `(const, 0x0, 4), (const, 0x8e4af0, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x407713` | **CAST** | `(unique, 0x100000f3, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x407719` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4063e0, 8), (stack, 0x4, 4)` | Direct function call |
| 31 | `0x407719` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x407721` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x407726` | **CBRANCH** | `` | `(ram, 0x40777b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x407729` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4063e0, 8), (stack, 0x4, 4)` | Direct function call |
| 35 | `0x407729` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x407731` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x407736` | **CBRANCH** | `` | `(ram, 0x40776b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x407738` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000bb, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 39 | `0x407738` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000f7, 4)` | Load value from memory address |
| 40 | `0x407738` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x407738` | **PTRSUB** | `(unique, 0x100000bb, 4)` | `(const, 0x0, 4), (const, 0x8e4aec, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x407738` | **CAST** | `(unique, 0x100000f7, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x40773e` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b7, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 44 | `0x40773e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000fb, 4)` | Load value from memory address |
| 45 | `0x40773e` | **PTRSUB** | `(unique, 0x100000b7, 4)` | `(const, 0x0, 4), (const, 0x8e4ae8, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x40773e` | **CAST** | `(unique, 0x100000fb, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x407744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 48 | `0x407744` | **PTRSUB** | `(unique, 0x100000c7, 4)` | `(const, 0x0, 4), (const, 0x8e4cac, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x407744` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c7, 4), (stack, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x40774f` | **CALL** | `` | `(ram, 0x406a20, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 51 | `0x40774f` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 52 | `0x407757` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 4)` | Store value to memory address |
| 53 | `0x407757` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x407757` | **PTRSUB** | `(unique, 0x100000ab, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 55 | `0x407757` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 56 | `0x407757` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ab, 4), (unique, 0x100000d7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x407761` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffda...` | Store value to memory address |
| 58 | `0x407761` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x407761` | **PTRSUB** | `(unique, 0x100000b3, 4)` | `(const, 0x0, 4), (const, 0x8e4ae4, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x407761` | **INT_MULT** | `(unique, 0x100000df, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 61 | `0x407761` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4), (unique, 0x100000df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x40776b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0x8e4b90, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 63 | `0x40776b` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 64 | `0x407772` | **CBRANCH** | `` | `(ram, 0x4076f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x407776` | **CALL** | `` | `(ram, 0x590320, 8)` | Direct function call |
| 66 | `0x407776` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x407776` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x407776` | **COPY** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x40777b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfa, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x407780` | **CBRANCH** | `` | `(ram, 0x407738, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x407785` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x40e170, 8), (stack, 0x4, 4)` | Direct function call |
| 72 | `0x407785` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 73 | `0x40778d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x40778f` | **CBRANCH** | `` | `(ram, 0x407793, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x407793` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x407793` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 77 | `0x407793` | **PTRSUB** | `(unique, 0x100000af, 4)` | `(const, 0x0, 4), (const, 0x8e4ae0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x407793` | **INT_MULT** | `(unique, 0x100000e7, 4)` | `(stack, 0x4, 4), (const, 0x26, 4)` | Integer multiplication |
| 79 | `0x407793` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000af, 4), (unique, 0x100000e7, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x40779a` | **CBRANCH** | `` | `(ram, 0x4077a5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x40779d` | **CALL** | `` | `(ram, 0x40e170, 8), (stack, 0x4, 4)` | Direct function call |
| 82 | `0x40779d` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 83 | `0x4077a5` | **COPY** | `(ram, 0x8e4b90, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x4077b0` | **MULTIEQUAL** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4), (ram, 0x8e4b90, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 85 | `0x4077b1` | **CALL** | `` | `(ram, 0x590320, 8)` | Direct function call |
| 86 | `0x4077b1` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x4077b1` | **INDIRECT** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4077b1` | **COPY** | `(ram, 0x8e4b90, 4)` | `(ram, 0x8e4b90, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |