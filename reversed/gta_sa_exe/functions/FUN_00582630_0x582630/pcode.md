# P-code Listing: `FUN_00582630`

> **Function:** `FUN_00582630` | **Entry:** `0x582630` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005816e0` | `0x5816e0` | — | [method.md](../FUN_005816e0_0x5816e0/method.md) | No |
| `FUN_00580e00` | `0x580e00` | — | [method.md](../FUN_00580e00_0x580e00/method.md) | No |
| `FUN_00580bd0` | `0x580bd0` | — | [method.md](../FUN_00580bd0_0x580bd0/method.md) | No |
| `FUN_00580800` | `0x580800` | — | [method.md](../FUN_00580800_0x580800/method.md) | No |
| `FUN_005825d0` | `0x5825d0` | — | [method.md](../FUN_005825d0_0x5825d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| byte | byte | — |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x582635` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 1), (const, 0x9d, 1)` | Integer equality comparison (==) |
| 1 | `0x582635` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x582639` | **CBRANCH** | `` | `(ram, 0x582727, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x582645` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x582648` | **INT_AND** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x58264c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58264e` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x58264e` | **COPY** | `(unique, 0x100000fc, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x582653` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010d, 1)` | Sign-extend integer to a larger bit-width |
| 9 | `0x582653` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x582653` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x582653` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x582653` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x582653` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x582653` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x100000fc, 1), (register, 0x4, 1)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x582653` | **CAST** | `(unique, 0x1000010d, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x582656` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x582658` | **CBRANCH** | `` | `(ram, 0x582695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 18 | `0x582658` | **COPY** | `(unique, 0x100000fd, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x58265a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d5, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 20 | `0x58265a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 21 | `0x58265a` | **PTRSUB** | `(unique, 0x100000d5, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x582660` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x582662` | **CBRANCH** | `` | `(ram, 0x582695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 24 | `0x582662` | **COPY** | `(unique, 0x100000fe, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x582664` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 26 | `0x582666` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 27 | `0x582666` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x582666` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x58266a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x58266d` | **CBRANCH** | `` | `(ram, 0x582680, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x58266f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 32 | `0x582670` | **CBRANCH** | `` | `(ram, 0x582695, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 33 | `0x582670` | **COPY** | `(unique, 0x100000ff, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x582679` | **CALL** | `` | `(ram, 0x5816e0, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 35 | `0x582679` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 36 | `0x58267e` | **BRANCH** | `` | `(ram, 0x58268c, 1)` | Unconditional jump to target address |
| 37 | `0x58267e` | **COPY** | `(unique, 0x10000100, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x582687` | **CALL** | `` | `(ram, 0x580e00, 8), (stack, 0x4, 4), (const, 0x0, 4)` | Direct function call |
| 39 | `0x582687` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x582687` | **COPY** | `(unique, 0x10000101, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x582695` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| 42 | `0x582695` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x582695` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x100000fd, 1), (unique, 0x100000fe, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x582697` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 45 | `0x582698` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x58269b` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0xc, 1), (const, 0x2, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 47 | `0x58269e` | **SUBPIECE** | `(stack, 0x5, 3)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 48 | `0x58269e` | **PIECE** | `(stack, 0x4, 4)` | `(stack, 0x5, 3), (register, 0xc, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x5826a2` | **CBRANCH** | `` | `(ram, 0x582653, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 50 | `0x5826a4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x10000112, 1)` | Sign-extend integer to a larger bit-width |
| 51 | `0x5826a4` | **CAST** | `(unique, 0x10000112, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5826a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5826a7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 54 | `0x5826a7` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 55 | `0x5826ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x5826b0` | **CBRANCH** | `` | `(ram, 0x582779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x5826b6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x5826b9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 59 | `0x5826b9` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x5826b9` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c1, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x5826c0` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 62 | `0x5826c0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x5826c0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x5826c4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x5826c7` | **CBRANCH** | `` | `(ram, 0x5826d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x5826c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x5826ca` | **CBRANCH** | `` | `(ram, 0x5826e7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5826ca` | **COPY** | `(unique, 0x10000102, 1)` | `(register, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 69 | `0x5826cf` | **CALL** | `` | `(ram, 0x5816e0, 8), (register, 0x4, 1), (const, 0x1, 4)` | Direct function call |
| 70 | `0x5826cf` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x5826d4` | **BRANCH** | `` | `(ram, 0x5826de, 1)` | Unconditional jump to target address |
| 72 | `0x5826d4` | **COPY** | `(unique, 0x10000103, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5826d9` | **CALL** | `` | `(ram, 0x580e00, 8), (register, 0x4, 1), (const, 0x1, 4)` | Direct function call |
| 74 | `0x5826d9` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5826d9` | **COPY** | `(unique, 0x10000104, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x5826e7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x10000117, 1)` | Sign-extend integer to a larger bit-width |
| 77 | `0x5826e7` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 78 | `0x5826e7` | **MULTIEQUAL** | `(register, 0x4, 1)` | `(unique, 0x10000102, 1), (unique, 0x10000103, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x5826e7` | **CAST** | `(unique, 0x10000117, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5826ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 81 | `0x5826ea` | **PTRSUB** | `(unique, 0x100000c5, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x5826ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c5, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x5826f1` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Integer addition |
| 84 | `0x5826f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 85 | `0x5826f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x5826f7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 87 | `0x5826f9` | **CBRANCH** | `` | `(ram, 0x582779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x5826fb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 89 | `0x5826fe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 90 | `0x5826fe` | **PTRSUB** | `(unique, 0x100000c9, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 91 | `0x5826fe` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000c9, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 92 | `0x582705` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 93 | `0x582705` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 94 | `0x582705` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x582709` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 96 | `0x58270c` | **CBRANCH** | `` | `(ram, 0x58271c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x58270e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x58270f` | **CBRANCH** | `` | `(ram, 0x582779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x582717` | **CALL** | `` | `(ram, 0x580bd0, 8)` | Direct function call |
| 100 | `0x582717` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 101 | `0x582717` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x582717` | **COPY** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x582722` | **CALL** | `` | `(ram, 0x580800, 8)` | Direct function call |
| 104 | `0x582722` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 105 | `0x582722` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x582722` | **COPY** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x582727` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x582727` | **INT_SEXT** | `(register, 0x18, 4)` | `(register, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 109 | `0x58272a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000dd, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 110 | `0x58272a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 111 | `0x58272a` | **PTRSUB** | `(unique, 0x100000dd, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x582730` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x582732` | **CBRANCH** | `` | `(ram, 0x582779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x582734` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x582737` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 116 | `0x582737` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 117 | `0x582737` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x58273e` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 119 | `0x58273e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x58273e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x582742` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x582745` | **CBRANCH** | `` | `(ram, 0x582754, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x582747` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x582748` | **CBRANCH** | `` | `(ram, 0x58275f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x58274d` | **CALL** | `` | `(ram, 0x5816e0, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 126 | `0x58274d` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 127 | `0x582752` | **BRANCH** | `` | `(ram, 0x58275c, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x582757` | **CALL** | `` | `(ram, 0x580e00, 8), (stack, 0x4, 4), (const, 0x1, 4)` | Direct function call |
| 129 | `0x582757` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 130 | `0x58275f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 131 | `0x58275f` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x58275f` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 133 | `0x58275f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x582766` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x3f8, 4)` | Integer addition |
| 135 | `0x582766` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x582766` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x58276c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 138 | `0x58276e` | **CBRANCH** | `` | `(ram, 0x582779, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x582771` | **CALL** | `` | `(ram, 0x5825d0, 8), (stack, 0x4, 4)` | Direct function call |
| 140 | `0x582771` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x582779` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1), (ram, 0xba82e2, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 142 | `0x58277b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 143 | `0x58277b` | **COPY** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_ADD** | Integer addition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **RETURN** | Return from current function |