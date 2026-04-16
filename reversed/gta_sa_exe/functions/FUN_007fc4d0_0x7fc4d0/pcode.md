_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_007fc4d0`

> **Function:** `FUN_007fc4d0` | **Entry:** `0x7fc4d0` | **Total ops:** 1169

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| byte * | byte | — |
| uint | uint | — |
| int * | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fc4de` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7fc4de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7fc4e1` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0x48, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x7fc4e4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5fc, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x7fc4eb` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7fc4f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x7fc4f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a600, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x7fc4f7` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x7fc4ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cb, 4)` | Load value from memory address |
| 9 | `0x7fc4ff` | **CAST** | `(unique, 0x100002cb, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x7fc501` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5f8, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 11 | `0x7fc503` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x7fc505` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5f4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 13 | `0x7fc50b` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x7fc519` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5d8, 4), (ram, 0x8e2418, 4)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x7fc51b` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x7fc529` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5dc, 4), (ram, 0x8e241c, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x7fc52b` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x7fc539` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9a5e0, 4), (ram, 0x8e2420, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x7fc53b` | **CBRANCH** | `` | `(ram, 0x7fc545, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x7fc53e` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x7fc544` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 22 | `0x7fc544` | **COPY** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4)` | Direct copy/assignment of a value |
| 23 | `0x7fc544` | **COPY** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4)` | Direct copy/assignment of a value |
| 24 | `0x7fc544` | **COPY** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4)` | Direct copy/assignment of a value |
| 25 | `0x7fc544` | **COPY** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4)` | Direct copy/assignment of a value |
| 26 | `0x7fc544` | **COPY** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4)` | Direct copy/assignment of a value |
| 27 | `0x7fc544` | **COPY** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4)` | Direct copy/assignment of a value |
| 28 | `0x7fc544` | **COPY** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4)` | Direct copy/assignment of a value |
| 29 | `0x7fc544` | **COPY** | `(ram, 0x8e2548, 4)` | `(ram, 0x8e2548, 4)` | Direct copy/assignment of a value |
| 30 | `0x7fc544` | **COPY** | `(ram, 0x8e254c, 4)` | `(ram, 0x8e254c, 4)` | Direct copy/assignment of a value |
| 31 | `0x7fc544` | **COPY** | `(ram, 0x8e2550, 4)` | `(ram, 0x8e2550, 4)` | Direct copy/assignment of a value |
| 32 | `0x7fc544` | **COPY** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4)` | Direct copy/assignment of a value |
| 33 | `0x7fc544` | **COPY** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4)` | Direct copy/assignment of a value |
| 34 | `0x7fc544` | **COPY** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4)` | Direct copy/assignment of a value |
| 35 | `0x7fc544` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 36 | `0x7fc544` | **COPY** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4)` | Direct copy/assignment of a value |
| 37 | `0x7fc544` | **COPY** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4)` | Direct copy/assignment of a value |
| 38 | `0x7fc544` | **COPY** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4)` | Direct copy/assignment of a value |
| 39 | `0x7fc544` | **COPY** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4)` | Direct copy/assignment of a value |
| 40 | `0x7fc544` | **COPY** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4)` | Direct copy/assignment of a value |
| 41 | `0x7fc544` | **COPY** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4)` | Direct copy/assignment of a value |
| 42 | `0x7fc544` | **COPY** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4)` | Direct copy/assignment of a value |
| 43 | `0x7fc544` | **COPY** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4)` | Direct copy/assignment of a value |
| 44 | `0x7fc544` | **COPY** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4)` | Direct copy/assignment of a value |
| 45 | `0x7fc544` | **COPY** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4)` | Direct copy/assignment of a value |
| 46 | `0x7fc544` | **COPY** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4)` | Direct copy/assignment of a value |
| 47 | `0x7fc544` | **COPY** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4)` | Direct copy/assignment of a value |
| 48 | `0x7fc544` | **COPY** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4)` | Direct copy/assignment of a value |
| 49 | `0x7fc544` | **COPY** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4)` | Direct copy/assignment of a value |
| 50 | `0x7fc544` | **COPY** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4)` | Direct copy/assignment of a value |
| 51 | `0x7fc544` | **COPY** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x7fc545` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 53 | `0x7fc545` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 54 | `0x7fc551` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x7fc559` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002cf, 4)` | Load value from memory address |
| 56 | `0x7fc559` | **CAST** | `(unique, 0x100002cf, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x7fc567` | **COPY** | `(ram, 0xc9a5d8, 4)` | `(ram, 0x8e2418, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 58 | `0x7fc573` | **COPY** | `(ram, 0xc9a5dc, 4)` | `(ram, 0x8e241c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x7fc57f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000029, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 60 | `0x7fc57f` | **INT_AND** | `(unique, 0x10000029, 4)` | `(stack, 0xc, 4), (const, 0x40, 4)` | Bitwise AND |
| | | | | | |
| 61 | `0x7fc589` | **COPY** | `(ram, 0xc9a5e0, 4)` | `(ram, 0x8e2420, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x7fc58f` | **CBRANCH** | `` | `(ram, 0x7fc8ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 63 | `0x7fc58f` | **COPY** | `(unique, 0x100002c7, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x7fc595` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002d3, 4)` | Load value from memory address |
| 65 | `0x7fc595` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 66 | `0x7fc595` | **CAST** | `(unique, 0x100002d3, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x7fc597` | **CBRANCH** | `` | `(ram, 0x7fc8ba, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x7fc59d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x7fc59d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7fc5a0` | **FLOAT_MULT** | `(unique, 0x10000039, 4)` | `(unique, 0xa900, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7fc5ad` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 72 | `0x7fc5ad` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x7fc5b5` | **INT2FLOAT** | `(unique, 0x10000065, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 74 | `0x7fc5b9` | **FLOAT_MULT** | `(unique, 0x10000041, 4)` | `(unique, 0x10000065, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x7fc5c1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 76 | `0x7fc5c1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x7fc5c1` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 78 | `0x7fc5ca` | **INT2FLOAT** | `(unique, 0x10000061, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 79 | `0x7fc5ce` | **FLOAT_MULT** | `(unique, 0x1000004d, 4)` | `(unique, 0x10000061, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 80 | `0x7fc5d6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 81 | `0x7fc5d6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7fc5d6` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 83 | `0x7fc5df` | **INT2FLOAT** | `(unique, 0x1000005d, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 84 | `0x7fc5e3` | **FLOAT_MULT** | `(unique, 0x10000059, 4)` | `(unique, 0x1000005d, 4), (unique, 0x10000039, 4)` | Floating-point multiplication |
| | | | | | |
| 85 | `0x7fc5eb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 86 | `0x7fc5eb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 87 | `0x7fc5eb` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 88 | `0x7fc5f6` | **INT2FLOAT** | `(unique, 0x10000079, 4)` | `(register, 0xc, 4)` | P-code operation |
| | | | | | |
| 89 | `0x7fc5fa` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006d, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 90 | `0x7fc5fa` | **INT_AND** | `(unique, 0x1000006d, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 91 | `0x7fc5fd` | **FLOAT_MULT** | `(unique, 0x10000075, 4)` | `(unique, 0x10000079, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x7fc609` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 93 | `0x7fc60b` | **FLOAT_MULT** | `(unique, 0x10000126, 4)` | `(unique, 0xa900, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x7fc611` | **CBRANCH** | `` | `(ram, 0x7fc777, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7fc61b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x7fc61b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 97 | `0x7fc61e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 98 | `0x7fc61e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x7fc621` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 100 | `0x7fc621` | **PIECE** | `(unique, 0x10000116, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 101 | `0x7fc626` | **PIECE** | `(unique, 0x10000118, 3)` | `(unique, 0x10000116, 2), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 102 | `0x7fc62a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7fc62a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 104 | `0x7fc630` | **PIECE** | `(register, 0x4, 4)` | `(unique, 0x10000118, 3), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 105 | `0x7fc638` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99628, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x7fc63a` | **CBRANCH** | `` | `(ram, 0x7fc66c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7fc63a` | **COPY** | `(unique, 0x1000028f, 4)` | `(ram, 0xc99628, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 108 | `0x7fc648` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9962c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x7fc64a` | **CBRANCH** | `` | `(ram, 0x7fc66c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7fc64a` | **COPY** | `(unique, 0x10000293, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 111 | `0x7fc652` | **COPY** | `(ram, 0xc9962c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x7fc658` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8b, 4)` | Store value to memory address |
| 113 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(unique, 0x10000041, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(unique, 0x1000004d, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(unique, 0x10000059, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x7fc658` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(unique, 0x10000075, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x7fc658` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x7fc658` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(unique, 0x10000293, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x7fc658` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x7fc658` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x7fc658` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x7fc658` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(unique, 0x100002c7, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(unique, 0x17200, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(unique, 0x17200, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x7fc658` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(unique, 0x17200, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7fc658` | **PTRSUB** | `(unique, 0x100001cd, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x7fc658` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001cd, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x7fc663` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 139 | `0x7fc66a` | **BRANCH** | `` | `(ram, 0x7fc672, 1)` | Unconditional jump to target address |
| 140 | `0x7fc66a` | **COPY** | `(unique, 0x1000028b, 4)` | `(ram, 0xc99628, 4)` | Direct copy/assignment of a value |
| 141 | `0x7fc66a` | **COPY** | `(unique, 0x100002af, 4)` | `(ram, 0xc9a5f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x7fc672` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99638, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 143 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (unique, 0x10000041, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (unique, 0x1000004d, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (unique, 0x10000059, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 149 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (unique, 0x10000075, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 151 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(unique, 0x1000028b, 4), (unique, 0x1000028f, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 153 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 157 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 159 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(register, 0x4, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(unique, 0x100002af, 4), (unique, 0x100002c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 166 | `0x7fc672` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 167 | `0x7fc678` | **CBRANCH** | `` | `(ram, 0x7fc6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7fc680` | **COPY** | `(ram, 0xc99638, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 169 | `0x7fc686` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9963c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 170 | `0x7fc688` | **CBRANCH** | `` | `(ram, 0x7fc6a2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x7fc68a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8d, 4)` | Store value to memory address |
| 172 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x7fc68a` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 184 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 185 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x7fc68a` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified thro... |
| 194 | `0x7fc68a` | **PTRSUB** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 195 | `0x7fc68a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d1, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 196 | `0x7fc695` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 197 | `0x7fc696` | **COPY** | `(ram, 0xc9963c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 198 | `0x7fc6a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99668, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 199 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 209 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 210 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 211 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 212 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 213 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 214 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 215 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 216 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 221 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 222 | `0x7fc6a2` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 223 | `0x7fc6a8` | **CBRANCH** | `` | `(ram, 0x7fc6d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7fc6b0` | **COPY** | `(ram, 0xc99668, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 225 | `0x7fc6b6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9966c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 226 | `0x7fc6b8` | **CBRANCH** | `` | `(ram, 0x7fc6d2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 227 | `0x7fc6ba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x93, 4)` | Store value to memory address |
| 228 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x7fc6ba` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x7fc6ba` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x7fc6ba` | **PTRSUB** | `(unique, 0x100001d5, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x7fc6ba` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d5, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x7fc6c5` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 253 | `0x7fc6c6` | **COPY** | `(ram, 0xc9966c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x7fc6d2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99670, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 261 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 262 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 263 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 264 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 267 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 268 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 269 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 270 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 271 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 272 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 274 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 275 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 276 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 277 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 278 | `0x7fc6d2` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 279 | `0x7fc6d8` | **CBRANCH** | `` | `(ram, 0x7fc702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 280 | `0x7fc6e0` | **COPY** | `(ram, 0xc99670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 281 | `0x7fc6e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99674, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x7fc6e8` | **CBRANCH** | `` | `(ram, 0x7fc702, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x7fc6ea` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x94, 4)` | Store value to memory address |
| 284 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 287 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 288 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 289 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 290 | `0x7fc6ea` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 291 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 292 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 293 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 294 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 295 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 296 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 303 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 304 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 305 | `0x7fc6ea` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x7fc6ea` | **PTRSUB** | `(unique, 0x100001d9, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 307 | `0x7fc6ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001d9, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 308 | `0x7fc6f5` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 309 | `0x7fc6f6` | **COPY** | `(ram, 0xc99674, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 310 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 311 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 312 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 314 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 315 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 316 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 325 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 326 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 327 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 328 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x7fc702` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 334 | `0x7fc704` | **COPY** | `(ram, 0x8e2548, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7fc70e` | **COPY** | `(ram, 0x8e254c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x7fc718` | **COPY** | `(ram, 0x8e2550, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 337 | `0x7fc722` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 338 | `0x7fc722` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 339 | `0x7fc72c` | **INT2FLOAT** | `(unique, 0x10000186, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 340 | `0x7fc730` | **FLOAT_MULT** | `(unique, 0x1000017e, 4)` | `(unique, 0x10000186, 4), (ram, 0x8e2418, 4)` | Floating-point multiplication |
| | | | | | |
| 341 | `0x7fc736` | **FLOAT_MULT** | `(unique, 0x1000012a, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 342 | `0x7fc73e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7fc73e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 344 | `0x7fc73e` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 345 | `0x7fc745` | **INT2FLOAT** | `(unique, 0x1000017a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 346 | `0x7fc749` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x1000017a, 4), (ram, 0x8e241c, 4)` | Floating-point multiplication |
| | | | | | |
| 347 | `0x7fc74f` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000172, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 348 | `0x7fc757` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7fc757` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 350 | `0x7fc757` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 351 | `0x7fc75e` | **INT2FLOAT** | `(unique, 0x1000016e, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 352 | `0x7fc762` | **FLOAT_MULT** | `(unique, 0x10000166, 4)` | `(unique, 0x1000016e, 4), (ram, 0x8e2420, 4)` | Floating-point multiplication |
| | | | | | |
| 353 | `0x7fc768` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x10000166, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 354 | `0x7fc772` | **BRANCH** | `` | `(ram, 0x7fca87, 1)` | Unconditional jump to target address |
| | | | | | |
| 355 | `0x7fc777` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99628, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 356 | `0x7fc77d` | **CBRANCH** | `` | `(ram, 0x7fc7af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 357 | `0x7fc785` | **COPY** | `(ram, 0xc99628, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 358 | `0x7fc78b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9962c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 359 | `0x7fc78d` | **CBRANCH** | `` | `(ram, 0x7fc7af, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 360 | `0x7fc795` | **COPY** | `(ram, 0xc9962c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 361 | `0x7fc79b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8b, 4)` | Store value to memory address |
| 362 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 365 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(unique, 0x10000041, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 366 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(unique, 0x1000004d, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 367 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(unique, 0x10000059, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 368 | `0x7fc79b` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(unique, 0x10000075, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 369 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 370 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 371 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 374 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 375 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 376 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 377 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 378 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 381 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(unique, 0x100002c7, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 382 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(unique, 0x17200, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 383 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(unique, 0x17200, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 384 | `0x7fc79b` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(unique, 0x17200, 4), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified thro... |
| 385 | `0x7fc79b` | **PTRSUB** | `(unique, 0x100001dd, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 386 | `0x7fc79b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001dd, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 387 | `0x7fc7a6` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 388 | `0x7fc7ad` | **BRANCH** | `` | `(ram, 0x7fc7b5, 1)` | Unconditional jump to target address |
| 389 | `0x7fc7ad` | **COPY** | `(unique, 0x100002a3, 4)` | `(ram, 0xc9a5f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 390 | `0x7fc7b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99638, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 391 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 392 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 393 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 394 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (unique, 0x10000041, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 395 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (unique, 0x1000004d, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 396 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (unique, 0x10000059, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 397 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (unique, 0x10000075, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 398 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 399 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 403 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 404 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 407 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 408 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 409 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 410 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(register, 0x4, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 411 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(unique, 0x100002a3, 4), (unique, 0x100002c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 412 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 413 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 414 | `0x7fc7b5` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 415 | `0x7fc7bb` | **CBRANCH** | `` | `(ram, 0x7fc7e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x7fc7c3` | **COPY** | `(ram, 0xc99638, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 417 | `0x7fc7c9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9963c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x7fc7cb` | **CBRANCH** | `` | `(ram, 0x7fc7e5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x7fc7cd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8d, 4)` | Store value to memory address |
| 420 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x7fc7cd` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 429 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 431 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x7fc7cd` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x7fc7cd` | **PTRSUB** | `(unique, 0x100001e1, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x7fc7cd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e1, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 444 | `0x7fc7d8` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 445 | `0x7fc7d9` | **COPY** | `(ram, 0xc9963c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 446 | `0x7fc7e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99668, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 447 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 448 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 449 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 450 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 459 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 460 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 461 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 462 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 463 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 464 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 465 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 466 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 467 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 468 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 469 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 470 | `0x7fc7e5` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 471 | `0x7fc7eb` | **CBRANCH** | `` | `(ram, 0x7fc815, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 472 | `0x7fc7f3` | **COPY** | `(ram, 0xc99668, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 473 | `0x7fc7f9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9966c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x7fc7fb` | **CBRANCH** | `` | `(ram, 0x7fc815, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x7fc7fd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x93, 4)` | Store value to memory address |
| 476 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 480 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 481 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 482 | `0x7fc7fd` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 483 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 484 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 494 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 495 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 496 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x7fc7fd` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x3f2, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x7fc7fd` | **PTRSUB** | `(unique, 0x100001e5, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 499 | `0x7fc7fd` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e5, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 500 | `0x7fc808` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 501 | `0x7fc809` | **COPY** | `(ram, 0xc9966c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 502 | `0x7fc815` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99670, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 503 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 505 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 516 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 517 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 518 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x7fc815` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x7fc81b` | **CBRANCH** | `` | `(ram, 0x7fc845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 528 | `0x7fc823` | **COPY** | `(ram, 0xc99670, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 529 | `0x7fc829` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99674, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 530 | `0x7fc82b` | **CBRANCH** | `` | `(ram, 0x7fc845, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 531 | `0x7fc82d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x94, 4)` | Store value to memory address |
| 532 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 533 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x7fc82d` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 545 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 546 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 547 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 548 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 549 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 550 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 551 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 552 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 553 | `0x7fc82d` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified thro... |
| 554 | `0x7fc82d` | **PTRSUB** | `(unique, 0x100001e9, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 555 | `0x7fc82d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001e9, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 556 | `0x7fc838` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 557 | `0x7fc839` | **COPY** | `(ram, 0xc99674, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 558 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 568 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 569 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 570 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 571 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 572 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 573 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 574 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 575 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 576 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 577 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 578 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 579 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 580 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 581 | `0x7fc845` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 582 | `0x7fc849` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 583 | `0x7fc849` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 584 | `0x7fc851` | **INT2FLOAT** | `(unique, 0x10000162, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 585 | `0x7fc855` | **FLOAT_MULT** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000162, 4), (ram, 0x8e2418, 4)` | Floating-point multiplication |
| | | | | | |
| 586 | `0x7fc85b` | **FLOAT_MULT** | `(unique, 0x10000136, 4)` | `(unique, 0x1000015a, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 587 | `0x7fc863` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7fc863` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 589 | `0x7fc863` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 590 | `0x7fc86a` | **INT2FLOAT** | `(unique, 0x10000156, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 591 | `0x7fc86e` | **FLOAT_MULT** | `(unique, 0x1000014e, 4)` | `(unique, 0x10000156, 4), (ram, 0x8e241c, 4)` | Floating-point multiplication |
| | | | | | |
| 592 | `0x7fc874` | **FLOAT_MULT** | `(unique, 0x1000013a, 4)` | `(unique, 0x1000014e, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 593 | `0x7fc87c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 594 | `0x7fc87c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 595 | `0x7fc87c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 596 | `0x7fc87f` | **COPY** | `(ram, 0x8e2568, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x7fc88d` | **COPY** | `(ram, 0x8e256c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 598 | `0x7fc897` | **INT2FLOAT** | `(unique, 0x1000014a, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 599 | `0x7fc89b` | **COPY** | `(ram, 0x8e2570, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x7fc8a5` | **FLOAT_MULT** | `(unique, 0x10000142, 4)` | `(unique, 0x1000014a, 4), (ram, 0x8e2420, 4)` | Floating-point multiplication |
| | | | | | |
| 601 | `0x7fc8ab` | **FLOAT_MULT** | `(unique, 0x1000013e, 4)` | `(unique, 0x10000142, 4), (unique, 0x10000126, 4)` | Floating-point multiplication |
| | | | | | |
| 602 | `0x7fc8b5` | **BRANCH** | `` | `(ram, 0x7fca87, 1)` | Unconditional jump to target address |
| | | | | | |
| 603 | `0x7fc8ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 604 | `0x7fc8ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 605 | `0x7fc8d6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99628, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 606 | `0x7fc8d8` | **COPY** | `(ram, 0x8e2544, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 607 | `0x7fc8e7` | **CBRANCH** | `` | `(ram, 0x7fc916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 608 | `0x7fc8e7` | **COPY** | `(unique, 0x10000273, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| 609 | `0x7fc8e7` | **COPY** | `(unique, 0x1000027f, 4)` | `(unique, 0xa900, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x7fc8ee` | **COPY** | `(ram, 0xc99628, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 611 | `0x7fc8f4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9962c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 612 | `0x7fc8f6` | **CBRANCH** | `` | `(ram, 0x7fc916, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 613 | `0x7fc8fd` | **COPY** | `(ram, 0xc9962c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 614 | `0x7fc903` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8b, 4)` | Store value to memory address |
| 615 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 616 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 617 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 618 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(unique, 0xa900, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 619 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(unique, 0x10000273, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 620 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(unique, 0x1000027f, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 621 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 622 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 623 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 624 | `0x7fc903` | **INDIRECT** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 625 | `0x7fc903` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 626 | `0x7fc903` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 627 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 628 | `0x7fc903` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 629 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 630 | `0x7fc903` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 631 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 632 | `0x7fc903` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 633 | `0x7fc903` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 634 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 635 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 636 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 637 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(unique, 0x100002c7, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 638 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(unique, 0x17200, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 639 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(unique, 0x17200, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 640 | `0x7fc903` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(unique, 0x17200, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified thro... |
| 641 | `0x7fc903` | **PTRSUB** | `(unique, 0x100001ed, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 642 | `0x7fc903` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001ed, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 643 | `0x7fc90e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 644 | `0x7fc914` | **BRANCH** | `` | `(ram, 0x7fc91b, 1)` | Unconditional jump to target address |
| 645 | `0x7fc914` | **COPY** | `(unique, 0x100002bb, 4)` | `(ram, 0xc9a5f4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 646 | `0x7fc91b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99668, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 647 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 649 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 650 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (unique, 0xa900, 4), (unique, 0xa900, 4)` | SSA phi-node: merge values from multiple contro... |
| 651 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (unique, 0x10000273, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 652 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (unique, 0x1000027f, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple contro... |
| 653 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 654 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4), (ram, 0x8e2568, 4), (ram, 0x8e2568, 4)` | SSA phi-node: merge values from multiple contro... |
| 655 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4), (ram, 0x8e256c, 4), (ram, 0x8e256c, 4)` | SSA phi-node: merge values from multiple contro... |
| 656 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4), (ram, 0x8e2570, 4), (ram, 0x8e2570, 4)` | SSA phi-node: merge values from multiple contro... |
| 657 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 658 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 659 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 660 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 661 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 662 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 663 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 664 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 665 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 666 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 667 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 668 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 669 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(register, 0x0, 4), (ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4)` | SSA phi-node: merge values from multiple contro... |
| 670 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(unique, 0x100002bb, 4), (unique, 0x100002c7, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 671 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 672 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| 673 | `0x7fc91b` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (unique, 0x17200, 4), (unique, 0x1720...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 674 | `0x7fc921` | **CBRANCH** | `` | `(ram, 0x7fc94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 675 | `0x7fc929` | **COPY** | `(ram, 0xc99668, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x7fc92f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9966c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 677 | `0x7fc931` | **CBRANCH** | `` | `(ram, 0x7fc94a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x7fc933` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x93, 4)` | Store value to memory address |
| 679 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 680 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 681 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 682 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 683 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 684 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 685 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 686 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 687 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 688 | `0x7fc933` | **INDIRECT** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 689 | `0x7fc933` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 690 | `0x7fc933` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 691 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 692 | `0x7fc933` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 693 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 694 | `0x7fc933` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 695 | `0x7fc933` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 696 | `0x7fc933` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 697 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 698 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 699 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 700 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x7fc933` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x51a, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x7fc933` | **PTRSUB** | `(unique, 0x100001f1, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 705 | `0x7fc933` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f1, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 706 | `0x7fc93e` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 707 | `0x7fc93f` | **COPY** | `(ram, 0xc9966c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 708 | `0x7fc94a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000d6, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 709 | `0x7fc94a` | **INT_AND** | `(unique, 0x100000d6, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| 710 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 711 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 712 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 713 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 714 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 715 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 716 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 717 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4), (ram, 0x8e2568, 4), (ram, 0x8e2568, 4)` | SSA phi-node: merge values from multiple contro... |
| 718 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4), (ram, 0x8e256c, 4), (ram, 0x8e256c, 4)` | SSA phi-node: merge values from multiple contro... |
| 719 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4), (ram, 0x8e2570, 4), (ram, 0x8e2570, 4)` | SSA phi-node: merge values from multiple contro... |
| 720 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 721 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (ram, 0xc99628, 4), (ram, 0xc99628, 4)` | SSA phi-node: merge values from multiple contro... |
| 722 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (ram, 0xc9962c, 4), (ram, 0xc9962c, 4)` | SSA phi-node: merge values from multiple contro... |
| 723 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (ram, 0xc99638, 4), (ram, 0xc99638, 4)` | SSA phi-node: merge values from multiple contro... |
| 724 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9963c, 4)` | `(ram, 0xc9963c, 4), (ram, 0xc9963c, 4), (ram, 0xc9963c, 4)` | SSA phi-node: merge values from multiple contro... |
| 725 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (ram, 0xc99668, 4), (ram, 0xc99668, 4)` | SSA phi-node: merge values from multiple contro... |
| 726 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (ram, 0xc9966c, 4), (ram, 0xc9966c, 4)` | SSA phi-node: merge values from multiple contro... |
| 727 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (ram, 0xc99670, 4), (ram, 0xc99670, 4)` | SSA phi-node: merge values from multiple contro... |
| 728 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (ram, 0xc99674, 4), (ram, 0xc99674, 4)` | SSA phi-node: merge values from multiple contro... |
| 729 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4), (ram, 0xc9a5d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 730 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4), (ram, 0xc9a5dc, 4)` | SSA phi-node: merge values from multiple contro... |
| 731 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4), (ram, 0xc9a5e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 732 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5ec, 4)` | `(ram, 0xc9a5ec, 4), (ram, 0xc9a5ec, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 733 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4), (ram, 0xc9a5f4, 4)` | SSA phi-node: merge values from multiple contro... |
| 734 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4), (ram, 0xc9a5f8, 4)` | SSA phi-node: merge values from multiple contro... |
| 735 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4), (ram, 0xc9a5fc, 4)` | SSA phi-node: merge values from multiple contro... |
| 736 | `0x7fc94a` | **MULTIEQUAL** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (ram, 0xc9a600, 4), (ram, 0xc9a600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 737 | `0x7fc953` | **CBRANCH** | `` | `(ram, 0x7fc9b9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 738 | `0x7fc955` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99638, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 739 | `0x7fc957` | **CBRANCH** | `` | `(ram, 0x7fc980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 740 | `0x7fc95f` | **COPY** | `(ram, 0xc99638, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 741 | `0x7fc965` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xc9963c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 742 | `0x7fc967` | **CBRANCH** | `` | `(ram, 0x7fc980, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 743 | `0x7fc969` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x8d, 4)` | Store value to memory address |
| 744 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 752 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 753 | `0x7fc969` | **INDIRECT** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 754 | `0x7fc969` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 755 | `0x7fc969` | **INDIRECT** | `(ram, 0xc99628, 4)` | `(ram, 0xc99628, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 756 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9962c, 4)` | `(ram, 0xc9962c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x7fc969` | **INDIRECT** | `(ram, 0xc99638, 4)` | `(ram, 0xc99638, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x7fc969` | **INDIRECT** | `(ram, 0xc99668, 4)` | `(ram, 0xc99668, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9966c, 4)` | `(ram, 0xc9966c, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x7fc969` | **INDIRECT** | `(ram, 0xc99670, 4)` | `(ram, 0xc99670, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x7fc969` | **INDIRECT** | `(ram, 0xc99674, 4)` | `(ram, 0xc99674, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a5d8, 4)` | `(ram, 0xc9a5d8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a5dc, 4)` | `(ram, 0xc9a5dc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a5e0, 4)` | `(ram, 0xc9a5e0, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a5f4, 4)` | `(ram, 0xc9a5f4, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a5f8, 4)` | `(ram, 0xc9a5f8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a5fc, 4)` | `(ram, 0xc9a5fc, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 768 | `0x7fc969` | **INDIRECT** | `(ram, 0xc9a600, 4)` | `(ram, 0xc9a600, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified thro... |
| 769 | `0x7fc969` | **PTRSUB** | `(unique, 0x100001f5, 4)` | `(const, 0x0, 4), (const, 0xc98b40, 4)` | Pointer subtraction or struct field offset access |
| 770 | `0x7fc969` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100001f5, 4), (ram, 0xc9a5ec, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 771 | `0x7fc974` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc9a5ec, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 772 | `0x7fc975` | **COPY** | `(ram, 0xc9963c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 773 | `0x7fc980` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc99670, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 774 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2418, 4)` | `(ram, 0x8e2418, 4), (ram, 0x8e2418, 4), (ram, 0x8e2418, 4)` | SSA phi-node: merge values from multiple contro... |
| 775 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e241c, 4)` | `(ram, 0x8e241c, 4), (ram, 0x8e241c, 4), (ram, 0x8e241c, 4)` | SSA phi-node: merge values from multiple contro... |
| 776 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2420, 4)` | `(ram, 0x8e2420, 4), (ram, 0x8e2420, 4), (ram, 0x8e2420, 4)` | SSA phi-node: merge values from multiple contro... |
| 777 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2538, 4)` | `(ram, 0x8e2538, 4), (ram, 0x8e2538, 4), (ram, 0x8e2538, 4)` | SSA phi-node: merge values from multiple contro... |
| 778 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e253c, 4)` | `(ram, 0x8e253c, 4), (ram, 0x8e253c, 4), (ram, 0x8e253c, 4)` | SSA phi-node: merge values from multiple contro... |
| 779 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2540, 4)` | `(ram, 0x8e2540, 4), (ram, 0x8e2540, 4), (ram, 0x8e2540, 4)` | SSA phi-node: merge values from multiple contro... |
| 780 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2544, 4)` | `(ram, 0x8e2544, 4), (ram, 0x8e2544, 4), (ram, 0x8e2544, 4)` | SSA phi-node: merge values from multiple contro... |
| 781 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2568, 4)` | `(ram, 0x8e2568, 4), (ram, 0x8e2568, 4), (ram, 0x8e2568, 4)` | SSA phi-node: merge values from multiple contro... |
| 782 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e256c, 4)` | `(ram, 0x8e256c, 4), (ram, 0x8e256c, 4), (ram, 0x8e256c, 4)` | SSA phi-node: merge values from multiple contro... |
| 783 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0x8e2570, 4)` | `(ram, 0x8e2570, 4), (ram, 0x8e2570, 4), (ram, 0x8e2570, 4)` | SSA phi-node: merge values from multiple contro... |
| 784 | `0x7fc980` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |

---

[Next part →](pcode_2.md)