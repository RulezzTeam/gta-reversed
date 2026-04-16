# P-code Listing: `FUN_00415730`

> **Function:** `FUN_00415730` | **Entry:** `0x415730` | **Total ops:** 258

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004156d0` | `0x4156d0` | — | [method.md](../FUN_004156d0_0x4156d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |
| char | char | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415737` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4156d0, 8), (stack, 0xc, 4)` | Direct function call |
| | | | | | |
| 1 | `0x41573f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x415742` | **CBRANCH** | `` | `(ram, 0x415896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x415748` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x41574b` | **CBRANCH** | `` | `(ram, 0x4157f8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x415751` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x415754` | **CBRANCH** | `` | `(ram, 0x415927, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x415762` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x415769` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 9 | `0x415769` | **FLOAT_SUB** | `(unique, 0x10000025, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 10 | `0x41576b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x41576b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x41576e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x41576e` | **FLOAT_SUB** | `(unique, 0x10000071, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 14 | `0x41576e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x415771` | **FLOAT_MULT** | `(unique, 0x1000002d, 4)` | `(unique, 0x10000071, 4), (unique, 0x10000025, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x415773` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x415773` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x415776` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x415776` | **FLOAT_SUB** | `(unique, 0x10000059, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x415776` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x415779` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x415779` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x41577c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 24 | `0x41577c` | **FLOAT_SUB** | `(unique, 0x10000065, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 25 | `0x41577e` | **FLOAT_MULT** | `(unique, 0x10000051, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000059, 4)` | Floating-point multiplication |
| | | | | | |
| 26 | `0x415780` | **FLOAT_SUB** | `(unique, 0x10000041, 4)` | `(unique, 0x1000002d, 4), (unique, 0x10000051, 4)` | Floating-point subtraction |
| | | | | | |
| 27 | `0x415782` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000501, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 28 | `0x415794` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 29 | `0x415794` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x415796` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x415796` | **FLOAT_SUB** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x415796` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x415799` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x415799` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 35 | `0x41579c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x41579c` | **FLOAT_SUB** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 37 | `0x41579c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x41579f` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x100000d8, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x4157a1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4157a1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x4157a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x4157a4` | **FLOAT_SUB** | `(unique, 0x100000c0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 43 | `0x4157a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x4157a7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4157a7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x4157aa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x4157aa` | **FLOAT_SUB** | `(unique, 0x100000cc, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x4157aa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x4157ad` | **FLOAT_MULT** | `(unique, 0x100000b8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000c0, 4)` | Floating-point multiplication |
| | | | | | |
| 50 | `0x4157af` | **FLOAT_SUB** | `(unique, 0x100000a8, 4)` | `(unique, 0x10000094, 4), (unique, 0x100000b8, 4)` | Floating-point subtraction |
| | | | | | |
| 51 | `0x4157b1` | **FLOAT_LESSEQUAL** | `(unique, 0x100003d1, 1)` | `(const, 0x0, 4), (unique, 0x100004fd, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 52 | `0x4157c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x4157c6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x4157c6` | **FLOAT_SUB** | `(unique, 0x10000101, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 55 | `0x4157c6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x4157c9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x4157c9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x4157cc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4157cc` | **FLOAT_SUB** | `(unique, 0x100001a1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 60 | `0x4157cc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x4157cf` | **FLOAT_MULT** | `(unique, 0x10000109, 4)` | `(unique, 0x100001a1, 4), (unique, 0x10000101, 4)` | Floating-point multiplication |
| | | | | | |
| 62 | `0x4157d1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x4157d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x4157d4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x4157d4` | **FLOAT_SUB** | `(unique, 0x1000014d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 66 | `0x4157d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x4157d7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 68 | `0x4157d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4157d9` | **FLOAT_SUB** | `(unique, 0x10000169, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 70 | `0x4157d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x4157dc` | **MULTIEQUAL** | `(unique, 0x10000119, 4)` | `(unique, 0x10000109, 4), (unique, 0x10000181, 4)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x4157dc` | **FLOAT_MULT** | `(unique, 0x10000131, 4)` | `(unique, 0x10000159, 4), (unique, 0x10000135, 4)` | Floating-point multiplication |
| 73 | `0x4157dc` | **MULTIEQUAL** | `(unique, 0x10000135, 4)` | `(unique, 0x1000014d, 4), (unique, 0x1000013d, 4)` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x4157dc` | **MULTIEQUAL** | `(unique, 0x10000159, 4)` | `(unique, 0x10000169, 4), (unique, 0x1000015d, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x4157dc` | **MULTIEQUAL** | `(unique, 0x100004fd, 4)` | `(unique, 0x100000a8, 4), (unique, 0x10000364, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x4157dc` | **MULTIEQUAL** | `(unique, 0x10000501, 4)` | `(unique, 0x10000041, 4), (unique, 0x100002fd, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x4157de` | **FLOAT_SUB** | `(unique, 0x10000121, 4)` | `(unique, 0x10000119, 4), (unique, 0x10000131, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x4157e0` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x0, 4), (unique, 0x10000121, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 79 | `0x4157e6` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 80 | `0x4157eb` | **CBRANCH** | `` | `(ram, 0x415923, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x4157f1` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x4157f3` | **BRANCH** | `` | `(ram, 0x41592f, 1)` | Unconditional jump to target address |
| 83 | `0x4157f3` | **COPY** | `(unique, 0x1000050d, 1)` | `(unique, 0x100003d1, 1)` | Direct copy/assignment of a value |
| 84 | `0x4157f3` | **COPY** | `(unique, 0x10000514, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 85 | `0x4157f3` | **COPY** | `(unique, 0x10000528, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x415800` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x415807` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 88 | `0x415807` | **FLOAT_SUB** | `(unique, 0x100001bd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 89 | `0x415809` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x415809` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x41580c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x41580c` | **FLOAT_SUB** | `(unique, 0x10000209, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 93 | `0x41580c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x41580f` | **FLOAT_MULT** | `(unique, 0x100001c5, 4)` | `(unique, 0x10000209, 4), (unique, 0x100001bd, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x415811` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x415811` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x415814` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 98 | `0x415814` | **FLOAT_SUB** | `(unique, 0x100001f1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 99 | `0x415814` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 100 | `0x415817` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x415817` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 102 | `0x41581a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 103 | `0x41581a` | **FLOAT_SUB** | `(unique, 0x100001fd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 104 | `0x41581c` | **FLOAT_MULT** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001fd, 4), (unique, 0x100001f1, 4)` | Floating-point multiplication |
| | | | | | |
| 105 | `0x41581e` | **FLOAT_SUB** | `(unique, 0x100001d9, 4)` | `(unique, 0x100001c5, 4), (unique, 0x100001e9, 4)` | Floating-point subtraction |
| | | | | | |
| 106 | `0x415820` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001d9, 4), (const, 0x0, 4)` | Floating-point less-than |
| 107 | `0x415820` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001d9, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 108 | `0x415828` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x415832` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 110 | `0x415832` | **INT_ZEXT** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x49a00, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x415832` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x415835` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 113 | `0x415835` | **FLOAT_SUB** | `(unique, 0x1000021d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 114 | `0x415835` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 115 | `0x415838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x41583a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x41583a` | **FLOAT_SUB** | `(unique, 0x10000269, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 118 | `0x41583a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x41583d` | **FLOAT_MULT** | `(unique, 0x10000225, 4)` | `(unique, 0x10000269, 4), (unique, 0x1000021d, 4)` | Floating-point multiplication |
| | | | | | |
| 120 | `0x41583f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x41583f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x415842` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x415842` | **FLOAT_SUB** | `(unique, 0x10000251, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 124 | `0x415842` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x415845` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x415845` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x415848` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x415848` | **FLOAT_SUB** | `(unique, 0x1000025d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 129 | `0x415848` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 130 | `0x41584b` | **FLOAT_MULT** | `(unique, 0x10000249, 4)` | `(unique, 0x1000025d, 4), (unique, 0x10000251, 4)` | Floating-point multiplication |
| | | | | | |
| 131 | `0x41584d` | **FLOAT_SUB** | `(unique, 0x10000239, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000249, 4)` | Floating-point subtraction |
| | | | | | |
| 132 | `0x41584f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000239, 4), (const, 0x0, 4)` | Floating-point less-than |
| 133 | `0x41584f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000239, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 134 | `0x415857` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x415862` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 136 | `0x415864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x415864` | **FLOAT_SUB** | `(unique, 0x10000281, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 138 | `0x415864` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 139 | `0x415867` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x415867` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 141 | `0x41586a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x41586a` | **FLOAT_SUB** | `(unique, 0x100002cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 143 | `0x41586a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x41586d` | **FLOAT_MULT** | `(unique, 0x10000289, 4)` | `(unique, 0x100002cd, 4), (unique, 0x10000281, 4)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x41586f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x41586f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 147 | `0x415872` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 148 | `0x415872` | **FLOAT_SUB** | `(unique, 0x100002b5, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 149 | `0x415872` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 150 | `0x415875` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 151 | `0x415877` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x415877` | **FLOAT_SUB** | `(unique, 0x100002c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 153 | `0x415877` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 154 | `0x41587a` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100002c1, 4), (unique, 0x100002b5, 4)` | Floating-point multiplication |
| | | | | | |
| 155 | `0x41587c` | **FLOAT_SUB** | `(unique, 0x1000029d, 4)` | `(unique, 0x10000289, 4), (unique, 0x100002ad, 4)` | Floating-point subtraction |
| | | | | | |
| 156 | `0x41587e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000029d, 4), (const, 0x0, 4)` | Floating-point less-than |
| 157 | `0x41587e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000029d, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 158 | `0x415886` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 159 | `0x415889` | **CBRANCH** | `` | `(ram, 0x415923, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x41588f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 161 | `0x415891` | **BRANCH** | `` | `(ram, 0x41592f, 1)` | Unconditional jump to target address |
| 162 | `0x415891` | **COPY** | `(unique, 0x10000520, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 163 | `0x41589e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x41589e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 165 | `0x4158a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x4158a6` | **FLOAT_SUB** | `(unique, 0x100002e1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 167 | `0x4158a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 168 | `0x4158a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 169 | `0x4158a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 170 | `0x4158ac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x4158ac` | **FLOAT_SUB** | `(unique, 0x1000032d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 172 | `0x4158ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x4158af` | **FLOAT_MULT** | `(unique, 0x100002e9, 4)` | `(unique, 0x1000032d, 4), (unique, 0x100002e1, 4)` | Floating-point multiplication |
| | | | | | |
| 174 | `0x4158b1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 175 | `0x4158b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 176 | `0x4158b4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 177 | `0x4158b4` | **FLOAT_SUB** | `(unique, 0x10000315, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 178 | `0x4158b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 179 | `0x4158b7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x4158b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 181 | `0x4158ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 182 | `0x4158ba` | **FLOAT_SUB** | `(unique, 0x10000321, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 183 | `0x4158ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x4158bd` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000321, 4), (unique, 0x10000315, 4)` | Floating-point multiplication |
| | | | | | |
| 185 | `0x4158bf` | **FLOAT_SUB** | `(unique, 0x100002fd, 4)` | `(unique, 0x100002e9, 4), (unique, 0x1000030d, 4)` | Floating-point subtraction |
| | | | | | |
| 186 | `0x4158d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x4158d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x4158d6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x4158d6` | **FLOAT_SUB** | `(unique, 0x10000348, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 190 | `0x4158d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x4158d9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x4158d9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x4158dc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x4158dc` | **FLOAT_SUB** | `(unique, 0x10000394, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 195 | `0x4158dc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x4158df` | **FLOAT_MULT** | `(unique, 0x10000350, 4)` | `(unique, 0x10000394, 4), (unique, 0x10000348, 4)` | Floating-point multiplication |
| | | | | | |
| 197 | `0x4158e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 198 | `0x4158e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 199 | `0x4158e4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x4158e4` | **FLOAT_SUB** | `(unique, 0x1000037c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 201 | `0x4158e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x4158e7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 203 | `0x4158e7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 204 | `0x4158ea` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x4158ea` | **FLOAT_SUB** | `(unique, 0x10000388, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 206 | `0x4158ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 207 | `0x4158ed` | **FLOAT_MULT** | `(unique, 0x10000374, 4)` | `(unique, 0x10000388, 4), (unique, 0x1000037c, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x4158ef` | **FLOAT_SUB** | `(unique, 0x10000364, 4)` | `(unique, 0x10000350, 4), (unique, 0x10000374, 4)` | Floating-point subtraction |
| | | | | | |
| 209 | `0x415904` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x415904` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 211 | `0x415907` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 212 | `0x415907` | **FLOAT_SUB** | `(unique, 0x10000189, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 213 | `0x415907` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x41590a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x41590a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x41590d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x41590d` | **FLOAT_SUB** | `(unique, 0x10000195, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 218 | `0x41590d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x415910` | **FLOAT_MULT** | `(unique, 0x10000181, 4)` | `(unique, 0x10000195, 4), (unique, 0x10000189, 4)` | Floating-point multiplication |
| | | | | | |
| 220 | `0x415912` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 221 | `0x415912` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 222 | `0x415915` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 223 | `0x415915` | **FLOAT_SUB** | `(unique, 0x1000013d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 224 | `0x415915` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 225 | `0x415918` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x415918` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 227 | `0x41591b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 228 | `0x41591b` | **FLOAT_SUB** | `(unique, 0x1000015d, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 229 | `0x41591b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x41591e` | **BRANCH** | `` | `(ram, 0x4157dc, 1)` | Unconditional jump to target address |
| | | | | | |
| 231 | `0x415923` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x100003d1, 1), (unique, 0x49a00, 1)` | SSA phi-node: merge values from multiple contro... |
| 232 | `0x415923` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 233 | `0x415925` | **BRANCH** | `` | `(ram, 0x41592f, 1)` | Unconditional jump to target address |
| 234 | `0x415925` | **COPY** | `(unique, 0x1000050e, 1)` | `(register, 0xc, 1)` | Direct copy/assignment of a value |
| 235 | `0x415925` | **COPY** | `(unique, 0x10000518, 4)` | `(stack, 0xfffffffffffffffc, 4)` | Direct copy/assignment of a value |
| 236 | `0x415925` | **COPY** | `(unique, 0x10000529, 1)` | `(register, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 237 | `0x415927` | **SUBPIECE** | `(stack, 0xfffffffffffffffe, 1)` | `(unique, 0x10000505, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 238 | `0x415927` | **INT_RIGHT** | `(unique, 0x10000505, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 239 | `0x41592b` | **SUBPIECE** | `(stack, 0xfffffffffffffffd, 1)` | `(unique, 0x10000509, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 240 | `0x41592b` | **INT_RIGHT** | `(unique, 0x10000509, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 241 | `0x41592b` | **COPY** | `(unique, 0x1000050f, 1)` | `(stack, 0xfffffffffffffffd, 1)` | Direct copy/assignment of a value |
| 242 | `0x41592b` | **COPY** | `(unique, 0x10000510, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 243 | `0x41592b` | **COPY** | `(unique, 0x1000051c, 4)` | `(unique, 0x10000510, 4)` | Direct copy/assignment of a value |
| 244 | `0x41592b` | **COPY** | `(unique, 0x1000052a, 1)` | `(stack, 0xfffffffffffffffe, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 245 | `0x41592f` | **MULTIEQUAL** | `(register, 0xc, 1)` | `(unique, 0x1000050d, 1), (unique, 0x1000050e, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x41592f` | **SUBPIECE** | `(stack, 0xfffffffffffffffc, 1)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 247 | `0x41592f` | **MULTIEQUAL** | `(unique, 0x10000524, 4)` | `(unique, 0x10000514, 4), (unique, 0x10000518, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 248 | `0x41592f` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x10000528, 1), (unique, 0x10000529, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 249 | `0x41592f` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x10000524, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 250 | `0x415933` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 1), (register, 0xc, 1)` | Integer equality comparison (==) |
| | | | | | |
| 251 | `0x415936` | **CBRANCH** | `` | `(ram, 0x415943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 252 | `0x415938` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffffc, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x41593a` | **CBRANCH** | `` | `(ram, 0x415943, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 254 | `0x41593c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 255 | `0x415942` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 256 | `0x415943` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 257 | `0x415946` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **RETURN** | Return from current function |