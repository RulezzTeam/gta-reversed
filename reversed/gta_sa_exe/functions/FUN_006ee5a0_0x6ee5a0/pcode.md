# P-code Listing: `FUN_006ee5a0`

> **Function:** `FUN_006ee5a0` | **Entry:** `0x6ee5a0` | **Total ops:** 329

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_006e5280` | `0x6e5280` | — | [method.md](../FUN_006e5280_0x6e5280/method.md) | No |
| `FUN_006ee240` | `0x6ee240` | — | [method.md](../FUN_006ee240_0x6ee240/method.md) | No |
| `FUN_006ec5d0` | `0x6ec5d0` | — | [method.md](../FUN_006ec5d0_0x6ec5d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ee5b3` | **INT_SUB** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 1 | `0x6ee5b9` | **INT2FLOAT** | `(unique, 0x100000d2, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 2 | `0x6ee5bf` | **INT_SUB** | `(register, 0xc, 4)` | `(stack, 0x3c, 4), (stack, 0xc, 4)` | Integer subtraction |
| | | | | | |
| 3 | `0x6ee5c7` | **FLOAT_DIV** | `(unique, 0x100000ca, 4)` | `(unique, 0x100000d2, 4), (unique, 0x100000ce, 4)` | Floating-point division |
| 4 | `0x6ee5c7` | **INT2FLOAT** | `(unique, 0x100000ce, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 5 | `0x6ee5d7` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(stack, 0xc, 4), (stack, 0x3c, 4)` | Signed integer less-than (<) |
| 6 | `0x6ee5d7` | **CBRANCH** | `` | `(ram, 0x6eed72, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x6ee5dd` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x38, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x6ee5df` | **CBRANCH** | `` | `(ram, 0x6eea48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x6ee5eb` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 10 | `0x6ee5ed` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x6ee5f1` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer division |
| | | | | | |
| 12 | `0x6ee603` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 13 | `0x6ee651` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 14 | `0x6ee656` | **CALL** | `(unique, 0x100006c0, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 15 | `0x6ee656` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x6ee6ac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 17 | `0x6ee6b1` | **CALL** | `(unique, 0x100006c4, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 18 | `0x6ee6b1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x6ee6ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x6ee6c7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x6ee6c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x6ee6d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x6ee6d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x6ee6db` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x6ee6db` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6ee720` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 27 | `0x6ee729` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x6ee729` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x6ee72f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x6ee72f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x6ee732` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x6ee732` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x6ee73d` | **CALL** | `` | `(ram, 0x6ee240, 8), (register, 0xc, 4), (stack, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 34 | `0x6ee79b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x6ee7a0` | **CALL** | `(unique, 0x100006c8, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 36 | `0x6ee7a0` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006c8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x6ee7fc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 38 | `0x6ee801` | **CALL** | `(unique, 0x100006cc, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 39 | `0x6ee801` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006cc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x6ee85a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x6ee85f` | **CALL** | `(unique, 0x100006d0, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 42 | `0x6ee85f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x6ee868` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 44 | `0x6ee875` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x6ee875` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x6ee87f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x6ee87f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6ee889` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x6ee889` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x6ee896` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 51 | `0x6ee8a6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x6ee8a6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x6ee8b3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x6ee8b3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x6ee8c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x6ee8c0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x6ee8c6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x6ee8cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x6ee8cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x6ee8d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x6ee8d5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x6ee8d8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x6ee8d8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x6ee91f` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x8, 4), (register, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 65 | `0x6ee97d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 66 | `0x6ee982` | **CALL** | `(unique, 0x100006d4, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 67 | `0x6ee982` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x6ee9dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 69 | `0x6ee9e1` | **CALL** | `(unique, 0x100006d8, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 70 | `0x6ee9e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x6eea14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x6eea1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x6eea1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x6eea23` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x6eea23` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x6eea29` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x6eea29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 78 | `0x6eea43` | **BRANCH** | `` | `(ram, 0x6ef626, 1)` | Unconditional jump to target address |
| 79 | `0x6eea43` | **COPY** | `(unique, 0x1000062c, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 80 | `0x6eea43` | **COPY** | `(unique, 0x10000640, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 81 | `0x6eea4c` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x20, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 82 | `0x6eea4e` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 83 | `0x6eea52` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer division |
| | | | | | |
| 84 | `0x6eea64` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 85 | `0x6eeaac` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 86 | `0x6eeab1` | **CALL** | `(unique, 0x100006a4, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 87 | `0x6eeab1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x6eeb0d` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 89 | `0x6eeb12` | **CALL** | `(unique, 0x100006a8, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 90 | `0x6eeb12` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x6eeb1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 92 | `0x6eeb28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 93 | `0x6eeb28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 94 | `0x6eeb32` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x6eeb32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 96 | `0x6eeb3c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x6eeb3c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x6eeb47` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x6eeb51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x6eeb51` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x6eeb57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x6eeb57` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x6eeb5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x6eeb5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x6eeb94` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 106 | `0x6eebf2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 107 | `0x6eebf7` | **CALL** | `(unique, 0x100006ac, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 108 | `0x6eebf7` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006ac, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x6eec53` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 110 | `0x6eec58` | **CALL** | `(unique, 0x100006b0, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 111 | `0x6eec58` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x6eecb7` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x6eecbc` | **CALL** | `(unique, 0x100006b4, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 114 | `0x6eecbc` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x6eecc5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 116 | `0x6eecd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x6eecd2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x6eecdc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x6eecdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x6eece6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x6eece6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 122 | `0x6eecf3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 123 | `0x6eed03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x6eed03` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x6eed10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x6eed10` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 127 | `0x6eed1d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x6eed1d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 129 | `0x6eed4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 130 | `0x6eed58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 131 | `0x6eed58` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 132 | `0x6eed5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x6eed5e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x6eed6d` | **BRANCH** | `` | `(ram, 0x6ef4f3, 1)` | Unconditional jump to target address |
| 135 | `0x6eed6d` | **COPY** | `(unique, 0x10000628, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 136 | `0x6eed6d` | **COPY** | `(unique, 0x10000638, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 137 | `0x6eed6d` | **COPY** | `(unique, 0x1000063c, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 138 | `0x6eed6d` | **COPY** | `(unique, 0x10000648, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| 139 | `0x6eed6d` | **COPY** | `(unique, 0x1000064c, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| 140 | `0x6eed6d` | **COPY** | `(unique, 0x10000650, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| 141 | `0x6eed6d` | **COPY** | `(unique, 0x10000654, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 142 | `0x6eed6d` | **COPY** | `(unique, 0x1000065c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 143 | `0x6eed6d` | **COPY** | `(unique, 0x10000664, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 144 | `0x6eed6d` | **COPY** | `(unique, 0x1000066c, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 145 | `0x6eed72` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (stack, 0x38, 4)` | Integer equality comparison (==) |
| | | | | | |
| 146 | `0x6eed74` | **CBRANCH** | `` | `(ram, 0x6ef1d7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x6eed80` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (stack, 0x20, 4)` | Integer subtraction |
| | | | | | |
| 148 | `0x6eed82` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 149 | `0x6eed86` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer division |
| | | | | | |
| 150 | `0x6eed98` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (stack, 0x20, 4)` | Integer addition |
| | | | | | |
| 151 | `0x6eede6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 152 | `0x6eedeb` | **CALL** | `(unique, 0x10000688, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 153 | `0x6eedeb` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000688, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x6eee41` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 155 | `0x6eee46` | **CALL** | `(unique, 0x1000068c, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 156 | `0x6eee46` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000068c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x6eee4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 158 | `0x6eee5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 159 | `0x6eee5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 160 | `0x6eee66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x6eee66` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 162 | `0x6eee70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 163 | `0x6eee70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 164 | `0x6eeeb5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 165 | `0x6eeebe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x6eeebe` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 167 | `0x6eeec4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 168 | `0x6eeec4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 169 | `0x6eeec7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 170 | `0x6eeec7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 171 | `0x6eeed2` | **CALL** | `` | `(ram, 0x6ee240, 8), (register, 0xc, 4), (stack, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 172 | `0x6eef2a` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 173 | `0x6eef2f` | **CALL** | `(unique, 0x10000690, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 174 | `0x6eef2f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000690, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x6eef91` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 176 | `0x6eef96` | **CALL** | `(unique, 0x10000694, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 177 | `0x6eef96` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000694, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x6eeff5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x6eeffa` | **CALL** | `(unique, 0x10000698, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 180 | `0x6eeffa` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000698, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x6ef003` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 182 | `0x6ef010` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 183 | `0x6ef010` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 184 | `0x6ef01a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 185 | `0x6ef01a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 186 | `0x6ef024` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 187 | `0x6ef024` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 188 | `0x6ef051` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 189 | `0x6ef061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 190 | `0x6ef061` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 191 | `0x6ef06e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 192 | `0x6ef06e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x6ef07b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 194 | `0x6ef07b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 195 | `0x6ef081` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 196 | `0x6ef08a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 197 | `0x6ef08a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x6ef090` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 199 | `0x6ef090` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 200 | `0x6ef093` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 201 | `0x6ef093` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 202 | `0x6ef0ae` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (stack, 0x8, 4), (register, 0xc, 4), ...` | Direct function call |
| | | | | | |
| 203 | `0x6ef10c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 204 | `0x6ef111` | **CALL** | `(unique, 0x1000069c, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 205 | `0x6ef111` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000069c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x6ef16b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 207 | `0x6ef170` | **CALL** | `(unique, 0x100006a0, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 208 | `0x6ef170` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006a0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x6ef1a3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 210 | `0x6ef1ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x6ef1ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 212 | `0x6ef1b2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 213 | `0x6ef1b2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 214 | `0x6ef1b8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 215 | `0x6ef1b8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 216 | `0x6ef1d2` | **BRANCH** | `` | `(ram, 0x6ef626, 1)` | Unconditional jump to target address |
| | | | | | |
| 217 | `0x6ef1db` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0x20, 4), (stack, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 218 | `0x6ef1dd` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 219 | `0x6ef1e1` | **INT_SDIV** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0xc, 4)` | Signed integer division |
| | | | | | |
| 220 | `0x6ef1f3` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 221 | `0x6ef23b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 222 | `0x6ef240` | **CALL** | `(unique, 0x10000674, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 223 | `0x6ef240` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000674, 4)` | Type cast without changing bit representation |
| | | | | | |
| 224 | `0x6ef29c` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 225 | `0x6ef2a1` | **CALL** | `(unique, 0x10000678, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 226 | `0x6ef2a1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000678, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x6ef2aa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 228 | `0x6ef2b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x6ef2b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 230 | `0x6ef2c1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 231 | `0x6ef2c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 232 | `0x6ef2cb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x6ef2cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 234 | `0x6ef2d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 235 | `0x6ef2e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x6ef2e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 237 | `0x6ef2e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 238 | `0x6ef2e6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x6ef2e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 240 | `0x6ef2e9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 241 | `0x6ef323` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0x8, 4), (stack, 0xc, 4), (st...` | Direct function call |
| | | | | | |
| 242 | `0x6ef37b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 243 | `0x6ef380` | **CALL** | `(unique, 0x1000067c, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 244 | `0x6ef380` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000067c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x6ef3dc` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 246 | `0x6ef3e1` | **CALL** | `(unique, 0x10000680, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 247 | `0x6ef3e1` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000680, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x6ef440` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 249 | `0x6ef445` | **CALL** | `(unique, 0x10000684, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 250 | `0x6ef445` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000684, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x6ef477` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 252 | `0x6ef484` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x6ef484` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 254 | `0x6ef48e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 255 | `0x6ef48e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 256 | `0x6ef498` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x6ef498` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x6ef4a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 259 | `0x6ef4b5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 260 | `0x6ef4b5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 261 | `0x6ef4c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 262 | `0x6ef4c2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 263 | `0x6ef4cf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 264 | `0x6ef4cf` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 265 | `0x6ef4d5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x6ef4de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 267 | `0x6ef4de` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 268 | `0x6ef4e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x6ef4e4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x6ef4f2` | **COPY** | `(unique, 0x10000624, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 271 | `0x6ef4f2` | **COPY** | `(unique, 0x10000634, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| 272 | `0x6ef4f2` | **COPY** | `(unique, 0x10000658, 4)` | `(stack, 0x28, 4)` | Direct copy/assignment of a value |
| 273 | `0x6ef4f2` | **COPY** | `(unique, 0x10000660, 4)` | `(stack, 0x2c, 4)` | Direct copy/assignment of a value |
| 274 | `0x6ef4f2` | **COPY** | `(unique, 0x10000668, 4)` | `(stack, 0x30, 4)` | Direct copy/assignment of a value |
| 275 | `0x6ef4f2` | **COPY** | `(unique, 0x10000670, 4)` | `(stack, 0x34, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 276 | `0x6ef4f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 277 | `0x6ef4f3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x6ef4f3` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 279 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000628, 4), (unique, 0x10000624, 4)` | SSA phi-node: merge values from multiple contro... |
| 280 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(unique, 0x10000638, 4), (unique, 0x10000634, 4)` | SSA phi-node: merge values from multiple contro... |
| 281 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 283 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 284 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000063c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 285 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000648, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 286 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x1000064c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 287 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000650, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 288 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 289 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 290 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 291 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 292 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000654, 4), (unique, 0x10000658, 4)` | SSA phi-node: merge values from multiple contro... |
| 293 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000065c, 4), (unique, 0x10000660, 4)` | SSA phi-node: merge values from multiple contro... |
| 294 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000664, 4), (unique, 0x10000668, 4)` | SSA phi-node: merge values from multiple contro... |
| 295 | `0x6ef4f3` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000066c, 4), (unique, 0x10000670, 4)` | SSA phi-node: merge values from multiple contro... |
| 296 | `0x6ef4f3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 297 | `0x6ef502` | **CALL** | `` | `(ram, 0x6ec5d0, 8), (register, 0xc, 4), (stack, 0x20, 4),...` | Direct function call |
| | | | | | |
| 298 | `0x6ef560` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 299 | `0x6ef565` | **CALL** | `(unique, 0x100006b8, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x28, 4)...` | Direct function call |
| 300 | `0x6ef565` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006b8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 301 | `0x6ef5bf` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 302 | `0x6ef5c4` | **CALL** | `(unique, 0x100006bc, 4)` | `(ram, 0x6e5280, 8), (unique, 0x7600, 4), (stack, 0x10, 4)...` | Direct function call |
| 303 | `0x6ef5c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100006bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 304 | `0x6ef5f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 305 | `0x6ef600` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 306 | `0x6ef600` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 307 | `0x6ef606` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x6ef606` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 309 | `0x6ef60c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 310 | `0x6ef60c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 311 | `0x6ef625` | **COPY** | `(unique, 0x10000630, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 312 | `0x6ef625` | **COPY** | `(unique, 0x10000644, 4)` | `(stack, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x6ef626` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 314 | `0x6ef626` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x6ef626` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x1000062c, 4), (unique, 0x10000630, 4), (stack,...` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x6ef626` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000640, 4), (unique, 0x10000644, 4), (regist...` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x6ef626` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x6ef626` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x6ef626` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x6ef626` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 321 | `0x6ef62a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 322 | `0x6ef62a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 323 | `0x6ef630` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 324 | `0x6ef630` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 325 | `0x6ef633` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 326 | `0x6ef633` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 327 | `0x6ef63c` | **CALL** | `` | `(ram, 0x6ee240, 8), (stack, 0xffffffffffffff78, 4), (stac...` | Direct function call |
| | | | | | |
| 328 | `0x6ef64b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SUB** | Integer subtraction |
| **INT2FLOAT** | P-code operation |
| **FLOAT_DIV** | Floating-point division |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_MULT** | Integer multiplication |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |