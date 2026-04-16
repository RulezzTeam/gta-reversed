# P-code Listing: `FUN_0049b3c0`

> **Function:** `FUN_0049b3c0` | **Entry:** `0x49b3c0` | **Total ops:** 107

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_006df930` | `0x6df930` | — | [method.md](../FUN_006df930_0x6df930/method.md) | No |
| `thunk_FUN_0156c970` | `0x408c70` | — | [method.md](../thunk_FUN_0156c970_0x408c70/method.md) | No |
| `thunk_FUN_0040ea15` | `0x40ea10` | — | [method.md](../thunk_FUN_0040ea15_0x40ea10/method.md) | No |
| `FUN_006e3400` | `0x6e3400` | — | [method.md](../FUN_006e3400_0x6e3400/method.md) | No |
| `FUN_00409c10` | `0x409c10` | — | [method.md](../FUN_00409c10_0x409c10/method.md) | No |
| `FUN_006c21a0` | `0x6c21a0` | — | [method.md](../FUN_006c21a0_0x6c21a0/method.md) | No |
| `FUN_006c2150` | `0x6c2150` | — | [method.md](../FUN_006c2150_0x6c2150/method.md) | No |
| `FUN_006b1480` | `0x6b1480` | — | [method.md](../FUN_006b1480_0x6b1480/method.md) | No |
| `FUN_006c21c0` | `0x6c21c0` | — | [method.md](../FUN_006c21c0_0x6c21c0/method.md) | No |
| `FUN_006b1600` | `0x6b1600` | — | [method.md](../FUN_006b1600_0x6b1600/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| short * | short | — |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x49b3c7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 1 | `0x49b3d1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa97274, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x49b3d6` | **INT_ADD** | `(unique, 0x10000154, 4)` | `(register, 0x0, 4), (const, 0x43a, 4)` | Integer addition |
| 3 | `0x49b3d6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000154, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x49b3e0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 5 | `0x49b3e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x6800, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x49b3e0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x49b3e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x49b3e7` | **CBRANCH** | `` | `(ram, 0x49b3f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x49b3e9` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 10 | `0x49b3ef` | **CALL** | `` | `(ram, 0x6df930, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 11 | `0x49b3f4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 12 | `0x49b3f7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0xc, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 13 | `0x49b3fa` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x49b3fd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 15 | `0x49b401` | **CBRANCH** | `` | `(ram, 0x49b411, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x49b403` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 17 | `0x49b409` | **CALL** | `` | `(ram, 0x408c70, 8), (register, 0x8, 4), (const, 0xa, 4)` | Direct function call |
| | | | | | |
| 18 | `0x49b411` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x49b414` | **PTRADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x49b41d` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000158, 4), (const, 0xa97292, 4)` | Signed integer less-than (<) |
| 21 | `0x49b41d` | **CBRANCH** | `` | `(ram, 0x49b3e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 22 | `0x49b41d` | **CAST** | `(unique, 0x10000158, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x49b421` | **CALL** | `` | `(ram, 0x40ea10, 8), (const, 0x0, 4)` | Direct function call |
| | | | | | |
| 24 | `0x49b42b` | **CALL** | `` | `(ram, 0x6e3400, 8)` | Direct function call |
| | | | | | |
| 25 | `0x49b430` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa97274, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x49b435` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 27 | `0x49b435` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x49b438` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 29 | `0x49b43c` | **CBRANCH** | `` | `(ram, 0x49b44a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x49b43e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 31 | `0x49b442` | **CALL** | `` | `(ram, 0x409c10, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 32 | `0x49b44a` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x49b453` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000015c, 4), (const, 0xa97292, 4)` | Signed integer less-than (<) |
| 34 | `0x49b453` | **CBRANCH** | `` | `(ram, 0x49b435, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 35 | `0x49b453` | **CAST** | `(unique, 0x1000015c, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x49b455` | **INT_ADD** | `(unique, 0x10000160, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 37 | `0x49b455` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 38 | `0x49b455` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000160, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x49b45b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 40 | `0x49b45d` | **CBRANCH** | `` | `(ram, 0x49b59f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 41 | `0x49b464` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa97258, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x49b469` | **COPY** | `(register, 0xc, 4)` | `(const, 0xfffffffe, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x49b46e` | **COPY** | `(register, 0x14, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x49b473` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x49b473` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x49b473` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x49b483` | **BRANCHIND** | `` | `(register, 0xc, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 48 | `0x49b48a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x49b48e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 50 | `0x49b48e` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x49b494` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 52 | `0x49b4a0` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 53 | `0x49b4a5` | **BRANCH** | `` | `(ram, 0x49b595, 1)` | Unconditional jump to target address |
| | | | | | |
| 54 | `0x49b4aa` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x49b4ae` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 56 | `0x49b4ae` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x49b4b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 58 | `0x49b4c0` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 59 | `0x49b4c5` | **BRANCH** | `` | `(ram, 0x49b595, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x49b4ca` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 61 | `0x49b4ce` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 62 | `0x49b4ce` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x49b4d4` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 64 | `0x49b4e0` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x2, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 65 | `0x49b4e5` | **BRANCH** | `` | `(ram, 0x49b595, 1)` | Unconditional jump to target address |
| | | | | | |
| 66 | `0x49b4ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x49b4ee` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 68 | `0x49b4ee` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x49b4f4` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 70 | `0x49b500` | **CALL** | `` | `(ram, 0x6c21a0, 8), (const, 0x3, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 71 | `0x49b505` | **BRANCH** | `` | `(ram, 0x49b595, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x49b50a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x49b50e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 74 | `0x49b50e` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x49b514` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 76 | `0x49b520` | **CALL** | `` | `(ram, 0x6c2150, 8), (const, 0x5, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 77 | `0x49b52b` | **CALL** | `` | `(ram, 0x6b1480, 8), (const, 0x5, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 78 | `0x49b530` | **BRANCH** | `` | `(ram, 0x49b595, 1)` | Unconditional jump to target address |
| | | | | | |
| 79 | `0x49b532` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 80 | `0x49b536` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 81 | `0x49b536` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x49b538` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x49b544` | **CALL** | `` | `(ram, 0x6c2150, 8), (const, 0x6, 4), (register, 0x4, 4)` | Direct function call |
| | | | | | |
| 84 | `0x49b54f` | **CALL** | `` | `(ram, 0x6b1480, 8), (const, 0x6, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 85 | `0x49b554` | **BRANCH** | `` | `(ram, 0x49b595, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x49b556` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x49b55a` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 88 | `0x49b55a` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x49b55c` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 90 | `0x49b568` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x0, 4), (register, 0x8, 4)` | Direct function call |
| | | | | | |
| 91 | `0x49b56f` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x49b571` | **BRANCH** | `` | `(ram, 0x49b58e, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x49b573` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 94 | `0x49b577` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 95 | `0x49b577` | **CBRANCH** | `` | `(ram, 0x49b595, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 96 | `0x49b579` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 97 | `0x49b585` | **CALL** | `` | `(ram, 0x6c21c0, 8), (const, 0x1, 4), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 98 | `0x49b58c` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x49b58e` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x49b590` | **CALL** | `` | `(ram, 0x6b1600, 8), (stack, 0xffffffffffffffe8, 4), (cons...` | Direct function call |
| | | | | | |
| 101 | `0x49b595` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x49b596` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x49b597` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x49b597` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x49b598` | **CBRANCH** | `` | `(ram, 0x49b473, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x49b5a2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |