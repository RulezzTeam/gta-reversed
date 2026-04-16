# P-code Listing: `FUN_0064fc10`

> **Function:** `FUN_0064fc10` | **Entry:** `0x64fc10` | **Total ops:** 352

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e3d10` | `0x6e3d10` | — | [method.md](../FUN_006e3d10_0x6e3d10/method.md) | No |
| `FUN_006bf230` | `0x6bf230` | — | [method.md](../FUN_006bf230_0x6bf230/method.md) | No |
| `FUN_0059c810` | `0x59c810` | — | [method.md](../FUN_0059c810_0x59c810/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| bool | bool | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64fc1b` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x8, 4), (const, 0x22, 4)` | Integer addition |
| 1 | `0x64fc1b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x64fc1b` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x64fc1b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x64fc21` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 5 | `0x64fc21` | **PTRSUB** | `(unique, 0x1000026f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x64fc21` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000026f, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x64fc28` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0x8, 4), (const, 0x429, 4)` | Integer addition |
| 8 | `0x64fc28` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 9 | `0x64fc28` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Bitwise AND |
| 10 | `0x64fc28` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x64fc28` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x64fc2f` | **CBRANCH** | `` | `(ram, 0x64fc48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x64fc31` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 14 | `0x64fc31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x64fc31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x64fc34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 17 | `0x64fc37` | **CBRANCH** | `` | `(ram, 0x64fc3e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x64fc39` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x64fc3c` | **CBRANCH** | `` | `(ram, 0x64fc48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x64fc3e` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x64fc46` | **BRANCH** | `` | `(ram, 0x64fc5c, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x64fc4c` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 23 | `0x64fc4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 24 | `0x64fc4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x64fc52` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0xd4, 4)` | Integer addition |
| 26 | `0x64fc52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x64fc52` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(stack, 0xc, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 28 | `0x64fc52` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x64fc5c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (unique, 0x10000039, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x64fc60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 31 | `0x64fc62` | **CBRANCH** | `` | `(ram, 0x64fc68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x64fc64` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x64fc66` | **BRANCH** | `` | `(ram, 0x64fca6, 1)` | Unconditional jump to target address |
| 34 | `0x64fc66` | **COPY** | `(unique, 0x100002df, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x64fc68` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Integer addition |
| 36 | `0x64fc68` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x64fc68` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 38 | `0x64fc68` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x64fc71` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x17c, 4)` | Signed integer less-than (<) |
| 40 | `0x64fc71` | **CBRANCH** | `` | `(ram, 0x64fdd3, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x64fc7c` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(register, 0x0, 4), (const, 0x17a, 4)` | Signed integer less-than (<) |
| 42 | `0x64fc7c` | **CBRANCH** | `` | `(ram, 0x64fdc9, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x64fc87` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(register, 0x0, 4), (const, 0x175, 4)` | Signed integer less-than (<) |
| 44 | `0x64fc87` | **CBRANCH** | `` | `(ram, 0x64fdb4, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x64fc92` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0x15e, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 46 | `0x64fc92` | **CBRANCH** | `` | `(ram, 0x64fc64, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x64fc97` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x6b, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 48 | `0x64fc97` | **CBRANCH** | `` | `(ram, 0x64fca2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x64fc99` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Produce signed borrow flag from subtraction |
| 50 | `0x64fc99` | **INT_ADD** | `(unique, 0x66300, 4)` | `(register, 0x0, 4), (const, 0xffffff93, 4)` | Integer addition |
| 51 | `0x64fc99` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000059, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 52 | `0x64fc99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x6d, 4)` | Integer equality comparison (==) |
| | | | | | |
| 53 | `0x64fc9c` | **INT_NOTEQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 54 | `0x64fc9c` | **BOOL_OR** | `(unique, 0x18c00, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean OR |
| 55 | `0x64fc9c` | **CBRANCH** | `` | `(ram, 0x64fdef, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x64fc9c` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 57 | `0x64fc9c` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x64fc9c` | **MULTIEQUAL** | `(unique, 0x10000059, 4)` | `(unique, 0x66300, 4), (unique, 0x65400, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x64fca2` | **COPY** | `(unique, 0x100002e3, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 60 | `0x64fca6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002df, 4), (unique, 0x100002e3, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 61 | `0x64fca8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 62 | `0x64fcab` | **CBRANCH** | `` | `(ram, 0x64fdf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x64fcb1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 64 | `0x64fcb4` | **CBRANCH** | `` | `(ram, 0x64fdf9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x64fcba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x64fcbd` | **CBRANCH** | `` | `(ram, 0x64fcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x64fcc2` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x64fcc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 69 | `0x64fcc4` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4), (register, 0x18...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 70 | `0x64fcc6` | **CBRANCH** | `` | `(ram, 0x64fe35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x64fccc` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(stack, 0x10, 4), (const, 0x2c, 4)` | Integer addition |
| 72 | `0x64fccc` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x64fccc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x64fcd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x185, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 75 | `0x64fcd4` | **CBRANCH** | `` | `(ram, 0x64fce0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x64fcd6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x186, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x64fcda` | **CBRANCH** | `` | `(ram, 0x64fe35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x64fce0` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(stack, 0x8, 4), (const, 0x384, 4)` | Integer addition |
| 79 | `0x64fce0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x64fce0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x64fce6` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 82 | `0x64fce6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 83 | `0x64fce6` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x64fce6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x64fced` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x94, 4)` | Integer multiplication |
| | | | | | |
| 86 | `0x64fcf3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000273, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x64fcf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000031f, 4)` | Load value from memory address |
| 88 | `0x64fcf3` | **PTRSUB** | `(unique, 0x10000273, 4)` | `(const, 0x0, 4), (const, 0xc1cdc8, 4)` | Pointer subtraction or struct field offset access |
| 89 | `0x64fcf3` | **CAST** | `(unique, 0x1000031f, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x64fcf9` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 91 | `0x64fcfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000075, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 92 | `0x64fcfc` | **INT_AND** | `(unique, 0x10000075, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x64fcff` | **CBRANCH** | `` | `(ram, 0x64fe35, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x64fd06` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 95 | `0x64fd1e` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 96 | `0x64fd1e` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x64fd1e` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x64fd1e` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x64fd2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 100 | `0x64fd2e` | **INT_ADD** | `(unique, 0x10000323, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer addition |
| 101 | `0x64fd2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x64fd2e` | **FLOAT_SUB** | `(unique, 0x1000008d, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 103 | `0x64fd2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000323, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x64fd3b` | **FLOAT_MULT** | `(unique, 0x10000095, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0x1000008d, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x64fd45` | **FLOAT_MULT** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x1000008d, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x64fd4f` | **FLOAT_MULT** | `(unique, 0x100000ad, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0x1000008d, 4)` | Floating-point multiplication |
| | | | | | |
| 107 | `0x64fd57` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 108 | `0x64fd57` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x64fd57` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x64fd57` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x64fd5c` | **INT_ADD** | `(unique, 0x10000327, 4)` | `(stack, 0x10, 4), (const, 0x18, 4)` | Integer addition |
| 112 | `0x64fd5c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x64fd5c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000327, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x64fd63` | **FLOAT_MULT** | `(unique, 0x100000d1, 4)` | `(stack, 0xffffffffffffffe8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 115 | `0x64fd69` | **FLOAT_MULT** | `(unique, 0x100000d9, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x64fd73` | **FLOAT_MULT** | `(unique, 0x100000e5, 4)` | `(stack, 0xfffffffffffffff0, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 117 | `0x64fd79` | **FLOAT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x100000d1, 4), (unique, 0x10000095, 4)` | Floating-point addition |
| | | | | | |
| 118 | `0x64fd8f` | **FLOAT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x100000d9, 4), (unique, 0x100000a1, 4)` | Floating-point addition |
| | | | | | |
| 119 | `0x64fd9f` | **FLOAT_ADD** | `(unique, 0x1000011d, 4)` | `(unique, 0x100000e5, 4), (unique, 0x100000ad, 4)` | Floating-point addition |
| | | | | | |
| 120 | `0x64fdaf` | **BRANCH** | `` | `(ram, 0x64fe6d, 1)` | Unconditional jump to target address |
| 121 | `0x64fdaf` | **COPY** | `(unique, 0x100002d7, 4)` | `(unique, 0x10000111, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x64fdb9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x174, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 123 | `0x64fdb9` | **CBRANCH** | `` | `(ram, 0x64fca2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x64fdbf` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x0, 4), (const, 0x178, 4)` | Produce signed borrow flag from subtraction |
| 125 | `0x64fdbf` | **INT_ADD** | `(unique, 0x65400, 4)` | `(register, 0x0, 4), (const, 0xfffffe88, 4)` | Integer addition |
| 126 | `0x64fdbf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x65400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x64fdc4` | **BRANCH** | `` | `(ram, 0x64fc9c, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x64fdc9` | **COPY** | `(register, 0x18, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x64fdce` | **BRANCH** | `` | `(ram, 0x64fca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 130 | `0x64fde8` | **BRANCHIND** | `` | `(register, 0x0, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 131 | `0x64fdef` | **COPY** | `(register, 0x18, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x64fdf4` | **BRANCH** | `` | `(ram, 0x64fca6, 1)` | Unconditional jump to target address |
| | | | | | |
| 133 | `0x64fdf9` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 134 | `0x64fdf9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x64fdf9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x64fdfc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x64fdff` | **CBRANCH** | `` | `(ram, 0x64fcc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x64fe05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 139 | `0x64fe08` | **CBRANCH** | `` | `(ram, 0x64fcc2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 140 | `0x64fe0e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x64fe11` | **CBRANCH** | `` | `(ram, 0x64fe2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x64fe13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x64fe16` | **CBRANCH** | `` | `(ram, 0x64fe2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 144 | `0x64fe18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| | | | | | |
| 145 | `0x64fe1b` | **CBRANCH** | `` | `(ram, 0x64fcc4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 146 | `0x64fe21` | **COPY** | `(register, 0x18, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 147 | `0x64fe26` | **BRANCH** | `` | `(ram, 0x64fcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 148 | `0x64fe2b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 149 | `0x64fe30` | **BRANCH** | `` | `(ram, 0x64fcc4, 1)` | Unconditional jump to target address |
| | | | | | |
| 150 | `0x64fe49` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 151 | `0x64fe54` | **CALL** | `` | `(ram, 0x6e3d10, 8), (unique, 0x7600, 4), (register, 0x18, 4)` | Direct function call |
| 152 | `0x64fe54` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x64fe54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x64fe54` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 155 | `0x64fe65` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x64fe69` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 157 | `0x64fe69` | **COPY** | `(unique, 0x100002db, 4)` | `(stack, 0xfffffffffffffff8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 158 | `0x64fe6d` | **INT_ADD** | `(unique, 0x1000032b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 159 | `0x64fe6d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 160 | `0x64fe6d` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100002d7, 4), (unique, 0x100002db, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x64fe6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000101, 4), (stack, 0xffffffffffffffd0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x64fe6d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x1000011d, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x64fe6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000d9, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x64fe6d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000e5, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x64fe6d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 166 | `0x64fe8b` | **BRANCHIND** | `` | `(unique, 0x17200, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 167 | `0x64fe92` | **INT_ADD** | `(unique, 0x1000034f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 168 | `0x64fe92` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x64fe92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 170 | `0x64fe92` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x64fe96` | **INT_ADD** | `(unique, 0x10000353, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 172 | `0x64fe96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 173 | `0x64fe96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000353, 4)` | Type cast without changing bit representation |
| | | | | | |
| 174 | `0x64fe99` | **CBRANCH** | `` | `(ram, 0x64fe9e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x64fe9b` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x64fe9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 177 | `0x64fe9e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 178 | `0x64fea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 179 | `0x64fea0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x64feab` | **FLOAT_ADD** | `(unique, 0x10000161, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 181 | `0x64feaf` | **FLOAT_NEG** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 182 | `0x64feb5` | **BRANCH** | `` | `(ram, 0x64ff45, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x64feba` | **INT_ADD** | `(unique, 0x10000363, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 184 | `0x64feba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x64feba` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 186 | `0x64feba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000363, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x64febe` | **INT_ADD** | `(unique, 0x10000367, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 188 | `0x64febe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x64febe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000367, 4)` | Type cast without changing bit representation |
| | | | | | |
| 190 | `0x64fec1` | **CBRANCH** | `` | `(ram, 0x64fec6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x64fec3` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 192 | `0x64fec6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 193 | `0x64fec6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 194 | `0x64fecc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 195 | `0x64fecc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x64fecf` | **BRANCH** | `` | `(ram, 0x64ff2b, 1)` | Unconditional jump to target address |
| | | | | | |
| 197 | `0x64fed1` | **INT_ADD** | `(unique, 0x1000033f, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 198 | `0x64fed1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x64fed1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x64fed4` | **INT_ADD** | `(unique, 0x10000343, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 201 | `0x64fed4` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000343, 4)` | Type cast without changing bit representation |
| | | | | | |
| 202 | `0x64fed7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 203 | `0x64fed9` | **INT_ADD** | `(unique, 0x10000347, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 204 | `0x64fed9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x64fed9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000347, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x64fedc` | **INT_ADD** | `(unique, 0x1000034b, 4)` | `(unique, 0x17200, 4), (const, 0x44, 4)` | Integer addition |
| 207 | `0x64fedc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 208 | `0x64fedc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000034b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x64fee7` | **FLOAT_ADD** | `(unique, 0x10000185, 4)` | `(unique, 0x17200, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 210 | `0x64fef3` | **FLOAT_NEG** | `(unique, 0x10000189, 4)` | `(unique, 0x10000185, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 211 | `0x64fef9` | **FLOAT_SUB** | `(unique, 0x1000018d, 4)` | `(unique, 0x10000189, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| | | | | | |
| 212 | `0x64ff05` | **FLOAT_SUB** | `(unique, 0x1000019d, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 213 | `0x64ff11` | **FLOAT_SUB** | `(unique, 0x100001a9, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 214 | `0x64ff15` | **BRANCH** | `` | `(ram, 0x650013, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x64ff1a` | **INT_ADD** | `(unique, 0x10000357, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 216 | `0x64ff1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x64ff1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000357, 4)` | Type cast without changing bit representation |
| | | | | | |
| 218 | `0x64ff1d` | **INT_ADD** | `(unique, 0x1000035b, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 219 | `0x64ff1d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000035b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x64ff22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 221 | `0x64ff24` | **INT_ADD** | `(unique, 0x1000035f, 4)` | `(unique, 0x17200, 4), (const, 0x40, 4)` | Integer addition |
| 222 | `0x64ff24` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x64ff24` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000035f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x64ff2b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 225 | `0x64ff2b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 226 | `0x64ff2b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 227 | `0x64ff2f` | **FLOAT_ADD** | `(unique, 0x100001d5, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 228 | `0x64ff3b` | **FLOAT_NEG** | `(unique, 0x100001e1, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 229 | `0x64ff45` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 230 | `0x64ff45` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x64ff45` | **MULTIEQUAL** | `(unique, 0x10000169, 4)` | `(unique, 0x10000165, 4), (unique, 0x100001d5, 4)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x64ff45` | **FLOAT_SUB** | `(unique, 0x1000016d, 4)` | `(unique, 0x10000169, 4), (stack, 0xffffffffffffffd0, 4)` | Floating-point subtraction |
| 233 | `0x64ff45` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x100001e1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 234 | `0x64ff49` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 235 | `0x64ff49` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 236 | `0x64ff5c` | **FLOAT_SUB** | `(unique, 0x100001e9, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Floating-point subtraction |
| | | | | | |
| 237 | `0x64ff68` | **FLOAT_SUB** | `(unique, 0x100001b1, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point subtraction |
| | | | | | |
| 238 | `0x64ff6c` | **BRANCH** | `` | `(ram, 0x650013, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x64ff71` | **INT_ADD** | `(unique, 0x1000032f, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 240 | `0x64ff71` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 241 | `0x64ff71` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 242 | `0x64ff71` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000032f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 243 | `0x64ff75` | **INT_ADD** | `(unique, 0x10000333, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 244 | `0x64ff75` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 245 | `0x64ff75` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000333, 4)` | Type cast without changing bit representation |
| | | | | | |
| 246 | `0x64ff78` | **CBRANCH** | `` | `(ram, 0x64ff7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 247 | `0x64ff7a` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 248 | `0x64ff7d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 249 | `0x64ff7d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0x64ff83` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 251 | `0x64ff83` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x64ff8a` | **FLOAT_ADD** | `(unique, 0x100001f9, 4)` | `(stack, 0xffffffffffffffd0, 4), (unique, 0x17200, 4)` | Floating-point addition |
| | | | | | |
| 253 | `0x64ff8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x64ff8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 255 | `0x64ffa1` | **FLOAT_ADD** | `(unique, 0x10000205, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Floating-point addition |
| | | | | | |
| 256 | `0x64ffad` | **FLOAT_ADD** | `(unique, 0x100001bd, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffd8, 4)` | Floating-point addition |
| | | | | | |
| 257 | `0x64ffb1` | **BRANCH** | `` | `(ram, 0x650013, 1)` | Unconditional jump to target address |
| | | | | | |
| 258 | `0x64ffb3` | **INT_ADD** | `(unique, 0x10000337, 4)` | `(unique, 0x17200, 4), (const, 0x3c, 4)` | Integer addition |
| 259 | `0x64ffb3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x64ffb3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 261 | `0x64ffb3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000337, 4)` | Type cast without changing bit representation |
| | | | | | |
| 262 | `0x64ffb7` | **INT_ADD** | `(unique, 0x1000033b, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 263 | `0x64ffb7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x64ffb7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000033b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 265 | `0x64ffba` | **CBRANCH** | `` | `(ram, 0x64ffbf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x64ffbc` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 267 | `0x64ffbf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 268 | `0x64ffbf` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 269 | `0x64ffc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 270 | `0x64ffc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x64ffc4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x64ffc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 273 | `0x64ffe7` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 274 | `0x64fff7` | **COPY** | `(stack, 0xffffffffffffffd0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 275 | `0x65000b` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x65000f` | **COPY** | `(unique, 0x100002e7, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 277 | `0x65000f` | **COPY** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 278 | `0x65000f` | **COPY** | `(unique, 0x100002ef, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 279 | `0x650013` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x650013` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4), (register, 0xc,...` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x650013` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x650013` | **MULTIEQUAL** | `(unique, 0x100001ad, 4)` | `(unique, 0x100002e7, 4), (unique, 0x100001bd, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x650013` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x10...` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x650013` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x650013` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x650013` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100002eb, 4), (unique, 0x100001f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x650013` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(unique, 0x100002ef, 4), (unique, 0x10000205, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 288 | `0x650017` | **INT_ADD** | `(unique, 0x1000036b, 4)` | `(stack, 0x8, 4), (const, 0x590, 4)` | Integer addition |
| 289 | `0x650017` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 290 | `0x650017` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 291 | `0x650017` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000036b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x65002e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 293 | `0x650032` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 294 | `0x65003a` | **CBRANCH** | `` | `(ram, 0x6500d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 295 | `0x650040` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x650045` | **CBRANCH** | `` | `(ram, 0x6500d1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x650075` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 298 | `0x65007c` | **CALL** | `` | `(ram, 0x6bf230, 8), (unique, 0x7600, 4), (stack, 0xffffff...` | Direct function call |
| 299 | `0x65007c` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x65007c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x65007c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x100001ad, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x65007c` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x65007c` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x65007c` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x100002f3, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x65007c` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x65007c` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x65007c` | **COPY** | `(unique, 0x100002f3, 4)` | `(unique, 0x100001ad, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 308 | `0x650081` | **INT_ADD** | `(unique, 0x1000036f, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 309 | `0x650081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x650081` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000036f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x650084` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 312 | `0x650086` | **INT_ADD** | `(unique, 0x10000373, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 313 | `0x650086` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000373, 4)` | Type cast without changing bit representation |
| | | | | | |
| 314 | `0x650089` | **CBRANCH** | `` | `(ram, 0x65008e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 315 | `0x65008b` | **INT_ADD** | `(unique, 0x10000377, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 316 | `0x65008b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000377, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x65008e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 318 | `0x650093` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 319 | `0x650093` | **FLOAT_SUB** | `(unique, 0x10000231, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 320 | `0x650095` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 321 | `0x6500a2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x6500a2` | **FLOAT_SUB** | `(unique, 0x10000245, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 323 | `0x6500a2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 324 | `0x6500ad` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 325 | `0x6500ad` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 326 | `0x6500ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x6500b0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 328 | `0x6500b9` | **CALL** | `(unique, 0x1000037b, 4)` | `(ram, 0x59c810, 8), (unique, 0x7600, 4), (unique, 0x7600,...` | Direct function call |
| 329 | `0x6500b9` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x10000231, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x6500b9` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(unique, 0x10000245, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 331 | `0x6500b9` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x10000251, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 332 | `0x6500b9` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 333 | `0x6500b9` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 334 | `0x6500b9` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x6500b9` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x6500b9` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified thro... |
| 337 | `0x6500b9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000037b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 338 | `0x6500be` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 339 | `0x6500c4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 340 | `0x6500c4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 341 | `0x6500cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 342 | `0x6500cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 343 | `0x6500d1` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x6500d1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x6500d1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100001ad, 4), (unique, 0x100001ad, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 346 | `0x6500d7` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 347 | `0x6500d9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 348 | `0x6500d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 349 | `0x6500dc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x18, 4)` | Store value to memory address |
| 350 | `0x6500dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 351 | `0x6500e6` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_MULT** | Floating-point multiplication |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **BOOL_OR** | Boolean OR |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |