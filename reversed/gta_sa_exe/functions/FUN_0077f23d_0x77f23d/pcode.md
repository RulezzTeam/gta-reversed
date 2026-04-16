# P-code Listing: `FUN_0077f23d`

> **Function:** `FUN_0077f23d` | **Entry:** `0x77f23d` | **Total ops:** 146

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0077f21d` | `0x77f21d` | — | [method.md](../FUN_0077f21d_0x77f21d/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_0077f23d` | `0x77f23d` | — | [method.md](../FUN_0077f23d_0x77f23d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte * | byte | — |
| uint | uint | — |
| bool | bool | — |
| int * | int | — |
| undefined8 | undefined8 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f244` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x77f24a` | **CBRANCH** | `` | `(ram, 0x77f256, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x77f25c` | **INT_LESS** | `(unique, 0x17f00, 1)` | `(stack, 0x4, 4), (const, 0x10000, 4)` | Unsigned integer less-than (<) |
| 3 | `0x77f25c` | **CBRANCH** | `` | `(ram, 0x77f326, 1), (unique, 0x17f00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x77f262` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x77f268` | **CALL** | `(VARIABLE, 0x0, 8)` | `(ram, 0x77f21d, 8), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0x77f268` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x77f268` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x77f268` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x77f268` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x77f268` | **SUBPIECE** | `(register, 0x0, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 11 | `0x77f268` | **SUBPIECE** | `(register, 0x8, 4)` | `(unique, 0x1000009e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 12 | `0x77f268` | **INT_RIGHT** | `(unique, 0x1000009e, 8)` | `(unique, 0x100000b6, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x77f268` | **CAST** | `(unique, 0x100000b6, 8)` | `(VARIABLE, 0x0, 8)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x77f26d` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x77f26f` | **CBRANCH** | `` | `(ram, 0x77f37b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x77f278` | **INT_SUB** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x77f27b` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 18 | `0x77f27b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x77f27b` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (unique, 0x6600, 4)` | Unsigned integer less-than-or-equal (<=) |
| 20 | `0x77f27b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x77f27e` | **CBRANCH** | `` | `(ram, 0x77f35d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x77f284` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 23 | `0x77f284` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x77f284` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x77f28a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x6600, 4), (const, 0x14, 4)` | Integer multiplication |
| 26 | `0x77f28a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 27 | `0x77f28d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x77f28d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x77f290` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 30 | `0x77f295` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 31 | `0x77f297` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 32 | `0x77f297` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x77f297` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x77f29a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x77f29a` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x77f29a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x77f29d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x77f2a5` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 39 | `0x77f2a7` | **CBRANCH** | `` | `(ram, 0x77f323, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x77f2a9` | **LOAD** | `(unique, 0x100000ca, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 41 | `0x77f2a9` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x77f2ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x77f2ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x77f2ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x77f2b0` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 46 | `0x77f2b0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x77f2b0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 48 | `0x77f2b3` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 49 | `0x77f2b3` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x77f2b6` | **INT_LESS** | `(unique, 0x10000095, 1)` | `(unique, 0x10000096, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 51 | `0x77f2b8` | **COPY** | `(stack, 0x8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x77f2c2` | **CBRANCH** | `` | `(ram, 0x77f31b, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 53 | `0x77f2c2` | **MULTIEQUAL** | `(unique, 0x10000091, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x77f2c2` | **MULTIEQUAL** | `(unique, 0x10000096, 4)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x77f2c2` | **MULTIEQUAL** | `(unique, 0x1000009a, 4)` | `(stack, 0x8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x77f2c4` | **PTRADD** | `(register, 0x4, 4)` | `(unique, 0x10000091, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x77f2cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 58 | `0x77f2cf` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer addition |
| 59 | `0x77f2cf` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x77f2d1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 61 | `0x77f2d3` | **CBRANCH** | `` | `(ram, 0x77f304, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x77f2d3` | **COPY** | `(unique, 0x100000aa, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x77f2d9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 64 | `0x77f2d9` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000a6, 4), (unique, 0x100000aa, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x77f2d9` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x77f2dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 67 | `0x77f2dd` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 68 | `0x77f2dd` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 69 | `0x77f2df` | **CBRANCH** | `` | `(ram, 0x77f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 70 | `0x77f2e1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 71 | `0x77f2e3` | **CBRANCH** | `` | `(ram, 0x77f2f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x77f2e5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 73 | `0x77f2e5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 74 | `0x77f2ea` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 75 | `0x77f2ea` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 76 | `0x77f2ea` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 77 | `0x77f2ea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 78 | `0x77f2ed` | **CBRANCH** | `` | `(ram, 0x77f2fb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x77f2f0` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 80 | `0x77f2f2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x77f2f3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x77f2f5` | **CBRANCH** | `` | `(ram, 0x77f2d9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 83 | `0x77f2f5` | **COPY** | `(unique, 0x100000a6, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 84 | `0x77f2f7` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x77f2f9` | **BRANCH** | `` | `(ram, 0x77f300, 1)` | Unconditional jump to target address |
| | | | | | |
| 86 | `0x77f2fb` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x77f2fb` | **INT_NOTEQUAL** | `(unique, 0x49100, 1)` | `(unique, 0x48c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x77f2fb` | **MULTIEQUAL** | `(register, 0x200, 1)` | `(register, 0x200, 1), (register, 0x200, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 89 | `0x77f2fd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(unique, 0x49100, 1)` | Zero-extend integer to a larger bit-width |
| 90 | `0x77f2fd` | **INT_SUB** | `(unique, 0x49000, 4)` | `(const, 0x1, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| 91 | `0x77f2fd` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x49000, 4), (unique, 0x48c00, 4)` | Integer subtraction |
| | | | | | |
| 92 | `0x77f300` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 93 | `0x77f300` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 94 | `0x77f302` | **CBRANCH** | `` | `(ram, 0x77f31b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x77f307` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x100000da, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x77f307` | **CAST** | `(unique, 0x100000da, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| 97 | `0x77f307` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x77f30d` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0x10000096, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 99 | `0x77f321` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000e2, 4)` | Store value to memory address |
| 100 | `0x77f321` | **CAST** | `(unique, 0x100000e2, 4)` | `(unique, 0x1000009a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x77f326` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000ae, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 102 | `0x77f326` | **CAST** | `(unique, 0x100000ae, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x77f328` | **CBRANCH** | `` | `(ram, 0x77f350, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x77f32d` | **INT_2COMP** | `(register, 0x8, 4)` | `(stack, 0x4, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 105 | `0x77f32f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x77f331` | **CBRANCH** | `` | `(ram, 0x77f335, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x77f333` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 108 | `0x77f338` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 109 | `0x77f33a` | **CBRANCH** | `` | `(ram, 0x77f341, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x77f33c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 111 | `0x77f33f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 112 | `0x77f344` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 113 | `0x77f346` | **CBRANCH** | `` | `(ram, 0x77f379, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x77f348` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 115 | `0x77f34e` | **BRANCH** | `` | `(ram, 0x77f379, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x77f350` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 117 | `0x77f356` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 118 | `0x77f356` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x77f356` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 120 | `0x77f356` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x77f356` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x77f356` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 123 | `0x77f356` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x77f356` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x77f359` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 126 | `0x77f35b` | **CBRANCH** | `` | `(ram, 0x77f364, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 127 | `0x77f370` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f23d, 8), (register, 0x0, 4), (stack, 0x8, 4), ...` | Direct function call |
| 128 | `0x77f370` | **INDIRECT** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 129 | `0x77f370` | **INDIRECT** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x77f370` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x77f370` | **INDIRECT** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x77f375` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 133 | `0x77f377` | **CBRANCH** | `` | `(ram, 0x77f37b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x77f37b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x77f37b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x77f37b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| 137 | `0x77f37b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x77f37b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x8876086c, 4)` | Direct copy/assignment of a value |
| 139 | `0x77f37b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x88760b59, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 140 | `0x77f37e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 141 | `0x77f37e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x77f37e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 143 | `0x77f37e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 144 | `0x77f37e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 145 | `0x77f37e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **CAST** | Type cast without changing bit representation |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |