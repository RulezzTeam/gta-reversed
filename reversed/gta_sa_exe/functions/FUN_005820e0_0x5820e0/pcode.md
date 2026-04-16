# P-code Listing: `FUN_005820e0`

> **Function:** `FUN_005820e0` | **Entry:** `0x5820e0` | **Total ops:** 230

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `0x821d30` | — | [method.md](../`eh_vector_constructor_iterator_0x821d30/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| ``eh_vector_destructor_iterator'` | `0x821e02` | — | [method.md](../`eh_vector_destructor_iterator_0x821e02/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| uint | uint | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |
| void * | void | — |
| undefined2 | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5820e0` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5820e2` | **PTRSUB** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4), (const, 0x83ce76, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x5820ed` | **COPY** | `(stack, 0xfffffffffffffff4, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x5820ed` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x58210d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x582112` | **CALL** | `` | `(ram, 0x821d30, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 6 | `0x582112` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x100001a3, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x582112` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x582112` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x582112` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x582112` | **PTRSUB** | `(unique, 0x1000011b, 4)` | `(const, 0x0, 4), (const, 0x43ce70, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x582112` | **PTRSUB** | `(unique, 0x1000011f, 4)` | `(const, 0x0, 4), (const, 0x463360, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x582112` | **COPY** | `(unique, 0x100001a3, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| 13 | `0x582112` | **CAST** | `(unique, 0x100001a7, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| 14 | `0x582112` | **CAST** | `(unique, 0x100001ab, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x582117` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x582122` | **PTRSUB** | `(unique, 0x10000133, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x582122` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x10000133, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x582126` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x58212b` | **BRANCH** | `` | `(ram, 0x582130, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x582130` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x7600, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x582130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x582130` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x582130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x582130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x582130` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x58213f` | **CALL** | `(unique, 0x100001af, 4)` | `(ram, 0x7170c0, 8), (const, 0x0, 4), (const, 0x0, 4), (co...` | Direct function call |
| 27 | `0x58213f` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x58213f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x58213f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x58213f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x58213f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x582144` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x582146` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xfffffffe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 34 | `0x582146` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 35 | `0x582146` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x582146` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x582146` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x582149` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 39 | `0x582149` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 40 | `0x58214c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 41 | `0x58214c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 42 | `0x58214c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x58214c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x58214c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 45 | `0x58214f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 46 | `0x58214f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 47 | `0x582152` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 48 | `0x582152` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x582152` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x582152` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 51 | `0x582154` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x582154` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x582157` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 54 | `0x582157` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 55 | `0x582157` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x582157` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x582157` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x58215a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 59 | `0x58215d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 60 | `0x58215d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x58215e` | **CBRANCH** | `` | `(ram, 0x582130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x582160` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x582162` | **COPY** | `(stack, 0xfffffffffffffee1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x582166` | **COPY** | `(stack, 0xfffffffffffffee0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 65 | `0x58216b` | **BRANCH** | `` | `(ram, 0x582170, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x582170` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0xc, 1)` | Zero-extend integer to a larger bit-width |
| 67 | `0x582170` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(register, 0xc, 1), (register, 0xc, 1)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x582170` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x582170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x582170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee1, 1)` | `(stack, 0xfffffffffffffee1, 1), (stack, 0xfffffffffffffee...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x582170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x582170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x582170` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 74 | `0x582173` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 75 | `0x582173` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000123, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 76 | `0x582173` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100001b3, 4)` | Load value from memory address |
| 77 | `0x582173` | **PTRSUB** | `(unique, 0x10000123, 4)` | `(const, 0x0, 4), (const, 0xb4e480, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x582173` | **CAST** | `(unique, 0x100001b3, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x58217a` | **SUBPIECE** | `(stack, 0xfffffffffffffeee, 2)` | `(unique, 0x1000018c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 80 | `0x58217a` | **INT_RIGHT** | `(unique, 0x1000018c, 4)` | `(unique, 0x100001b7, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x58217a` | **CAST** | `(unique, 0x100001b7, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x58217e` | **PIECE** | `(unique, 0x100000fe, 3)` | `(stack, 0xfffffffffffffef0, 1), (stack, 0xfffffffffffffee...` | Concatenate two values into a larger one |
| 83 | `0x58217e` | **PIECE** | `(unique, 0x100000fa, 4)` | `(stack, 0xfffffffffffffef1, 1), (unique, 0x100000fe, 3)` | Concatenate two values into a larger one |
| | | | | | |
| 84 | `0x582182` | **SUBPIECE** | `(unique, 0x100000f7, 3)` | `(unique, 0x10000190, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 85 | `0x582182` | **PIECE** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffef0, 1), (unique, 0x100000f7, 3)` | Concatenate two values into a larger one |
| 86 | `0x582182` | **INT_RIGHT** | `(unique, 0x10000190, 4)` | `(unique, 0x100001bb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 87 | `0x582182` | **CAST** | `(unique, 0x100001bb, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x582196` | **CALL** | `` | `(ram, 0x7170c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 89 | `0x582196` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x582196` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x582196` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x582196` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x58219b` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffee0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x5821a8` | **COPY** | `(unique, 0x10000116, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x5821ad` | **PTRSUB** | `(unique, 0x1000013b, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x5821ad` | **PTRADD** | `(unique, 0x7600, 4)` | `(unique, 0x1000013b, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x5821b1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x7600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5821b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee8, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5821b1` | **MULTIEQUAL** | `(unique, 0x10000115, 1)` | `(unique, 0x10000116, 1), (unique, 0x10000112, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x5821b6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (stack, 0xfffffffffffffee0, 1)` | Unsigned integer less-than (<) |
| 101 | `0x5821b6` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5821b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5821b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x5821b8` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 105 | `0x5821bc` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 106 | `0x5821bf` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Integer subtraction |
| | | | | | |
| 107 | `0x5821c4` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | Signed integer less-than (<) |
| 108 | `0x5821c4` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5821c4` | **CAST** | `(unique, 0x100001bf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 110 | `0x5821c4` | **CAST** | `(unique, 0x100001c3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x5821c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 112 | `0x5821c6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 113 | `0x5821c9` | **INT_AND** | `(register, 0x18, 4)` | `(unique, 0x100000bf, 4), (const, 0xff, 4)` | Bitwise AND |
| 114 | `0x5821c9` | **INT_RIGHT** | `(unique, 0x100000bf, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 115 | `0x5821cc` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Integer subtraction |
| | | | | | |
| 116 | `0x5821d1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001c7, 4), (unique, 0x100001cb, 4)` | Signed integer less-than (<) |
| 117 | `0x5821d1` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x5821d1` | **CAST** | `(unique, 0x100001c7, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 119 | `0x5821d1` | **CAST** | `(unique, 0x100001cb, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x5821d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5821d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x5821d3` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 123 | `0x5821d7` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000010e, 4), (const, 0xff, 4)` | Bitwise AND |
| 124 | `0x5821d7` | **INT_RIGHT** | `(unique, 0x1000010e, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 125 | `0x5821dc` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer subtraction |
| | | | | | |
| 126 | `0x5821e1` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x100001cf, 4), (unique, 0x100001d3, 4)` | Signed integer less-than (<) |
| 127 | `0x5821e1` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x5821e1` | **CAST** | `(unique, 0x100001cf, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| 129 | `0x5821e1` | **CAST** | `(unique, 0x100001d3, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5821e3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 131 | `0x5821e6` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x5821eb` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| 133 | `0x5821eb` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x5821ed` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 135 | `0x5821ed` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 136 | `0x5821f0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 137 | `0x5821f3` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x100000cf, 4), (const, 0xff, 4)` | Bitwise AND |
| 138 | `0x5821f3` | **INT_RIGHT** | `(unique, 0x100000cf, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 139 | `0x5821f8` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x1c, 4), (unique, 0x6600, 4)` | Unsigned integer less-than (<) |
| 140 | `0x5821f8` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x5821fa` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xf, 4)` | Integer addition |
| | | | | | |
| 142 | `0x5821ff` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 143 | `0x5821ff` | **CBRANCH** | `` | `(ram, 0x582206, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x582201` | **COPY** | `(unique, 0x10000114, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x582206` | **MULTIEQUAL** | `(unique, 0x10000112, 1)` | `(unique, 0x10000115, 1), (unique, 0x10000115, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x58220a` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x58220d` | **INT_SUB** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffee8, 4), (const, 0x1, 4)` | Integer subtraction |
| 148 | `0x58220d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 149 | `0x582212` | **CBRANCH** | `` | `(ram, 0x5821b1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x582218` | **BOOL_NEGATE** | `(unique, 0x10000113, 1)` | `(unique, 0x10000112, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 151 | `0x58221a` | **CBRANCH** | `` | `(ram, 0x582227, 1), (unique, 0x10000113, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x58221c` | **INT_ADD** | `(register, 0xc, 1)` | `(register, 0xc, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 153 | `0x58221e` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7f, 1), (unique, 0x100001d7, 1)` | Unsigned integer less-than (<) |
| 154 | `0x58221e` | **CAST** | `(unique, 0x100001d7, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x582221` | **CBRANCH** | `` | `(ram, 0x582267, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 156 | `0x582221` | **COPY** | `(unique, 0x100001a0, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 157 | `0x58222b` | **INT_ZEXT** | `(register, 0x4, 4)` | `(stack, 0xfffffffffffffee1, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x58222e` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 159 | `0x58222e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1, 1)` | Store value to memory address |
| 160 | `0x58222e` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000194, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x58222e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x58222e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x58222e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x58222e` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(unique, 0x7200, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x58222e` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x58222e` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014b, 4), (unique, 0x10000147, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 167 | `0x58222e` | **INT_RIGHT** | `(unique, 0x10000194, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 168 | `0x582232` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 169 | `0x582232` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 170 | `0x582232` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 171 | `0x582232` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x582232` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x582232` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x582232` | **PTRSUB** | `(unique, 0x1000015b, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 175 | `0x582232` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000015b, 4), (unique, 0x7200, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x58223b` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 177 | `0x58223b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1, 1)` | Store value to memory address |
| 178 | `0x58223b` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x10000198, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 179 | `0x58223b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x58223b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x58223b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x58223b` | **INT_ADD** | `(unique, 0x10000167, 4)` | `(unique, 0x7200, 4), (const, 0x3, 4)` | Integer addition |
| 183 | `0x58223b` | **PTRSUB** | `(unique, 0x1000016b, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x58223b` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000016b, 4), (unique, 0x10000167, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 185 | `0x58223b` | **INT_RIGHT** | `(unique, 0x10000198, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 186 | `0x58223f` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 187 | `0x58223f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 188 | `0x58223f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x1000019c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 189 | `0x58223f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x58223f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x58223f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x58223f` | **INT_ADD** | `(unique, 0x10000177, 4)` | `(unique, 0x7200, 4), (const, 0x2, 4)` | Integer addition |
| 193 | `0x58223f` | **PTRSUB** | `(unique, 0x1000017b, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x58223f` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000017b, 4), (unique, 0x10000177, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 195 | `0x58223f` | **INT_RIGHT** | `(unique, 0x1000019c, 4)` | `(stack, 0xfffffffffffffee4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x582243` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 197 | `0x58224b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 198 | `0x58224b` | **PTRSUB** | `(unique, 0x10000127, 4)` | `(const, 0x0, 4), (const, 0xba82d8, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x58224b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000127, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x582252` | **INT_ADD** | `(unique, 0x100001d8, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Integer addition |
| 201 | `0x582252` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0xc, 1)` | Store value to memory address |
| 202 | `0x582252` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x582252` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100001d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x582259` | **INT_ADD** | `(register, 0x8, 1)` | `(stack, 0xfffffffffffffee1, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 205 | `0x58225b` | **INT_ADD** | `(register, 0x0, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x1, 1)` | Integer addition |
| | | | | | |
| 206 | `0x582265` | **COPY** | `(register, 0xc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x582265` | **COPY** | `(unique, 0x100001a1, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 208 | `0x582267` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xfffffffffffffee0, 1), (const, 0x41, 1)` | Unsigned integer less-than (<) |
| 209 | `0x582267` | **MULTIEQUAL** | `(unique, 0x100001a2, 1)` | `(unique, 0x100001a0, 1), (unique, 0x100001a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x582267` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x582267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 1)` | `(stack, 0xfffffffffffffee0, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x582267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee1, 1)` | `(stack, 0xfffffffffffffee1, 1), (register, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x582267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x582267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x582267` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x582267` | **COPY** | `(register, 0xc, 1)` | `(unique, 0x100001a2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x58226c` | **CBRANCH** | `` | `(ram, 0x582170, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 218 | `0x58227b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffef4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 219 | `0x582280` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 220 | `0x58228b` | **CALL** | `` | `(ram, 0x821e02, 8), (unique, 0x7600, 4), (const, 0x4, 4),...` | Direct function call |
| 221 | `0x58228b` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x58228b` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x58228b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x58228b` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x58228b` | **PTRSUB** | `(unique, 0x10000117, 4)` | `(const, 0x0, 4), (const, 0x43ce70, 4)` | Pointer subtraction or struct field offset access |
| 226 | `0x58228b` | **CAST** | `(unique, 0x100001dc, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x58229b` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 228 | `0x5822a8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 229 | `0x5822a8` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **PIECE** | Concatenate two values into a larger one |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |