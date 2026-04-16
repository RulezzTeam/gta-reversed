# P-code Listing: `FUN_00698f30`

> **Function:** `FUN_00698f30` | **Entry:** `0x698f30` | **Total ops:** 248

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| char * | char | — |
| undefined1 | undefined1 | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x698f3b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(ram, 0xc197a4, 4), (const, 0x64, 4)` | Signed integer less-than (<) |
| 1 | `0x698f3b` | **CBRANCH** | `` | `(ram, 0x69911b, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x698f4c` | **PTRSUB** | `(unique, 0x1000016a, 4)` | `(const, 0x0, 4), (const, 0xc197d4, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x698f4c` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x698f51` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000016e, 4)` | Load value from memory address |
| 5 | `0x698f51` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x698f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x698f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x698f51` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x698f51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x698f51` | **CAST** | `(unique, 0x1000016e, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x698f58` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x698f5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x698f5d` | **CBRANCH** | `` | `(ram, 0x698f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x698f5f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x698f60` | **CBRANCH** | `` | `(ram, 0x698f94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x698f62` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x698f63` | **CBRANCH** | `` | `(ram, 0x698f94, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x698f65` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x698f66` | **CBRANCH** | `` | `(ram, 0x698f9d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x698f68` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 21 | `0x698f6b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x698f6b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 23 | `0x698f6b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x698f73` | **CBRANCH** | `` | `(ram, 0x698f9d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 25 | `0x698f75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x698f75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x698f78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x698f78` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 29 | `0x698f78` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x698f80` | **CBRANCH** | `` | `(ram, 0x698f9d, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x698f82` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x698f82` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x698f85` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 34 | `0x698f85` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 35 | `0x698f8c` | **CBRANCH** | `` | `(ram, 0x699118, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x698f94` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x698f94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | Integer equality comparison (==) |
| 38 | `0x698f94` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 39 | `0x698f97` | **CBRANCH** | `` | `(ram, 0x699118, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x698f9d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x698f9f` | **CBRANCH** | `` | `(ram, 0x699068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x698fa5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 43 | `0x698fa7` | **CBRANCH** | `` | `(ram, 0x698fb6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x698fab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x698fb1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x698fb1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x698fb4` | **BRANCH** | `` | `(ram, 0x698fd2, 1)` | Unconditional jump to target address |
| 48 | `0x698fb4` | **COPY** | `(unique, 0x10000166, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x698fb6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 50 | `0x698fb8` | **CBRANCH** | `` | `(ram, 0x698fdd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x698fba` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(unique, 0x10000172, 4), (const, 0x14, 4)` | Integer addition |
| 52 | `0x698fba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x698fba` | **CAST** | `(unique, 0x10000172, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 54 | `0x698fba` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x698fbd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x698fbf` | **CBRANCH** | `` | `(ram, 0x698fc6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x698fc1` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 58 | `0x698fc1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x698fc4` | **BRANCH** | `` | `(ram, 0x698fc9, 1)` | Unconditional jump to target address |
| | | | | | |
| 60 | `0x698fc6` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(unique, 0x1000017a, 4), (const, 0x4, 4)` | Integer addition |
| 61 | `0x698fc6` | **CAST** | `(unique, 0x1000017a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 62 | `0x698fc6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x698fc9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 64 | `0x698fc9` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 65 | `0x698fcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x698fcf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x698fd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x698fd2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000166, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x698fd2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x698fd2` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x698fd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x698fdd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x698fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 74 | `0x698fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 75 | `0x698fdd` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x17200, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x698fdd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x698fe0` | **FLOAT_SUB** | `(unique, 0x10000075, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff4, 4)` | Floating-point subtraction |
| | | | | | |
| 78 | `0x698fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x698fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x698fe9` | **FLOAT_SUB** | `(unique, 0x100000c5, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffff8, 4)` | Floating-point subtraction |
| | | | | | |
| 81 | `0x698ff1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x698ff3` | **FLOAT_SUB** | `(unique, 0x100000b5, 4)` | `(unique, 0xa900, 4), (stack, 0xfffffffffffffffc, 4)` | Floating-point subtraction |
| | | | | | |
| 83 | `0x698ffd` | **FLOAT_MULT** | `(unique, 0x100000b1, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b5, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x699001` | **FLOAT_MULT** | `(unique, 0x100000c1, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x699003` | **FLOAT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000b1, 4)` | Floating-point addition |
| | | | | | |
| 86 | `0x699007` | **FLOAT_MULT** | `(unique, 0x10000079, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000075, 4)` | Floating-point multiplication |
| | | | | | |
| 87 | `0x699009` | **FLOAT_ADD** | `(unique, 0x100000a1, 4)` | `(unique, 0x10000079, 4), (unique, 0x100000ad, 4)` | Floating-point addition |
| | | | | | |
| 88 | `0x69900b` | **FLOAT_SQRT** | `(unique, 0x100000a5, 4)` | `(unique, 0x100000a1, 4)` | Floating-point square root |
| | | | | | |
| 89 | `0x699013` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000a5, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| | | | | | |
| 90 | `0x69901e` | **CBRANCH** | `` | `(ram, 0x699116, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x69902e` | **FLOAT_MULT** | `(unique, 0x10000091, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b5, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x699032` | **FLOAT_MULT** | `(unique, 0x10000099, 4)` | `(unique, 0x100000c5, 4), (unique, 0x100000c5, 4)` | Floating-point multiplication |
| | | | | | |
| 93 | `0x699034` | **FLOAT_ADD** | `(unique, 0x1000008d, 4)` | `(unique, 0x10000099, 4), (unique, 0x10000091, 4)` | Floating-point addition |
| | | | | | |
| 94 | `0x699038` | **FLOAT_MULT** | `(unique, 0x1000007d, 4)` | `(unique, 0x10000075, 4), (unique, 0x10000075, 4)` | Floating-point multiplication |
| | | | | | |
| 95 | `0x69903a` | **FLOAT_ADD** | `(unique, 0x10000081, 4)` | `(unique, 0x1000007d, 4), (unique, 0x1000008d, 4)` | Floating-point addition |
| | | | | | |
| 96 | `0x69903c` | **FLOAT_SQRT** | `(unique, 0x10000085, 4)` | `(unique, 0x10000081, 4)` | Floating-point square root |
| | | | | | |
| 97 | `0x699044` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000085, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 98 | `0x69904f` | **CBRANCH** | `` | `(ram, 0x699068, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x699051` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x10000186, 4), (const, 0xfffffff6, 4)` | Integer addition |
| 100 | `0x699051` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x699051` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| 102 | `0x699051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x699054` | **INT_SUB** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (stack, 0x14, 1)` | Integer subtraction |
| | | | | | |
| 104 | `0x699058` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x20, 1)` | Unsigned integer less-than (<) |
| | | | | | |
| 105 | `0x69905a` | **CBRANCH** | `` | `(ram, 0x699118, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x699062` | **INT_LESS** | `(unique, 0x18100, 1)` | `(const, 0xdf, 1), (register, 0x0, 1)` | Unsigned integer less-than (<) |
| 107 | `0x699062` | **CBRANCH** | `` | `(ram, 0x699118, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x699068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x699068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x699068` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x699068` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 112 | `0x699071` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000018e, 4), (const, 0xc1a2c4, 4)` | Signed integer less-than (<) |
| 113 | `0x699071` | **CBRANCH** | `` | `(ram, 0x698f51, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 114 | `0x699071` | **CAST** | `(unique, 0x1000018e, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x69907c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x69907e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc197c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 117 | `0x699080` | **CBRANCH** | `` | `(ram, 0x699092, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x699082` | **PTRSUB** | `(register, 0x0, 4)` | `(const, 0x0, 4), (const, 0xc197c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 119 | `0x699087` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 120 | `0x699087` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x699087` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x699087` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x69908a` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 124 | `0x69908d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 125 | `0x69908e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 126 | `0x699090` | **CBRANCH** | `` | `(ram, 0x699087, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x699092` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x699092` | **SUBPIECE** | `(stack, 0x4, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 129 | `0x699096` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 130 | `0x6990a1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000da, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 131 | `0x6990a1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x4, 1)` | Store value to memory address |
| 132 | `0x6990a1` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x6990a1` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x6990a1` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x6990a1` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(const, 0x0, 4), (const, 0xc197c8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 136 | `0x6990a7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 137 | `0x6990a7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 1)` | Store value to memory address |
| 138 | `0x6990a7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x6990a7` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x6990a7` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x6990a7` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0xc197ca, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 142 | `0x6990b3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000de, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 143 | `0x6990b3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 1)` | Store value to memory address |
| 144 | `0x6990b3` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x6990b3` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x6990b3` | **PTRSUB** | `(unique, 0x100000de, 4)` | `(const, 0x0, 4), (const, 0xc197c9, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 147 | `0x6990bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x6990bb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x6990bb` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x6990bb` | **PTRSUB** | `(unique, 0x100000f6, 4)` | `(const, 0x0, 4), (const, 0xc197dc, 4)` | Pointer subtraction or struct field offset access |
| 151 | `0x6990bb` | **INT_MULT** | `(unique, 0x1000012e, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 152 | `0x6990bb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f6, 4), (unique, 0x1000012e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x6990c1` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc197a4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 154 | `0x6990c2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 155 | `0x6990c4` | **PTRSUB** | `(unique, 0x100000f2, 4)` | `(const, 0x0, 4), (const, 0xc197d8, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x6990c4` | **INT_MULT** | `(unique, 0x10000136, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 157 | `0x6990c4` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000f2, 4), (unique, 0x10000136, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 158 | `0x6990ca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 4)` | Store value to memory address |
| 159 | `0x6990ca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x6990ca` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x6990ca` | **PTRSUB** | `(unique, 0x100000fa, 4)` | `(const, 0x0, 4), (const, 0xc197e0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x6990ca` | **INT_MULT** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 163 | `0x6990ca` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fa, 4), (unique, 0x1000013e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6990d6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x8, 4)` | Store value to memory address |
| 165 | `0x6990d6` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x6990d6` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(register, 0x8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x6990d6` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x6990d8` | **CBRANCH** | `` | `(ram, 0x6990f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x6990da` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(unique, 0x10000192, 4), (const, 0x36, 4)` | Integer addition |
| 170 | `0x6990da` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 171 | `0x6990da` | **CAST** | `(unique, 0x10000192, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 172 | `0x6990da` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x6990dd` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 174 | `0x6990e0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 175 | `0x6990e3` | **CBRANCH** | `` | `(ram, 0x6990ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 176 | `0x6990e5` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(unique, 0x1000019a, 4), (const, 0x2e, 4)` | Integer addition |
| 177 | `0x6990e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 178 | `0x6990e5` | **CAST** | `(unique, 0x1000019a, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| 179 | `0x6990e5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x6990e8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 181 | `0x6990ea` | **CBRANCH** | `` | `(ram, 0x6990f4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 182 | `0x6990ef` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| 183 | `0x6990ef` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x6990ef` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x6990ef` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 186 | `0x6990f4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x6990f4` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x6990f4` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x6990f4` | **MULTIEQUAL** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (ram, 0xc197c8, 1), (ram, 0xc197c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 190 | `0x6990f6` | **CBRANCH** | `` | `(ram, 0x699118, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x6990f8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 192 | `0x6990fb` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0xc197cc, 4)` | Pointer subtraction or struct field offset access |
| 193 | `0x6990fb` | **INT_MULT** | `(unique, 0x10000146, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 194 | `0x6990fb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000e6, 4), (unique, 0x10000146, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x699101` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 196 | `0x699101` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x699101` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| 198 | `0x699101` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x358, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 199 | `0x699103` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 200 | `0x699103` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 201 | `0x699107` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 202 | `0x699107` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 203 | `0x699107` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x699107` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x699107` | **PTRSUB** | `(unique, 0x100000ea, 4)` | `(const, 0x0, 4), (const, 0xc197d0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x699107` | **INT_MULT** | `(unique, 0x10000152, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 207 | `0x699107` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ea, 4), (unique, 0x10000152, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 208 | `0x69910a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 209 | `0x69910a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x69910e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 211 | `0x69910e` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x69910e` | **INDIRECT** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x69910e` | **INDIRECT** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (const, 0x36c, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x69910e` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xc197d4, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x69910e` | **INT_MULT** | `(unique, 0x1000015e, 4)` | `(register, 0x18, 4), (const, 0x7, 4)` | Integer multiplication |
| 216 | `0x69910e` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000ee, 4), (unique, 0x1000015e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 217 | `0x699115` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 218 | `0x699115` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 219 | `0x699115` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 220 | `0x699115` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 221 | `0x69911b` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x69911b` | **MULTIEQUAL** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4), (ram, 0xc197a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 223 | `0x69911b` | **MULTIEQUAL** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1), (ram, 0xc197c8, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 224 | `0x69911e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 225 | `0x69911e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 226 | `0x69911e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 227 | `0x69911e` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| 228 | `0x69911e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 229 | `0x69911e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 230 | `0x69911e` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| 231 | `0x69911e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 232 | `0x69911e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 233 | `0x69911e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 234 | `0x69911e` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| 235 | `0x69911e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 236 | `0x69911e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 237 | `0x69911e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 238 | `0x69911e` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| 239 | `0x69911e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 240 | `0x69911e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 241 | `0x69911e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 242 | `0x69911e` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| 243 | `0x69911e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 244 | `0x69911e` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 245 | `0x69911e` | **COPY** | `(ram, 0xc197a4, 4)` | `(ram, 0xc197a4, 4)` | Direct copy/assignment of a value |
| 246 | `0x69911e` | **COPY** | `(ram, 0xc197c8, 1)` | `(ram, 0xc197c8, 1)` | Direct copy/assignment of a value |
| 247 | `0x69911e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_EQUAL** | Integer equality comparison (==) |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_AND** | Bitwise AND |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |