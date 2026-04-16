# P-code Listing: `thunk_FUN_01566680`

> **Function:** `thunk_FUN_01566680` | **Entry:** `0x449100` | **Total ops:** 97

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `0x448ee0` | — | [method.md](../FUN_00448ee0_0x448ee0/method.md) | No |
| `FUN_00535300` | `0x535300` | — | [method.md](../FUN_00535300_0x535300/method.md) | No |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |
| `FUN_004487d0` | `0x4487d0` | — | [method.md](../FUN_004487d0_0x4487d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |
| undefined4 * | undefined4 | — |
| undefined8 | undefined8 | — |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449100` | **COPY** | `(unique, 0x100000a0, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156668d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156668d` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x1566690` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x156669c` | **CBRANCH** | `` | `(ram, 0x156677f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x15666a4` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x15666aa` | **BRANCH** | `` | `(ram, 0x15666b0, 1)` | Unconditional jump to target address |
| | | | | | |
| 7 | `0x15666b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x15666b0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x15666b0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x15666b0` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x15666b0` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000a0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x15666b3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 13 | `0x15666b3` | **INT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 14 | `0x15666b3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 15 | `0x15666b3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x15666b7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 17 | `0x15666b8` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xfffff5e8, 4)` | Integer addition |
| | | | | | |
| 18 | `0x15666bd` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x15666c7` | **CBRANCH** | `` | `(ram, 0x1566777, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x15666cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000a0, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x15666cf` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 22 | `0x15666cf` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x15666d1` | **CBRANCH** | `` | `(ram, 0x1566777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x15666d7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 25 | `0x15666db` | **CBRANCH** | `` | `(ram, 0x1566777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x15666e1` | **INT_ADD** | `(unique, 0x100000a8, 4)` | `(register, 0xc, 4), (const, 0x36, 4)` | Integer addition |
| 27 | `0x15666e1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x15666e1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x15666e4` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf8, 1)` | Bitwise AND |
| | | | | | |
| 30 | `0x15666e7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 31 | `0x15666ea` | **CBRANCH** | `` | `(ram, 0x1566777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x15666f3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x448ee0, 8), (register, 0xc, 4)` | Direct function call |
| 33 | `0x15666f3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 34 | `0x15666f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x15666fa` | **CBRANCH** | `` | `(ram, 0x1566777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x15666fe` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x535300, 8)` | Direct function call |
| 37 | `0x15666fe` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x1566703` | **INT_ADD** | `(unique, 0x100000ac, 4)` | `(register, 0x0, 4), (const, 0x2c, 4)` | Integer addition |
| 39 | `0x1566703` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x1566703` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x1566706` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 42 | `0x156670a` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x1566712` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 2), (unique, 0x17100, 2)` | Signed integer less-than (<) |
| 44 | `0x1566712` | **CBRANCH** | `` | `(ram, 0x1566773, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x1566714` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000b0, 4)` | Load value from memory address |
| 46 | `0x1566714` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 47 | `0x1566714` | **CAST** | `(unique, 0x100000b0, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x1566717` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x156671b` | **INT_ADD** | `(unique, 0x100000b4, 4)` | `(register, 0xc, 4), (const, 0x14, 4)` | Integer addition |
| 50 | `0x156671b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x156671b` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x156671b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x156671b` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x156671b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x156671b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x156671e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 57 | `0x1566723` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 58 | `0x1566728` | **CALL** | `(unique, 0x100000b8, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x17200...` | Direct function call |
| 59 | `0x1566728` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x1566728` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x156672d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000bc, 4)` | Load value from memory address |
| 62 | `0x156672d` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 63 | `0x156672d` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1566730` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 65 | `0x1566730` | **INT_ADD** | `(unique, 0x100000c0, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 66 | `0x1566730` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 67 | `0x1566730` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x1566734` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 69 | `0x1566741` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x1566741` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x1566744` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x1566744` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x1566753` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x4487d0, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 74 | `0x1566753` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x1566753` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x10000098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 76 | `0x1566753` | **INT_RIGHT** | `(unique, 0x10000098, 8)` | `(unique, 0x100000c4, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 77 | `0x1566753` | **CAST** | `(unique, 0x100000c4, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x1566758` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x1566758` | **SUBPIECE** | `(register, 0x0, 1)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 80 | `0x156675a` | **CBRANCH** | `` | `(ram, 0x156678b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x1566760` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 82 | `0x1566760` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x1566763` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 84 | `0x1566764` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 85 | `0x156676d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 86 | `0x156676d` | **CBRANCH** | `` | `(ram, 0x156671b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x1566777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x1566777` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x1566779` | **CBRANCH** | `` | `(ram, 0x15666ac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x156677f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 91 | `0x156677f` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x1566788` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 93 | `0x1566788` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 94 | `0x156678e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x1566794` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 96 | `0x1566794` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |