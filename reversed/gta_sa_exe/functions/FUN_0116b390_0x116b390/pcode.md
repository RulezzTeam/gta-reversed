# P-code Listing: `FUN_0116b390`

> **Function:** `FUN_0116b390` | **Entry:** `0x116b390` | **Total ops:** 159

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0116afd0` | `0x116afd0` | — | [method.md](../FUN_0116afd0_0x116afd0/method.md) | No |
| `FUN_0116b320` | `0x116b320` | — | [method.md](../FUN_0116b320_0x116b320/method.md) | No |
| `FUN_0116b350` | `0x116b350` | — | [method.md](../FUN_0116b350_0x116b350/method.md) | No |
| `FUN_0116b390` | `0x116b390` | — | [method.md](../FUN_0116b390_0x116b390/method.md) | No |
| `?` | `(ram, 0x1557646, 4)` | — | — | Yes |
| `_memcpy` | `0x115b060` | — | [method.md](../memcpy_0x115b060/method.md) | No |
| `FUN_0116b000` | `0x116b000` | — | [method.md](../FUN_0116b000_0x116b000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int * | int | — |
| void * | void | — |
| typedef size_t uint | typedef size_t uint | — |
| undefined1 * | undefined1 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x116b393` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x116b395` | **PTRSUB** | `(stack, 0xfffffffffffffff4, 4)` | `(const, 0x0, 4), (const, 0x12c1dc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x116b3a0` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |
| 3 | `0x116b3a0` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x116b3b5` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x116b3b9` | **COPY** | `(unique, 0x10000103, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x116b3c2` | **CALL** | `` | `(ram, 0x116afd0, 8), (const, 0x0, 4)` | Direct function call |
| 7 | `0x116b3c2` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x116b3c2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(unique, 0x10000120, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x116b3c2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x116b3c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x116b3c2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x116b3c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x116b3c2` | **COPY** | `(unique, 0x10000120, 4)` | `(register, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x116b3ca` | **CALL** | `(unique, 0x10000124, 4)` | `(ram, 0x116b320, 8)` | Direct function call |
| 15 | `0x116b3ca` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x116b3ca` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x116b3ca` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x116b3ca` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x116b3ca` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x116b3ca` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x116b3ca` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000124, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x116b3d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x116b3d6` | **CBRANCH** | `` | `(ram, 0x116b4d6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x116b3df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x116b3df` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x116b3eb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 27 | `0x116b3eb` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 28 | `0x116b3f2` | **INT_ADD** | `(unique, 0x10000128, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 29 | `0x116b3f2` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x116b3f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000128, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x116b3f5` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0xa300, 4), (unique, 0x7400, 4)` | Unsigned integer less-than (<) |
| 32 | `0x116b3f5` | **CBRANCH** | `` | `(ram, 0x116b42b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x116b3fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x116b3fa` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x116b3fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x116b3fa` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x116b404` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116b350, 8)` | Direct function call |
| 38 | `0x116b404` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x116b404` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x116b404` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x116b404` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x116b404` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x116b404` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 44 | `0x116b40c` | **INT_ADD** | `(unique, 0x1000013c, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 45 | `0x116b40c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0xfffffff...` | Store value to memory address |
| 46 | `0x116b40c` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x116b40c` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x116b40c` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000013c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x116b41e` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x116b390, 8), (stack, 0x4, 4), (stack, 0x8, 4)` | Direct function call |
| 50 | `0x116b41e` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x116b41e` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x116b41e` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x116b41e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x116b41e` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x116b41e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 56 | `0x116b426` | **BRANCH** | `` | `(ram, 0x116b4d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 57 | `0x116b42b` | **COPY** | `(unique, 0x10000100, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x116b435` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x116b435` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x116b438` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x116b43a` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Signed integer less-than (<) |
| 62 | `0x116b43a` | **CBRANCH** | `` | `(ram, 0x116b466, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x116b43f` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| | | | | | |
| 64 | `0x116b448` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 65 | `0x116b44a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x116b44a` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 67 | `0x116b44a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x116b44f` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (unique, 0x1000012c, 4)` | Signed integer less-than (<) |
| 69 | `0x116b44f` | **CBRANCH** | `` | `(ram, 0x116b466, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 70 | `0x116b44f` | **CAST** | `(unique, 0x1000012c, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x116b451` | **COPY** | `(unique, 0x100000ff, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x116b45c` | **INT_ADD** | `(unique, 0x10000130, 4)` | `(register, 0x4, 4), (const, 0x28, 4)` | Integer addition |
| 73 | `0x116b45c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 74 | `0x116b45c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000130, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x116b460` | **CALLIND** | `` | `(ram, 0x1557646, 4), (unique, 0x17200, 4), (const, 0x1, 4...` | Indirect (virtual/computed) function call |
| 76 | `0x116b460` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x116b460` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x116b460` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x116b460` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x116b460` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x116b460` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 82 | `0x116b466` | **MULTIEQUAL** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (ram, 0x1557646, 4), (ram, 0x1557646...` | SSA phi-node: merge values from multiple contro... |
| 83 | `0x116b466` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 84 | `0x116b466` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x116b466` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 86 | `0x116b466` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 87 | `0x116b466` | **MULTIEQUAL** | `(unique, 0x100000fd, 1)` | `(unique, 0x10000100, 1), (unique, 0x10000100, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 88 | `0x116b46a` | **BOOL_NEGATE** | `(unique, 0x100000fe, 1)` | `(unique, 0x100000fd, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 89 | `0x116b46c` | **CBRANCH** | `` | `(ram, 0x116b4d6, 1), (unique, 0x100000fe, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x116b46e` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 91 | `0x116b47b` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 92 | `0x116b47b` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 93 | `0x116b482` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x7400, 4)` | Store value to memory address |
| 94 | `0x116b482` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x116b482` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x116b482` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x116b488` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x116b350, 8)` | Direct function call |
| 98 | `0x116b488` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x116b488` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x116b488` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x116b488` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x116b488` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x116b488` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x116b493` | **INT_ADD** | `(unique, 0x10000134, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 105 | `0x116b493` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000134, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x116b49b` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x116b4a3` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x4, 4), (unique, 0x6600,...` | Direct function call |
| 108 | `0x116b4a3` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x116b4a3` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x116b4a3` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x116b4a3` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x116b4a3` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x116b4a3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 114 | `0x116b4b6` | **INT_ADD** | `(unique, 0x10000138, 4)` | `(unique, 0x10000134, 4), (const, 0x4, 4)` | Integer addition |
| 115 | `0x116b4b6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000138, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x116b4ba` | **CALL** | `` | `(ram, 0x115b060, 8), (register, 0x0, 4), (stack, 0x4, 4),...` | Direct function call |
| 117 | `0x116b4ba` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x116b4ba` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x116b4ba` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x116b4ba` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x116b4ba` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x116b4ba` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x116b4c2` | **COPY** | `(stack, 0xffffffffffffffe3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x116b4c6` | **COPY** | `(unique, 0x10000102, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 125 | `0x116b4ca` | **BRANCH** | `` | `(ram, 0x116b4d6, 1)` | Unconditional jump to target address |
| | | | | | |
| 126 | `0x116b4d6` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 127 | `0x116b4d6` | **MULTIEQUAL** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (ram, 0x1557646, 4), (ram, 0x1557646...` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x116b4d6` | **MULTIEQUAL** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (ram, 0xffdff000, 4), (ram, 0xffdff...` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x116b4d6` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (stack, 0x8, 4), (stack, 0x8, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x116b4d6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe3, 1)` | `(stack, 0xffffffffffffffe3, 1), (register, 0x0, 1), (stac...` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x116b4d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x116b4d6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x116b4d6` | **MULTIEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x10000103, 1), (unique, 0x10000103, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 134 | `0x116b4e2` | **CALL** | `` | `(ram, 0x116b000, 8), (const, 0x0, 4)` | Direct function call |
| 135 | `0x116b4e2` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x116b4e2` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x116b4e2` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x116b4e2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x116b4e2` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x116b4e2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 141 | `0x116b4ed` | **CBRANCH** | `` | `(ram, 0x116b500, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x116b4f6` | **INT_ADD** | `(unique, 0x10000140, 4)` | `(register, 0x4, 4), (const, 0x24, 4)` | Integer addition |
| 143 | `0x116b4f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 144 | `0x116b4f6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000140, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x116b4fa` | **CALLIND** | `` | `(ram, 0x1557646, 4), (unique, 0x17200, 4), (const, 0x1, 4...` | Indirect (virtual/computed) function call |
| 146 | `0x116b4fa` | **INDIRECT** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x116b4fa` | **INDIRECT** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x116b4fa` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x116b4fa` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x116b4fa` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x116b4fa` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 152 | `0x116b500` | **MULTIEQUAL** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4), (ram, 0x1557646, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x116b500` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x116b500` | **COPY** | `(register, 0x0, 1)` | `(stack, 0xffffffffffffffe3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 155 | `0x116b506` | **COPY** | `(ram, 0xffdff000, 4)` | `(stack, 0xfffffffffffffff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x116b513` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 157 | `0x116b513` | **COPY** | `(ram, 0x1557646, 4)` | `(ram, 0x1557646, 4)` | Direct copy/assignment of a value |
| 158 | `0x116b513` | **COPY** | `(ram, 0xffdff000, 4)` | `(ram, 0xffdff000, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |