# P-code Listing: `FUN_004e71e0`

> **Function:** `FUN_004e71e0` | **Entry:** `0x4e71e0` | **Total ops:** 522

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `0x4d9c10` | — | [method.md](../FUN_004d9c10_0x4d9c10/method.md) | No |
| `FUN_00572360` | `0x572360` | — | [method.md](../FUN_00572360_0x572360/method.md) | No |
| `FUN_0056e230` | `0x56e230` | — | [method.md](../FUN_0056e230_0x56e230/method.md) | No |
| `FUN_0056e210` | `0x56e210` | — | [method.md](../FUN_0056e210_0x56e210/method.md) | No |
| `FUN_006d0b70` | `0x6d0b70` | — | [method.md](../FUN_006d0b70_0x6d0b70/method.md) | No |
| `FUN_00601070` | `0x601070` | — | [method.md](../FUN_00601070_0x601070/method.md) | No |
| `FUN_00601110` | `0x601110` | — | [method.md](../FUN_00601110_0x601110/method.md) | No |
| `FUN_004e6ed0` | `0x4e6ed0` | — | [method.md](../FUN_004e6ed0_0x4e6ed0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 | undefined2 | — |
| int | int | — |
| float * | float | — |
| byte | byte | — |
| short | short | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e71ec` | **COPY** | `(unique, 0x100001c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4e71ee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0xa4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x4e71f7` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x4e7204` | **COPY** | `(stack, 0xffffffffffffffee, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x4e7209` | **COPY** | `(stack, 0xfffffffffffffff0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e720e` | **COPY** | `(stack, 0xfffffffffffffff2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x4e7213` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4e7218` | **COPY** | `(stack, 0xfffffffffffffff6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x4e721d` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x4e7222` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x4e7227` | **COPY** | `(stack, 0xfffffffffffffffc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4e722c` | **COPY** | `(stack, 0xfffffffffffffffe, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x4e7231` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x4e7236` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 14 | `0x4e723b` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x4e7240` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x4e7245` | **COPY** | `(stack, 0xffffffffffffffe0, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4e724a` | **COPY** | `(stack, 0xffffffffffffffe2, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x4e724f` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4e7254` | **COPY** | `(stack, 0xffffffffffffffe6, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x4e7259` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x4e725e` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x4e7263` | **CBRANCH** | `` | `(ram, 0x4e7580, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4e7272` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 24 | `0x4e7272` | **CBRANCH** | `` | `(ram, 0x4e757e, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x4e727b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x16, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 26 | `0x4e727b` | **CBRANCH** | `` | `(ram, 0x4e757e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4e7285` | **COPY** | `(stack, 0xffffffffffffffec, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x4e728c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d9c10, 8), (const, 0x0, 4), (const, 0x3, 4)` | Direct function call |
| 29 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4e728c` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 43 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 44 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4e728c` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 49 | `0x4e7291` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 50 | `0x4e7291` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ce, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 51 | `0x4e7291` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000022c, 4)` | Load value from memory address |
| 52 | `0x4e7291` | **PTRSUB** | `(unique, 0x100001ce, 4)` | `(const, 0x0, 4), (const, 0x8c8160, 4)` | Pointer subtraction or struct field offset access |
| 53 | `0x4e7291` | **CAST** | `(unique, 0x1000022c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 54 | `0x4e7299` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 55 | `0x4e7299` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 56 | `0x4e7299` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000230, 4)` | Load value from memory address |
| 57 | `0x4e7299` | **PTRSUB** | `(unique, 0x100001d2, 4)` | `(const, 0x0, 4), (const, 0x8c8168, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4e7299` | **CAST** | `(unique, 0x10000230, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x4e72ad` | **COPY** | `(stack, 0xfffffffffffffff0, 2)` | `(const, 0x97, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x4e72b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572360, 8), (stack, 0xc, 4), (const, 0x1, 4)` | Direct function call |
| 61 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 72 | `0x4e72b9` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(unique, 0x17100, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(unique, 0x17100, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4e72b9` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x4e72c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x4e72c3` | **CBRANCH** | `` | `(ram, 0x4e757e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x4e72c9` | **INT_ADD** | `(unique, 0x10000234, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 84 | `0x4e72c9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x4e72c9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000234, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x4e72cc` | **INT_ADD** | `(unique, 0x10000238, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 87 | `0x4e72cc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x4e72cc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000238, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x4e72cf` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 90 | `0x4e72d1` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 91 | `0x4e72d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 92 | `0x4e72d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4e72d1` | **PTRSUB** | `(unique, 0x100001d6, 4)` | `(const, 0x0, 4), (const, 0x8c8198, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x4e72d1` | **INT_MULT** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 95 | `0x4e72d1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d6, 4), (unique, 0x100001f6, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x4e72d8` | **CBRANCH** | `` | `(ram, 0x4e72ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x4e72da` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 98 | `0x4e72da` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0xa300, 4)` | Integer inequality comparison (!=) |
| 99 | `0x4e72da` | **PTRSUB** | `(unique, 0x100001da, 4)` | `(const, 0x0, 4), (const, 0x8c819c, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x4e72da` | **INT_MULT** | `(unique, 0x100001fe, 4)` | `(register, 0x4, 4), (const, 0x2, 4)` | Integer multiplication |
| 101 | `0x4e72da` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001da, 4), (unique, 0x100001fe, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x4e72e1` | **CBRANCH** | `` | `(ram, 0x4e72ee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4e72e3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 104 | `0x4e72e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000023c, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 105 | `0x4e72e3` | **PTRSUB** | `(unique, 0x100001de, 4)` | `(const, 0x0, 4), (const, 0x8c87a8, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x4e72e3` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001de, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| 107 | `0x4e72e3` | **CAST** | `(unique, 0x1000023c, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4e72ec` | **CBRANCH** | `` | `(ram, 0x4e7301, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 109 | `0x4e72ee` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 110 | `0x4e72f5` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xc1, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 111 | `0x4e72f5` | **CBRANCH** | `` | `(ram, 0x4e72d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 112 | `0x4e72fe` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 113 | `0x4e7301` | **INT_ADD** | `(unique, 0x1000023e, 4)` | `(register, 0x4, 4), (const, 0x8c8930, 4)` | Integer addition |
| 114 | `0x4e7301` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 115 | `0x4e7301` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 116 | `0x4e7307` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x4e7309` | **CBRANCH** | `` | `(ram, 0x4e73f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4e730f` | **INT_ADD** | `(unique, 0x10000242, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 119 | `0x4e730f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4e730f` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 121 | `0x4e730f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000242, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x4e7313` | **INT_ADD** | `(unique, 0x10000246, 4)` | `(register, 0x0, 4), (const, 0x16, 4)` | Integer addition |
| 123 | `0x4e7313` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x4e7313` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4e7313` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000246, 4)` | Type cast without changing bit representation |
| | | | | | |
| 126 | `0x4e731b` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 127 | `0x4e731d` | **INT_ADD** | `(unique, 0x1000024a, 4)` | `(register, 0x0, 4), (const, 0x12, 4)` | Integer addition |
| 128 | `0x4e731d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x4e731d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 130 | `0x4e731d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x4e7321` | **INT_ADD** | `(unique, 0x1000024e, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 132 | `0x4e7321` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x4e7321` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x4e7321` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4e7325` | **INT_SUB** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 136 | `0x4e7334` | **INT2FLOAT** | `(unique, 0x1000008e, 4)` | `(register, 0x18, 4)` | P-code operation |
| | | | | | |
| 137 | `0x4e733c` | **INT2FLOAT** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 138 | `0x4e7342` | **FLOAT_MULT** | `(unique, 0x1000007e, 4)` | `(unique, 0x1000008e, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 139 | `0x4e7348` | **FLOAT_ADD** | `(unique, 0x10000082, 4)` | `(unique, 0x1000007e, 4), (unique, 0x10000086, 4)` | Floating-point addition |
| 140 | `0x4e7348` | **INT2FLOAT** | `(unique, 0x10000086, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 141 | `0x4e7356` | **FLOAT_MULT** | `(unique, 0x100000ba, 4)` | `(unique, 0x10000116, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x4e7358` | **FLOAT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x100000ba, 4), (unique, 0x100000c2, 4)` | Floating-point addition |
| 143 | `0x4e7358` | **INT2FLOAT** | `(unique, 0x100000c2, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 144 | `0x4e7362` | **FLOAT_MULT** | `(unique, 0x100000ae, 4)` | `(unique, 0x1000008e, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x4e736c` | **FLOAT_MULT** | `(unique, 0x100000da, 4)` | `(unique, 0x10000116, 4), (const, 0x3e800000, 4)` | Floating-point multiplication |
| | | | | | |
| 146 | `0x4e7376` | **FLOAT_ADD** | `(unique, 0x100000e2, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000da, 4)` | Floating-point addition |
| | | | | | |
| 147 | `0x4e7378` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x4e7378` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 149 | `0x4e737f` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x100000e2, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 150 | `0x4e7382` | **CBRANCH** | `` | `(ram, 0x4e738f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 151 | `0x4e7386` | **COPY** | `(stack, 0xfffffffffffffff6, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 152 | `0x4e738d` | **BRANCH** | `` | `(ram, 0x4e73aa, 1)` | Unconditional jump to target address |
| | | | | | |
| 153 | `0x4e7393` | **FLOAT_SUB** | `(unique, 0x100000f6, 4)` | `(unique, 0x100000be, 4), (unique, 0x100000da, 4)` | Floating-point subtraction |
| | | | | | |
| 154 | `0x4e7395` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x4e7395` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x4e7398` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x100000f6, 4)` | Floating-point less-than |
| | | | | | |
| 157 | `0x4e73a1` | **CBRANCH** | `` | `(ram, 0x4e73b1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x4e73a3` | **COPY** | `(stack, 0xfffffffffffffff6, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x4e73aa` | **COPY** | `(stack, 0xfffffffffffffff4, 2)` | `(const, 0x95, 2)` | Direct copy/assignment of a value |
| 160 | `0x4e73aa` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x4e73af` | **COPY** | `(unique, 0x100001c5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 162 | `0x4e73b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x4e73b1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x4e73b1` | **MULTIEQUAL** | `(unique, 0x100001c3, 1)` | `(unique, 0x100001c5, 1), (unique, 0x100001c4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 165 | `0x4e73b5` | **FLOAT_ADD** | `(unique, 0x1000012a, 4)` | `(unique, 0x100000ae, 4), (unique, 0x10000082, 4)` | Floating-point addition |
| | | | | | |
| 166 | `0x4e73b9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 167 | `0x4e73b9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000012a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 168 | `0x4e73c0` | **CBRANCH** | `` | `(ram, 0x4e73cb, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x4e73c2` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 170 | `0x4e73c9` | **BRANCH** | `` | `(ram, 0x4e73f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 171 | `0x4e73cf` | **FLOAT_SUB** | `(unique, 0x1000013a, 4)` | `(unique, 0x10000082, 4), (unique, 0x100000ae, 4)` | Floating-point subtraction |
| | | | | | |
| 172 | `0x4e73d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 173 | `0x4e73d7` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013a, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 174 | `0x4e73da` | **CBRANCH** | `` | `(ram, 0x4e73e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x4e73dc` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x4e73e3` | **BRANCH** | `` | `(ram, 0x4e73f0, 1)` | Unconditional jump to target address |
| | | | | | |
| 177 | `0x4e73e7` | **CBRANCH** | `` | `(ram, 0x4e73f5, 1), (unique, 0x100001c3, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x4e73e9` | **COPY** | `(stack, 0xfffffffffffffffa, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4e73f0` | **COPY** | `(stack, 0xfffffffffffffff8, 2)` | `(const, 0x95, 2)` | Direct copy/assignment of a value |
| 180 | `0x4e73f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 181 | `0x4e73f5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 182 | `0x4e73f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x4e73f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x4e73f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x4e73f5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x4e73f5` | **PTRSUB** | `(unique, 0x100001e2, 4)` | `(const, 0x0, 4), (const, 0x8c87a8, 4)` | Pointer subtraction or struct field offset access |
| 187 | `0x4e73f5` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e2, 4), (register, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x4e73fd` | **COPY** | `(stack, 0xfffffffffffffffc, 2)` | `(const, 0x93, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x4e7409` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x4e740b` | **BRANCH** | `` | `(ram, 0x4e7410, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x4e7410` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x4e7410` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffe, 2)` | `(unique, 0x17100, 2), (stack, 0xfffffffffffffffe, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 213 | `0x4e7411` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e230, 8), (register, 0x18, 4)` | Direct function call |
| 214 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 215 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x4e7411` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x4e7411` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x291, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 234 | `0x4e741a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x21c, 4)` | Integer addition |
| | | | | | |
| 235 | `0x4e7422` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 236 | `0x4e7424` | **CBRANCH** | `` | `(ram, 0x4e7433, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 237 | `0x4e7427` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e210, 8), (register, 0x18, 4)` | Direct function call |
| 238 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4e7427` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 255 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 256 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| 257 | `0x4e7427` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 258 | `0x4e7433` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 259 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x4e7433` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 280 | `0x4e7437` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 281 | `0x4e7437` | **CBRANCH** | `` | `(ram, 0x4e7410, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 282 | `0x4e743d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 283 | `0x4e743f` | **CBRANCH** | `` | `(ram, 0x4e756d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 284 | `0x4e7445` | **INT_ADD** | `(unique, 0x10000252, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x46c, 4)` | Integer addition |
| 285 | `0x4e7445` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 286 | `0x4e7445` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000252, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x4e744b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000162, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x4e744b` | **INT_AND** | `(unique, 0x10000162, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 289 | `0x4e744e` | **CBRANCH** | `` | `(ram, 0x4e7529, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x4e7454` | **INT_ADD** | `(unique, 0x10000256, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x58c, 4)` | Integer addition |
| 291 | `0x4e7454` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 292 | `0x4e7454` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000256, 4)` | Type cast without changing bit representation |
| | | | | | |
| 293 | `0x4e745a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 294 | `0x4e745c` | **CBRANCH** | `` | `(ram, 0x4e756d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x4e7462` | **INT_ADD** | `(unique, 0x1000025a, 4)` | `(unique, 0x17200, 4), (const, 0x1d4, 4)` | Integer addition |
| 296 | `0x4e7462` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 297 | `0x4e7462` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 298 | `0x4e7462` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 299 | `0x4e7469` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 300 | `0x4e746b` | **CBRANCH** | `` | `(ram, 0x4e756d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 301 | `0x4e7474` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x2d, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 302 | `0x4e7474` | **CBRANCH** | `` | `(ram, 0x4e756d, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 303 | `0x4e747a` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 304 | `0x4e747a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e6, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 305 | `0x4e747a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000025e, 4)` | Load value from memory address |
| 306 | `0x4e747a` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 307 | `0x4e747a` | **PTRSUB** | `(unique, 0x100001e6, 4)` | `(const, 0x0, 4), (const, 0x8c89f8, 4)` | Pointer subtraction or struct field offset access |
| 308 | `0x4e747a` | **CAST** | `(unique, 0x1000025e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x4e7483` | **CBRANCH** | `` | `(ram, 0x4e756d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 310 | `0x4e7489` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x19, 4)` | Integer equality comparison (==) |
| | | | | | |
| 311 | `0x4e7491` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x4e7496` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x4e749d` | **COPY** | `(stack, 0xffffffffffffffdc, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 314 | `0x4e74a2` | **CBRANCH** | `` | `(ram, 0x4e74c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x4e74a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 316 | `0x4e74a7` | **CBRANCH** | `` | `(ram, 0x4e74c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 317 | `0x4e74a9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x1e, 4)` | Integer equality comparison (==) |
| | | | | | |
| 318 | `0x4e74ac` | **CBRANCH** | `` | `(ram, 0x4e74c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 319 | `0x4e74ae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x25, 4)` | Integer equality comparison (==) |
| | | | | | |
| 320 | `0x4e74b1` | **CBRANCH** | `` | `(ram, 0x4e74c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 321 | `0x4e74b3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| | | | | | |
| 322 | `0x4e74b6` | **CBRANCH** | `` | `(ram, 0x4e74c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 323 | `0x4e74b8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer equality comparison (==) |
| | | | | | |
| 324 | `0x4e74bb` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x4e74c2` | **CBRANCH** | `` | `(ram, 0x4e74cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x4e74c4` | **COPY** | `(stack, 0xffffffffffffffde, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x4e74cb` | **INT_ADD** | `(unique, 0x10000266, 4)` | `(unique, 0x10000262, 4), (register, 0x18, 4)` | Integer addition |
| 328 | `0x4e74cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 329 | `0x4e74cb` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x4e74cb` | **PTRSUB** | `(unique, 0x100001ee, 4)` | `(const, 0x0, 4), (const, 0x8c8a54, 4)` | Pointer subtraction or struct field offset access |
| 331 | `0x4e74cb` | **CAST** | `(unique, 0x10000262, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| 332 | `0x4e74cb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000266, 4)` | Type cast without changing bit representation |
| | | | | | |
| 333 | `0x4e74d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 334 | `0x4e74d3` | **CBRANCH** | `` | `(ram, 0x4e7513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 335 | `0x4e74d7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6d0b70, 8)` | Direct function call |
| 336 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x4e74d7` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 350 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 352 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x4e74d7` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 356 | `0x4e74dc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 357 | `0x4e74de` | **CBRANCH** | `` | `(ram, 0x4e74e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 358 | `0x4e74e0` | **COPY** | `(stack, 0xffffffffffffffe6, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 359 | `0x4e74e7` | **BRANCH** | `` | `(ram, 0x4e750c, 1)` | Unconditional jump to target address |
| 360 | `0x4e74e7` | **COPY** | `(unique, 0x10000226, 2)` | `(stack, 0xffffffffffffffe6, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x4e74e9` | **INT_ADD** | `(unique, 0x1000026a, 4)` | `(unique, 0x17200, 4), (const, 0x434, 4)` | Integer addition |
| 362 | `0x4e74e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 363 | `0x4e74e9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x4e74ef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 365 | `0x4e74f1` | **CBRANCH** | `` | `(ram, 0x4e7513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 366 | `0x4e74f3` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x7e, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 367 | `0x4e74f5` | **CBRANCH** | `` | `(ram, 0x4e7513, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 368 | `0x4e74f7` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 369 | `0x4e74fa` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer multiplication |
| 370 | `0x4e74fa` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f2, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 371 | `0x4e74fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x1000026e, 4)` | Load value from memory address |
| 372 | `0x4e74fa` | **PTRSUB** | `(unique, 0x100001f2, 4)` | `(const, 0x0, 4), (const, 0x8c8a88, 4)` | Pointer subtraction or struct field offset access |
| 373 | `0x4e74fa` | **CAST** | `(unique, 0x1000026e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x4e7502` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| | | | | | |
| 375 | `0x4e7505` | **CBRANCH** | `` | `(ram, 0x4e7513, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 376 | `0x4e7505` | **COPY** | `(unique, 0x10000228, 2)` | `(unique, 0x17100, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 377 | `0x4e750c` | **COPY** | `(stack, 0xffffffffffffffe4, 2)` | `(const, 0x94, 2)` | Direct copy/assignment of a value |
| 378 | `0x4e750c` | **MULTIEQUAL** | `(unique, 0x1000022a, 2)` | `(unique, 0x10000226, 2), (unique, 0x10000228, 2)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x4e750c` | **COPY** | `(stack, 0xffffffffffffffe6, 2)` | `(unique, 0x1000022a, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 380 | `0x4e7513` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x18, 4), (const, 0x2, 4)` | Integer multiplication |
| 381 | `0x4e7513` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ea, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 382 | `0x4e7513` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x10000272, 4)` | Load value from memory address |
| 383 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 388 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 389 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 390 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 391 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x4e7513` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x4e7513` | **PTRSUB** | `(unique, 0x100001ea, 4)` | `(const, 0x0, 4), (const, 0x8c89f8, 4)` | Pointer subtraction or struct field offset access |
| 402 | `0x4e7513` | **CAST** | `(unique, 0x10000272, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x4e751b` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x98, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 404 | `0x4e7527` | **BRANCH** | `` | `(ram, 0x4e756d, 1)` | Unconditional jump to target address |
| | | | | | |
| 405 | `0x4e752f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601070, 8)` | Direct function call |
| 406 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 415 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 416 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x4e752f` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 418 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x4e752f` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x406, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 426 | `0x4e7534` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 427 | `0x4e7536` | **CBRANCH** | `` | `(ram, 0x4e7541, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 428 | `0x4e7538` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 429 | `0x4e753f` | **BRANCH** | `` | `(ram, 0x4e7557, 1)` | Unconditional jump to target address |
| | | | | | |
| 430 | `0x4e7547` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x601110, 8)` | Direct function call |
| 431 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x4e7547` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 443 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 445 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 447 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x4e7547` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x424, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 451 | `0x4e754c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 452 | `0x4e754e` | **CBRANCH** | `` | `(ram, 0x4e756d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 453 | `0x4e7550` | **COPY** | `(stack, 0xffffffffffffffea, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 454 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x4e7557` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x4e755c` | **COPY** | `(stack, 0xffffffffffffffd8, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 472 | `0x4e7561` | **COPY** | `(stack, 0xffffffffffffffda, 2)` | `(const, 0x7, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x4e7568` | **COPY** | `(stack, 0xffffffffffffffe8, 2)` | `(const, 0x96, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 474 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 475 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 476 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 477 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 478 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 479 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 480 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 481 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 482 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 483 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 484 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 486 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 487 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 488 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 489 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 490 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 491 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 492 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 493 | `0x4e756d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 494 | `0x4e756d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 495 | `0x4e7572` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 496 | `0x4e7579` | **CALL** | `` | `(ram, 0x4e6ed0, 8), (unique, 0x7600, 4), (unique, 0x7600, 4)` | Direct function call |
| 497 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 2)` | `(stack, 0xffffffffffffffd8, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffda, 2)` | `(stack, 0xffffffffffffffda, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 2)` | `(stack, 0xffffffffffffffdc, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffde, 2)` | `(stack, 0xffffffffffffffde, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 2)` | `(stack, 0xffffffffffffffe0, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffe2, 2)` | `(stack, 0xffffffffffffffe2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 2)` | `(stack, 0xffffffffffffffe4, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffe6, 2)` | `(stack, 0xffffffffffffffe6, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 505 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 2)` | `(stack, 0xffffffffffffffe8, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 506 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffea, 2)` | `(stack, 0xffffffffffffffea, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 507 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffec, 2)` | `(stack, 0xffffffffffffffec, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 508 | `0x4e7579` | **INDIRECT** | `(stack, 0xffffffffffffffee, 2)` | `(stack, 0xffffffffffffffee, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 509 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 2)` | `(stack, 0xfffffffffffffff0, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 510 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffff2, 2)` | `(stack, 0xfffffffffffffff2, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 511 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 2)` | `(stack, 0xfffffffffffffff4, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 512 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffff6, 2)` | `(stack, 0xfffffffffffffff6, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 513 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 2)` | `(stack, 0xfffffffffffffff8, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 514 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 2)` | `(stack, 0xfffffffffffffffa, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 515 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 2)` | `(stack, 0xfffffffffffffffc, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| 516 | `0x4e7579` | **INDIRECT** | `(stack, 0xfffffffffffffffe, 2)` | `(stack, 0xfffffffffffffffe, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 517 | `0x4e7585` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 518 | `0x4e7585` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 519 | `0x4e7585` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 520 | `0x4e7585` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 521 | `0x4e7585` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |