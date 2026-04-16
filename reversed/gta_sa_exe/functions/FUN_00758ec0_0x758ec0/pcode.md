# P-code Listing: `FUN_00758ec0`

> **Function:** `FUN_00758ec0` | **Entry:** `0x758ec0` | **Total ops:** 221

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007ed540` | `0x7ed540` | — | [method.md](../FUN_007ed540_0x7ed540/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0074e2b0` | `0x74e2b0` | — | [method.md](../FUN_0074e2b0_0x74e2b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| char * | char | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x758eca` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x758ed6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 2 | `0x758ed6` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x758ed6` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x758ed6` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x758ed6` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x758ed6` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x758ed6` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x758ed6` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x758ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x758ee0` | **CBRANCH** | `` | `(ram, 0x758eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x758ee2` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 12 | `0x758ee2` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x758ee5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 14 | `0x758ee5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x758ee5` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x758eee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 17 | `0x758eee` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 18 | `0x758eee` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |
| 19 | `0x758eee` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 20 | `0x758eee` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |
| 21 | `0x758eee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 22 | `0x758eee` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 23 | `0x758eee` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |
| 24 | `0x758eee` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 25 | `0x758ef3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 26 | `0x758efd` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (const, 0x10, 4)` | Integer multiplication |
| | | | | | |
| 27 | `0x758f00` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 28 | `0x758f02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x758f05` | **CBRANCH** | `` | `(ram, 0x758f10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x758f07` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x758f07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000014c, 4)` | Load value from memory address |
| 32 | `0x758f07` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 33 | `0x758f07` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 34 | `0x758f07` | **CAST** | `(unique, 0x1000014c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x758f0e` | **CBRANCH** | `` | `(ram, 0x758f1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x758f10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x758f13` | **CBRANCH** | `` | `(ram, 0x758f25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x758f15` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x758f15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000150, 4)` | Load value from memory address |
| 40 | `0x758f15` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 41 | `0x758f15` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x758f15` | **CAST** | `(unique, 0x10000150, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x758f1c` | **CBRANCH** | `` | `(ram, 0x758f25, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x758f22` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0x2, 4)` | Integer multiplication |
| 45 | `0x758f22` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 46 | `0x758f25` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x758f31` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 48 | `0x758f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x758f31` | **CALLIND** | `(unique, 0x10000158, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4), (const, 0x30502...` | Indirect (virtual/computed) function call |
| 50 | `0x758f31` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x758f31` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x758f31` | **INDIRECT** | `(stack, 0xfffffffffffffbe8, 4)` | `(stack, 0xfffffffffffffbe8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x758f31` | **INDIRECT** | `(stack, 0xfffffffffffffbec, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x758f31` | **INDIRECT** | `(stack, 0xfffffffffffffbf0, 4)` | `(stack, 0xfffffffffffffbf0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x758f31` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x758f31` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x758f31` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| 58 | `0x758f31` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000158, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x758f3c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x758f42` | **CBRANCH** | `` | `(ram, 0x759081, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x758f50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x758f53` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (stack, 0xffffffff...` | Store value to memory address |
| 63 | `0x758f53` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x758f53` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x758f55` | **SUBPIECE** | `(stack, 0xfffffffffffffbec, 2)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 66 | `0x758f5d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015c, 4), (stack, 0xfff...` | Store value to memory address |
| 67 | `0x758f5d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x758f5d` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x758f5d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x758f5d` | **CAST** | `(unique, 0x1000015c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x758f67` | **INT_MULT** | `(unique, 0x100000e0, 4)` | `(stack, 0xfffffffffffffbec, 4), (const, 0x3, 4)` | Integer multiplication |
| 72 | `0x758f67` | **PTRADD** | `(unique, 0x6c00, 4)` | `(unique, 0x6600, 4), (unique, 0x100000e0, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x758f75` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 74 | `0x758f75` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 75 | `0x758f75` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x758f79` | **INT_ADD** | `(unique, 0x10000168, 4)` | `(unique, 0x10000164, 4), (const, 0x6, 4)` | Integer addition |
| 77 | `0x758f79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17100, 2)` | Store value to memory address |
| 78 | `0x758f79` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x758f79` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x758f79` | **CAST** | `(unique, 0x10000164, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 81 | `0x758f79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000168, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x758f81` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 83 | `0x758f81` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x758f81` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x758f81` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 86 | `0x758f84` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 87 | `0x758f84` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x758f84` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x758f84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 90 | `0x758f96` | **INT_ADD** | `(unique, 0x1000016c, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc97b24, 4)` | Integer addition |
| 91 | `0x758f96` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 92 | `0x758f96` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 93 | `0x758f96` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 94 | `0x758f96` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x758f96` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x758f96` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000016c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x758f9a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000170, 4)` | Load value from memory address |
| 98 | `0x758f9a` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x758f9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 100 | `0x758f9a` | **CAST** | `(unique, 0x10000170, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x758f9e` | **INT_NOTEQUAL** | `(unique, 0x100000a1, 1)` | `(unique, 0x100000aa, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x758fa0` | **CBRANCH** | `` | `(ram, 0x759081, 1), (unique, 0x100000a1, 1)` | Conditional branch based on boolean condition |
| 103 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x10000099, 4)` | `(unique, 0x6600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 104 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x1000009d, 4)` | `(unique, 0x6c00, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 105 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000a2, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000a6, 4)` | `(unique, 0x10000140, 4), (stack, 0xfffffffffffffbf4, 4)` | SSA phi-node: merge values from multiple contro... |
| 107 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000aa, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000ae, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000b2, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000b6, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x758fa0` | **MULTIEQUAL** | `(unique, 0x100000ba, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x758fa0` | **COPY** | `(unique, 0x10000140, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x758fad` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffbf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 114 | `0x758fb3` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x100000aa, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 115 | `0x758fba` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 116 | `0x758fba` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000ae, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x758fba` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100000b2, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x758fba` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x100000a6, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x758fba` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(unique, 0x100000b6, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x758fba` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(unique, 0x100000ba, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x758fc2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x758fc4` | **CBRANCH** | `` | `(ram, 0x758ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x758fdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0xfffffff...` | Store value to memory address |
| 124 | `0x758fdb` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x758fdb` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x758fdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x758fde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e2b0, 8), (stack, 0xc, 4), (stack, 0xffffffffff...` | Direct function call |
| 128 | `0x758fde` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x758fde` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x758fde` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x758fde` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x758fde` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 133 | `0x758fea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 134 | `0x758fea` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x758fea` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x758fea` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x758fed` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000099, 4), (unique, 0x10...` | Store value to memory address |
| 138 | `0x758fed` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x758fed` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x758fed` | **CAST** | `(unique, 0x10000174, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x758ff2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 142 | `0x758ff4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x758ff6` | **CBRANCH** | `` | `(ram, 0x759001, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x758ff8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 145 | `0x758ff8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000178, 4)` | Load value from memory address |
| 146 | `0x758ff8` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 147 | `0x758ff8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 148 | `0x758ff8` | **CAST** | `(unique, 0x10000178, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x758fff` | **CBRANCH** | `` | `(ram, 0x75900e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x759001` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Integer equality comparison (==) |
| | | | | | |
| 151 | `0x759003` | **CBRANCH** | `` | `(ram, 0x759072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x759005` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 153 | `0x759005` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000017c, 4)` | Load value from memory address |
| 154 | `0x759005` | **INT_AND** | `(unique, 0xade00, 4)` | `(unique, 0x17200, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 155 | `0x759005` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 156 | `0x759005` | **CAST** | `(unique, 0x1000017c, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x75900c` | **CBRANCH** | `` | `(ram, 0x759072, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x75900e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x75900e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x759011` | **INT_NOTEQUAL** | `(unique, 0x1000011c, 1)` | `(unique, 0x10000118, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 161 | `0x759013` | **CBRANCH** | `` | `(ram, 0x75906e, 1), (unique, 0x1000011c, 1)` | Conditional branch based on boolean condition |
| 162 | `0x759013` | **MULTIEQUAL** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x759013` | **MULTIEQUAL** | `(unique, 0x1000011d, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100000cb, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x759013` | **MULTIEQUAL** | `(unique, 0x10000121, 4)` | `(ram, 0xc9b8c0, 4), (unique, 0x100000cf, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x759013` | **MULTIEQUAL** | `(unique, 0x10000125, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x759013` | **MULTIEQUAL** | `(unique, 0x10000129, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 167 | `0x759013` | **MULTIEQUAL** | `(unique, 0x1000012d, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 168 | `0x759013` | **MULTIEQUAL** | `(unique, 0x10000131, 4)` | `(unique, 0x1000009d, 4), (unique, 0x100000c3, 4)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x759013` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(unique, 0x10000144, 4), (unique, 0x10000148, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x759013` | **COPY** | `(unique, 0x10000144, 4)` | `(unique, 0x100000a2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x759015` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0xff, 4), (unique, 0x10000118, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 172 | `0x75901b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x759021` | **CBRANCH** | `` | `(ram, 0x759028, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 174 | `0x759021` | **COPY** | `(unique, 0x1000013c, 4)` | `(unique, 0x10000118, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x759023` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x759028` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000013c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x75902f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 178 | `0x759036` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffc00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x75903d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7ed540, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 180 | `0x75903d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x1000011d, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x75903d` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x10000121, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x75903d` | **INDIRECT** | `(stack, 0xfffffffffffffbf4, 4)` | `(unique, 0x10000125, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x75903d` | **INDIRECT** | `(stack, 0xfffffffffffffbf8, 4)` | `(unique, 0x10000129, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x75903d` | **INDIRECT** | `(stack, 0xfffffffffffffbfc, 4)` | `(unique, 0x1000012d, 4), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 185 | `0x759045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 186 | `0x759047` | **CBRANCH** | `` | `(ram, 0x758ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x75904d` | **INT_SUB** | `(register, 0x14, 4)` | `(unique, 0x10000118, 4), (register, 0x1c, 4)` | Integer subtraction |
| | | | | | |
| 188 | `0x75904f` | **INT_NOTEQUAL** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 189 | `0x759051` | **CBRANCH** | `` | `(ram, 0x759062, 1), (unique, 0x100000c2, 1)` | Conditional branch based on boolean condition |
| 190 | `0x759051` | **MULTIEQUAL** | `(unique, 0x100000be, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x759051` | **MULTIEQUAL** | `(unique, 0x100000c3, 4)` | `(unique, 0x10000131, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x759051` | **MULTIEQUAL** | `(unique, 0x100000c7, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x759051` | **MULTIEQUAL** | `(unique, 0x100000cb, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x759051` | **MULTIEQUAL** | `(unique, 0x100000cf, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x759051` | **COPY** | `(unique, 0x10000148, 4)` | `(stack, 0xfffffffffffffbf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 196 | `0x759053` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x100000be, 4)` | Load value from memory address |
| | | | | | |
| 197 | `0x759056` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100000be, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x759059` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000180, 4), (unique, 0x17...` | Store value to memory address |
| 199 | `0x759059` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(unique, 0x100000cb, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 200 | `0x759059` | **INDIRECT** | `(ram, 0xc9b8c0, 4)` | `(unique, 0x100000cf, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified thro... |
| 201 | `0x759059` | **CAST** | `(unique, 0x10000180, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x75905c` | **INT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x10000184, 4), (const, 0x2, 4)` | Integer addition |
| 203 | `0x75905c` | **CAST** | `(unique, 0x10000184, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| 204 | `0x75905c` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000188, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x75905f` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100000c7, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 206 | `0x759072` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x1000009d, 4), (unique, 0x1000009d, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x759072` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a2, 4), (unique, 0x100000a2, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x759072` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x759072` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (ram, 0xc9b8c0, 4), (unique, 0x100001...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x759072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf4, 4)` | `(stack, 0xfffffffffffffbf4, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x759072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbf8, 4)` | `(stack, 0xfffffffffffffbf8, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x759072` | **MULTIEQUAL** | `(stack, 0xfffffffffffffbfc, 4)` | `(stack, 0xfffffffffffffbfc, 4), (stack, 0xfffffffffffffbf...` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x759072` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x10000099, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x759081` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 215 | `0x759081` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x100000a2, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x759081` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (unique, 0x100000ae, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x759081` | **MULTIEQUAL** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4), (unique, 0x100000b2, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 218 | `0x75908d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x75908d` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 220 | `0x75908d` | **COPY** | `(ram, 0xc9b8c0, 4)` | `(ram, 0xc9b8c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |