# P-code Listing: `thunk_FUN_01569840`

> **Function:** `thunk_FUN_01569840` | **Entry:** `0x481140` | **Total ops:** 83

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| bool | bool | — |
| ushort | ushort | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569845` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(stack, 0x4, 4), (const, 0x2e, 4)` | Integer addition |
| 1 | `0x1569845` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x1569845` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x1569848` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x156984a` | **CBRANCH** | `` | `(ram, 0x15698f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x1569850` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x1569852` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x1569855` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1569855` | **MULTIEQUAL** | `(unique, 0x10000024, 1)` | `(unique, 0x1000002c, 1), (unique, 0x10000025, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x1569857` | **CBRANCH** | `` | `(ram, 0x1569877, 1), (unique, 0x10000024, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x1569859` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 11 | `0x156985f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 12 | `0x156985f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 13 | `0x156985f` | **PTRSUB** | `(unique, 0x1000002f, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x156985f` | **INT_MULT** | `(unique, 0x10000053, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 15 | `0x156985f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002f, 4), (unique, 0x10000053, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x1569866` | **CBRANCH** | `` | `(ram, 0x156986c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1569868` | **COPY** | `(unique, 0x1000002b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x156986a` | **BRANCH** | `` | `(ram, 0x156986d, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x156986c` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 20 | `0x156986d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x19, 2)` | Unsigned integer less-than (<) |
| 21 | `0x156986d` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x156986d` | **MULTIEQUAL** | `(unique, 0x10000025, 1)` | `(unique, 0x1000002b, 1), (unique, 0x10000024, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 23 | `0x1569871` | **CBRANCH** | `` | `(ram, 0x1569855, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x1569875` | **CBRANCH** | `` | `(ram, 0x15698a8, 1), (unique, 0x10000025, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1569877` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| 26 | `0x1569877` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 27 | `0x1569884` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 28 | `0x1569884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 29 | `0x1569884` | **PTRSUB** | `(unique, 0x10000047, 4)` | `(const, 0x0, 4), (const, 0xa44a38, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x1569884` | **INT_MULT** | `(unique, 0x1000005b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 31 | `0x1569884` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000047, 4), (unique, 0x1000005b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x156988a` | **CBRANCH** | `` | `(ram, 0x15698ed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x1569890` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x1569890` | **PTRSUB** | `(unique, 0x10000033, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 35 | `0x1569890` | **INT_MULT** | `(unique, 0x10000063, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 36 | `0x1569890` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000033, 4), (unique, 0x10000063, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x156989a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 38 | `0x156989a` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0xa44a38, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x156989a` | **INT_MULT** | `(unique, 0x1000006b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 40 | `0x156989a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004b, 4), (unique, 0x1000006b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x15698a0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xfffffff...` | Store value to memory address |
| 42 | `0x15698a0` | **PTRSUB** | `(unique, 0x1000003f, 4)` | `(const, 0x0, 4), (const, 0xa44a34, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x15698a0` | **INT_MULT** | `(unique, 0x10000073, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 44 | `0x15698a0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003f, 4), (unique, 0x10000073, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x15698a7` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 46 | `0x15698a8` | **COPY** | `(register, 0x4, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x15698ac` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x15698ac` | **MULTIEQUAL** | `(unique, 0x10000026, 1)` | `(unique, 0x10000025, 1), (unique, 0x10000028, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 49 | `0x15698ae` | **CBRANCH** | `` | `(ram, 0x15698d0, 1), (unique, 0x10000026, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x15698b0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 51 | `0x15698b6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 52 | `0x15698b6` | **PTRSUB** | `(unique, 0x10000037, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x15698b6` | **INT_MULT** | `(unique, 0x1000007b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 54 | `0x15698b6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000037, 4), (unique, 0x1000007b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x15698bd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x15698bf` | **CBRANCH** | `` | `(ram, 0x15698c5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x15698c1` | **COPY** | `(unique, 0x1000002a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x15698c3` | **BRANCH** | `` | `(ram, 0x15698c6, 1)` | Unconditional jump to target address |
| | | | | | |
| 59 | `0x15698c5` | **INT_ADD** | `(register, 0x4, 2)` | `(register, 0x4, 2), (const, 0x1, 2)` | Integer addition |
| | | | | | |
| 60 | `0x15698c6` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x4, 2), (const, 0x19, 2)` | Unsigned integer less-than (<) |
| 61 | `0x15698c6` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x15698c6` | **MULTIEQUAL** | `(unique, 0x10000028, 1)` | `(unique, 0x1000002a, 1), (unique, 0x10000026, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x15698ca` | **CBRANCH** | `` | `(ram, 0x15698ac, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x15698ce` | **CBRANCH** | `` | `(ram, 0x15698f3, 1), (unique, 0x10000094, 1)` | Conditional branch based on boolean condition |
| 65 | `0x15698ce` | **BOOL_NEGATE** | `(unique, 0x10000094, 1)` | `(unique, 0x10000028, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 66 | `0x15698d0` | **MULTIEQUAL** | `(register, 0x4, 2)` | `(register, 0x4, 2), (register, 0x4, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 67 | `0x15698d4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 68 | `0x15698e1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 4)` | Store value to memory address |
| 69 | `0x15698e1` | **PTRSUB** | `(unique, 0x1000003b, 4)` | `(const, 0x0, 4), (const, 0xa44a30, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x15698e1` | **INT_MULT** | `(unique, 0x10000083, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 71 | `0x15698e1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003b, 4), (unique, 0x10000083, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x15698e7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 73 | `0x15698e7` | **PTRSUB** | `(unique, 0x1000004f, 4)` | `(const, 0x0, 4), (const, 0xa44a38, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x15698e7` | **INT_MULT** | `(unique, 0x1000008b, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 75 | `0x15698e7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004f, 4), (unique, 0x1000008b, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x15698ed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 77 | `0x15698ed` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0xa44a34, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x15698ed` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x15698ed` | **INT_MULT** | `(unique, 0x10000095, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer multiplication |
| 80 | `0x15698ed` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000043, 4), (unique, 0x10000095, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x15698f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 82 | `0x15698f5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |