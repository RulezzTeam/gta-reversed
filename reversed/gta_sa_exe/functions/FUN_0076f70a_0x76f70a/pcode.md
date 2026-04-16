# P-code Listing: `FUN_0076f70a`

> **Function:** `FUN_0076f70a` | **Entry:** `0x76f70a` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_isalpha` | `0x8226d6` | — | [method.md](../isalpha_0x8226d6/method.md) | No |
| `_atol` | `0x82258e` | — | [method.md](../atol_0x82258e/method.md) | No |
| `_isdigit` | `0x822789` | — | [method.md](../isdigit_0x822789/method.md) | No |
| `FUN_00823a0e` | `0x823a0e` | — | [method.md](../FUN_00823a0e_0x823a0e/method.md) | No |
| `_strncmp` | `0x8214d0` | — | [method.md](../strncmp_0x8214d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| uint | uint | — |
| byte | byte | — |
| long | long | — |
| int | int | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f714` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x76f714` | **INT_NOTEQUAL** | `(unique, 0x100002fc, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x76f71a` | **CBRANCH** | `` | `(ram, 0x76f730, 1), (unique, 0x100002fc, 1)` | Conditional branch based on boolean condition |
| 3 | `0x76f71a` | **MULTIEQUAL** | `(unique, 0x100002fd, 4)` | `(unique, 0x10000396, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x76f71a` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x76f71a` | **COPY** | `(unique, 0x10000396, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x76f71c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fd, 4)` | Load value from memory address |
| 7 | `0x76f71c` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 8 | `0x76f720` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 9 | `0x76f725` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x76f728` | **CBRANCH** | `` | `(ram, 0x76f730, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x76f72a` | **PTRADD** | `(register, 0x18, 4)` | `(unique, 0x100002fd, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76f72b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x76f730` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fd, 4)` | Load value from memory address |
| 14 | `0x76f730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x76f733` | **CBRANCH** | `` | `(ram, 0x76f741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x76f736` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x82258e, 8), (unique, 0x100002fd, 4)` | Direct function call |
| | | | | | |
| 17 | `0x76f73c` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 18 | `0x76f73f` | **BRANCH** | `` | `(ram, 0x76f745, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x76f741` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x76f745` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(register, 0x0, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x76f749` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0xf, 1), (stack, 0xfffffffffffffffb, 1)` | Unsigned integer less-than (<) |
| 22 | `0x76f749` | **CBRANCH** | `` | `(ram, 0x76f761, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x76f74e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 24 | `0x76f754` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xff, 1)` | Store value to memory address |
| | | | | | |
| 25 | `0x76f764` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x1000039a, 4), (unique, 0x1000039e, 4)` | Integer subtraction |
| 26 | `0x76f764` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x76f764` | **CAST** | `(unique, 0x1000039a, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| 28 | `0x76f764` | **CAST** | `(unique, 0x1000039e, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x76f766` | **CBRANCH** | `` | `(ram, 0x76f999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x76f76f` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(const, 0x14, 4), (register, 0x1c, 4)` | Unsigned integer less-than (<) |
| 31 | `0x76f76f` | **CBRANCH** | `` | `(ram, 0x76f999, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x76f775` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100002fd, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x76f777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x76f779` | **CBRANCH** | `` | `(ram, 0x76f799, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x76f77b` | **INT_SEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Sign-extend integer to a larger bit-width |
| 36 | `0x76f77b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100002fd, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x76f77b` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x76f77b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x76f77f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x822789, 8), (register, 0x0, 4)` | Direct function call |
| 40 | `0x76f77f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x76f784` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x76f787` | **CBRANCH** | `` | `(ram, 0x76f790, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x76f789` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x76f78a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x76f78c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 46 | `0x76f78e` | **CBRANCH** | `` | `(ram, 0x76f77b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 47 | `0x76f790` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 48 | `0x76f790` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x76f790` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 50 | `0x76f793` | **CBRANCH** | `` | `(ram, 0x76f999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x76f799` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 52 | `0x76f799` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 53 | `0x76f799` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 54 | `0x76f79e` | **CBRANCH** | `` | `(ram, 0x76f7c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x76f7a3` | **INT_2COMP** | `(unique, 0x100001df, 4)` | `(unique, 0x100003a2, 4)` | Two's complement negation (unary minus) |
| 56 | `0x76f7a3` | **PTRSUB** | `(unique, 0x1000034a, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x76f7a3` | **PTRADD** | `(register, 0xc, 4)` | `(unique, 0x1000034a, 4), (unique, 0x100001df, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 58 | `0x76f7a3` | **CAST** | `(unique, 0x100003a2, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x76f7a6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 60 | `0x76f7a6` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 61 | `0x76f7a6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x4, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 62 | `0x76f7a6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 63 | `0x76f7aa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8226d6, 8), (register, 0x0, 4)` | Direct function call |
| 64 | `0x76f7aa` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 65 | `0x76f7af` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 66 | `0x76f7b2` | **CBRANCH** | `` | `(ram, 0x76f7c7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x76f7b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 68 | `0x76f7b4` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 69 | `0x76f7b8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x823a0e, 8), (register, 0x0, 4)` | Direct function call |
| 70 | `0x76f7b8` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x76f7bd` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x100003a6, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 72 | `0x76f7bd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| 73 | `0x76f7bd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x76f7bd` | **CAST** | `(unique, 0x100003a6, 4)` | `(register, 0xc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x76f7c0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x76f7c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 77 | `0x76f7c1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x76f7c5` | **CBRANCH** | `` | `(ram, 0x76f7a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x76f7c7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 80 | `0x76f7c8` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 81 | `0x76f7d1` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 82 | `0x76f7d1` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x16b, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x76f7d1` | **COPY** | `(unique, 0x1000033e, 4)` | `(const, 0x879d74, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x76f7d9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x76f7db` | **CBRANCH** | `` | `(ram, 0x76f7e4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x76f7dd` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x76f7df` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x76f7e5` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x76f7ee` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 90 | `0x76f7ee` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x76f7ee` | **COPY** | `(unique, 0x1000033a, 4)` | `(const, 0x879d68, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 92 | `0x76f7f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x76f7f8` | **CBRANCH** | `` | `(ram, 0x76f801, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x76f7fa` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x76f7fc` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 96 | `0x76f802` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x76f80b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 98 | `0x76f80b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x76f80b` | **COPY** | `(unique, 0x10000336, 4)` | `(const, 0x879d58, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 100 | `0x76f813` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x76f815` | **CBRANCH** | `` | `(ram, 0x76f81e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x76f817` | **COPY** | `(register, 0x0, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 103 | `0x76f819` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 104 | `0x76f81f` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x76f828` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 106 | `0x76f828` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x76f828` | **COPY** | `(unique, 0x10000332, 4)` | `(const, 0x879d50, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x76f830` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x76f832` | **CBRANCH** | `` | `(ram, 0x76f83b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x76f834` | **COPY** | `(register, 0x0, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x76f836` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x76f83c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x76f845` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 114 | `0x76f845` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x76f845` | **COPY** | `(unique, 0x1000032e, 4)` | `(const, 0x879d48, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 116 | `0x76f84d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 117 | `0x76f84f` | **CBRANCH** | `` | `(ram, 0x76f858, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x76f851` | **COPY** | `(register, 0x0, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x76f853` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 120 | `0x76f859` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x76f862` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 122 | `0x76f862` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x76f862` | **COPY** | `(unique, 0x1000032a, 4)` | `(const, 0x879d3c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x76f86a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 125 | `0x76f86c` | **CBRANCH** | `` | `(ram, 0x76f875, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 126 | `0x76f86e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x5, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x76f870` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 128 | `0x76f876` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 129 | `0x76f87f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 130 | `0x76f87f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x76f87f` | **COPY** | `(unique, 0x10000326, 4)` | `(const, 0x879d34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x76f887` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 133 | `0x76f889` | **CBRANCH** | `` | `(ram, 0x76f892, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x76f88b` | **COPY** | `(register, 0x0, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x76f88d` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 136 | `0x76f893` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x76f89c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 138 | `0x76f89c` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x76f89c` | **COPY** | `(unique, 0x10000322, 4)` | `(const, 0x879d28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x76f8a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 141 | `0x76f8a6` | **CBRANCH** | `` | `(ram, 0x76f8af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x76f8a8` | **COPY** | `(register, 0x0, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 143 | `0x76f8aa` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x76f8b0` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 145 | `0x76f8b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 146 | `0x76f8b9` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x76f8b9` | **COPY** | `(unique, 0x1000031e, 4)` | `(const, 0x879d1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x76f8c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x76f8c3` | **CBRANCH** | `` | `(ram, 0x76f8cc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x76f8c5` | **COPY** | `(register, 0x0, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 151 | `0x76f8c7` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 152 | `0x76f8cd` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 153 | `0x76f8d6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 154 | `0x76f8d6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x76f8d6` | **COPY** | `(unique, 0x1000031a, 4)` | `(const, 0x879d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 156 | `0x76f8de` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 157 | `0x76f8e0` | **CBRANCH** | `` | `(ram, 0x76f8e9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x76f8e2` | **COPY** | `(register, 0x0, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x76f8e4` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 160 | `0x76f8ea` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 161 | `0x76f8f3` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 162 | `0x76f8f3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x76f8f3` | **COPY** | `(unique, 0x10000316, 4)` | `(const, 0x879d08, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x76f8fb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 165 | `0x76f8fd` | **CBRANCH** | `` | `(ram, 0x76f986, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x76f904` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 167 | `0x76f90d` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 168 | `0x76f90d` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x76f90d` | **PTRSUB** | `(unique, 0x10000312, 4)` | `(const, 0x0, 4), (const, 0x879d04, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x76f90d` | **CAST** | `(unique, 0x100003aa, 4)` | `(unique, 0x10000312, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x76f915` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 172 | `0x76f917` | **CBRANCH** | `` | `(ram, 0x76f91d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 173 | `0x76f919` | **COPY** | `(register, 0x0, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x76f91b` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 175 | `0x76f91e` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x76f927` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 177 | `0x76f927` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x76f927` | **COPY** | `(unique, 0x1000030e, 4)` | `(const, 0x879cfc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x76f92f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x76f931` | **CBRANCH** | `` | `(ram, 0x76f937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x76f933` | **COPY** | `(register, 0x0, 1)` | `(const, 0xc, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x76f935` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 183 | `0x76f938` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 184 | `0x76f941` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 185 | `0x76f941` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x35f, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x76f941` | **COPY** | `(unique, 0x1000030a, 4)` | `(const, 0x879cf4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 187 | `0x76f949` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x76f94b` | **CBRANCH** | `` | `(ram, 0x76f951, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x76f94d` | **COPY** | `(register, 0x0, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 190 | `0x76f94f` | **BRANCH** | `` | `(ram, 0x76f988, 1)` | Unconditional jump to target address |
| | | | | | |
| 191 | `0x76f952` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 192 | `0x76f95b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 193 | `0x76f95b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x76f95b` | **COPY** | `(unique, 0x10000306, 4)` | `(const, 0x879cec, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 195 | `0x76f963` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 196 | `0x76f965` | **CBRANCH** | `` | `(ram, 0x76f96c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 197 | `0x76f967` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x76f96a` | **BRANCH** | `` | `(ram, 0x76f986, 1)` | Unconditional jump to target address |
| | | | | | |
| 199 | `0x76f96d` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 200 | `0x76f976` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8214d0, 8), (unique, 0x6600, 4), (unique, 0x10000...` | Direct function call |
| 201 | `0x76f976` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified thro... |
| 202 | `0x76f976` | **COPY** | `(unique, 0x10000302, 4)` | `(const, 0x879ce0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x76f97e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 204 | `0x76f980` | **CBRANCH** | `` | `(ram, 0x76f999, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 205 | `0x76f982` | **COPY** | `(stack, 0xfffffffffffffffb, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 206 | `0x76f986` | **COPY** | `(register, 0x0, 1)` | `(const, 0xa, 1)` | Direct copy/assignment of a value |
| 207 | `0x76f986` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 208 | `0x76f988` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0x0, 1), (register, 0x0, 1...` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x76f988` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 210 | `0x76f98b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 211 | `0x76f993` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (stack, 0xfffffffffff...` | Store value to memory address |
| | | | | | |
| 212 | `0x76f99f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x76f99f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 214 | `0x76f99f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 215 | `0x76f99f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| 216 | `0x76f99f` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x76f9a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 218 | `0x76f9a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 219 | `0x76f9a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 220 | `0x76f9a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 221 | `0x76f9a2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **BRANCH** | Unconditional jump to target address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **CAST** | Type cast without changing bit representation |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |