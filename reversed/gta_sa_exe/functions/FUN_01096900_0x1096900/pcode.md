# P-code Listing: `FUN_01096900`

> **Function:** `FUN_01096900` | **Entry:** `0x1096900` | **Total ops:** 77

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0115b460` | `0x115b460` | — | [method.md](../FUN_0115b460_0x115b460/method.md) | No |
| `_memset` | `0x115ae00` | — | [method.md](../memset_0x115ae00/method.md) | No |
| `FUN_01096a90` | `0x1096a90` | — | [method.md](../FUN_01096a90_0x1096a90/method.md) | No |
| `_tolower` | `0x115c403` | — | [method.md](../tolower_0x115c403/method.md) | No |
| `_strlen` | `0x115b620` | — | [method.md](../strlen_0x115b620/method.md) | No |
| `basic_string<>` | `0xcc1420` | — | [method.md](../basic_string_0xcc1420/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| int | int | — |
| typedef size_t uint | typedef size_t uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1096913` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x109692a` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0x8, 4)...` | Direct function call |
| | | | | | |
| 2 | `0x1096945` | **PTRSUB** | `(unique, 0x100000a9, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x1096945` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x109694c` | **CALL** | `` | `(ram, 0x115ae00, 8), (unique, 0x6800, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 5 | `0x1096954` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x1096954` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1096960` | **COPY** | `(stack, 0xfffffffffffffff3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 8 | `0x1096960` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x6800, 4)` | Direct copy/assignment of a value |
| 9 | `0x1096960` | **COPY** | `(unique, 0x100000f1, 1)` | `(stack, 0xfffffffffffffff3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x1096964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde0, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x1096964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffde4, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x1096964` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(unique, 0x100000f1, 1), (unique, 0x100000f2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x109696a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffde0, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x109696d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x109696f` | **CBRANCH** | `` | `(ram, 0x10969de, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x1096977` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffde0, 4)` | Load value from memory address |
| 17 | `0x1096977` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000e9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 18 | `0x1096977` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| 19 | `0x1096977` | **INT_RIGHT** | `(unique, 0x100000e9, 4)` | `(unique, 0x100000f3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 20 | `0x1096977` | **CAST** | `(unique, 0x100000f3, 4)` | `(stack, 0xfffffffffffffde0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x109697a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x1096a90, 8), (register, 0x0, 4)` | Direct function call |
| 22 | `0x109697a` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x109698f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 24 | `0x1096992` | **CBRANCH** | `` | `(ram, 0x109699d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x1096998` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x109699b` | **CBRANCH** | `` | `(ram, 0x10969c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x109699d` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 28 | `0x10969a5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c403, 8), (register, 0x0, 4)` | Direct function call |
| 29 | `0x10969a5` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x9d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 30 | `0x10969b3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffde4, 4), (regis...` | Store value to memory address |
| 31 | `0x10969b3` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 32 | `0x10969bb` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffde4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x10969c4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffde4, 4)` | `(stack, 0xfffffffffffffde4, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 34 | `0x10969ca` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffde0, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x10969dc` | **BRANCH** | `` | `(ram, 0x1096964, 1)` | Unconditional jump to target address |
| 36 | `0x10969dc` | **COPY** | `(unique, 0x100000f2, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x10969de` | **PTRSUB** | `(unique, 0x100000b9, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x10969de` | **PTRADD** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x100000e5, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x10969e7` | **MULTIEQUAL** | `(unique, 0x100000e5, 4)` | `(unique, 0x100000b9, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x10969ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff4, 4)` | Load value from memory address |
| | | | | | |
| 41 | `0x10969ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x10969f0` | **CBRANCH** | `` | `(ram, 0x10969fd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x10969fd` | **PTRSUB** | `(unique, 0x100000c1, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x10969fd` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c1, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x1096a04` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115b620, 8), (unique, 0x6800, 4)` | Direct function call |
| 46 | `0x1096a04` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x1096a04` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 48 | `0x1096a18` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x1096a18` | **PTRADD** | `(unique, 0x7d00, 4)` | `(unique, 0x100000d1, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x1096a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1096a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1096a22` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x7d00, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1096a25` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4)` | Load value from memory address |
| | | | | | |
| 54 | `0x1096a28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Integer equality comparison (==) |
| | | | | | |
| 55 | `0x1096a2b` | **CBRANCH** | `` | `(ram, 0x1096a4b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 56 | `0x1096a30` | **PTRSUB** | `(unique, 0x100000d9, 4)` | `(register, 0x10, 4), (const, 0xfffffeeb, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x1096a30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000d9, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x1096a36` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x6800, 4), (stack, 0xfffffffffffffff8, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 59 | `0x1096a38` | **CBRANCH** | `` | `(ram, 0x1096a4b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x1096a3d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xfffffffffffffff8, 4), (const...` | Store value to memory address |
| 61 | `0x1096a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x1096a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x1096a3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 64 | `0x1096a43` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xffffffff, 4), (...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x1096a49` | **BRANCH** | `` | `(ram, 0x1096a22, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x1096a56` | **CALL** | `` | `(ram, 0x115b460, 8), (unique, 0x6800, 4), (stack, 0xfffff...` | Direct function call |
| 67 | `0x1096a56` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1096a56` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1096a56` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x1096a5e` | **PTRSUB** | `(unique, 0x6800, 4)` | `(register, 0x10, 4), (const, 0xfffffdec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 71 | `0x1096a68` | **CALL** | `` | `(ram, 0xcc1420, 8), (unique, 0x6800, 4)` | Direct function call |
| 72 | `0x1096a68` | **INDIRECT** | `(stack, 0xfffffffffffffff3, 1)` | `(stack, 0xfffffffffffffff3, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1096a68` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1096a68` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1096a7c` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x1096a82` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **PIECE** | Concatenate two values into a larger one |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |