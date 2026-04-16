_Part 1 of 2_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0077f407`

> **Function:** `FUN_0077f407` | **Entry:** `0x77f407` | **Total ops:** 1079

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
| `FUN_0077f23d` | `0x77f23d` | — | [method.md](../FUN_0077f23d_0x77f23d/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `__ftol` | `0x824f34` | — | [method.md](../ftol_0x824f34/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| ushort | ushort | — |
| uint | uint | — |
| short | short | — |
| int | int | — |
| byte * | byte | — |
| float[4] | float[4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x77f410` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x77f415` | **CBRANCH** | `` | `(ram, 0x77f41c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x77f417` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x77f41a` | **CBRANCH** | `` | `(ram, 0x77f426, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x77f426` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffe4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x77f42c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f21d, 8), (unique, 0x6600, 4)` | Direct function call |
| 6 | `0x77f42c` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x77f42c` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x77f42c` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x77f42c` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x77f431` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 11 | `0x77f433` | **CBRANCH** | `` | `(ram, 0x77fa8a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x77f43c` | **INT_ADD** | `(unique, 0x1000051f, 4)` | `(unique, 0x1000051b, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x77f43c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x77f43c` | **CAST** | `(unique, 0x1000051b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 15 | `0x77f43c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000051f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x77f448` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff0000, 4)` | Bitwise AND |
| | | | | | |
| 17 | `0x77f44b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xfffe0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x77f450` | **CBRANCH** | `` | `(ram, 0x77f45f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x77f452` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffff0000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x77f454` | **CBRANCH** | `` | `(ram, 0x77fa83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x77f45a` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x77f45d` | **BRANCH** | `` | `(ram, 0x77f462, 1)` | Unconditional jump to target address |
| | | | | | |
| 23 | `0x77f45f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x77f462` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 25 | `0x77f463` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffd4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 26 | `0x77f467` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 27 | `0x77f470` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x77f23d, 8), (stack, 0x8, 4), (unique, 0x6600, 4),...` | Direct function call |
| 28 | `0x77f470` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x77f470` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x77f470` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x77f470` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x77f470` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x77f475` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 34 | `0x77f477` | **CBRANCH** | `` | `(ram, 0x77fa88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x77f480` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0xffffffffffffffd4, 4)` | Load value from memory address |
| 36 | `0x77f480` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0x77f483` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x77f486` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x77f486` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x77f486` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x4, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 41 | `0x77f48a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x77f48a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x77f48a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x1, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x77f494` | **CBRANCH** | `` | `(ram, 0x77f4a0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 45 | `0x77f496` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x77f496` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x77f496` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x77f49a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x77f49a` | **INT_ZEXT** | `(unique, 0x10000523, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 50 | `0x77f49a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| 51 | `0x77f49a` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000523, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x77f49e` | **BRANCH** | `` | `(ram, 0x77f4a8, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x77f4a0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x77f4a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x3, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x77f4a4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 56 | `0x77f4a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xffffffffffffffd4, 4), (const, 0x2, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 57 | `0x77f4a8` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x77f4a8` | **MULTIEQUAL** | `(unique, 0x17100, 2)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x77f4ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x77f4ab` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 61 | `0x77f4ab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x77f4b5` | **CBRANCH** | `` | `(ram, 0x77f4d4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x77f4b7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 64 | `0x77f4b7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x77f4bc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x77f4bc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x77f4bf` | **INT_MULT** | `(unique, 0x79200, 4)` | `(unique, 0x10000527, 4), (register, 0xc, 4)` | Integer multiplication |
| 68 | `0x77f4bf` | **CAST** | `(unique, 0x10000527, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x77f4c2` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 70 | `0x77f4c6` | **INT_DIV** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x79200, 4)` | Unsigned integer division |
| | | | | | |
| 71 | `0x77f4c8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 4)` | Store value to memory address |
| 72 | `0x77f4c8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x77f4cb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 74 | `0x77f4cb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x77f4d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100005...` | Store value to memory address |
| 76 | `0x77f4d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x77f4d1` | **CAST** | `(unique, 0x1000052b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x77f4d7` | **INT_ADD** | `(unique, 0x1000052f, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 79 | `0x77f4d7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x77f4d7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000052f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x77f4db` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x77f4df` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| | | | | | |
| 83 | `0x77f4e6` | **CBRANCH** | `` | `(ram, 0x77f513, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x77f4e8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x77f4eb` | **CBRANCH** | `` | `(ram, 0x77f547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x77f4ed` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x77f4f0` | **CBRANCH** | `` | `(ram, 0x77f547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x77f4f5` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0x10000543, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 89 | `0x77f4f5` | **CBRANCH** | `` | `(ram, 0x77f547, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x77f4f5` | **CAST** | `(unique, 0x10000543, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x77f4f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 92 | `0x77f4f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 93 | `0x77f4fa` | **CBRANCH** | `` | `(ram, 0x77f547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x77f4fc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 95 | `0x77f4fc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 96 | `0x77f4fc` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 97 | `0x77f500` | **CBRANCH** | `` | `(ram, 0x77f547, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x77f502` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 99 | `0x77f504` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x3, 4)` | Store value to memory address |
| 100 | `0x77f504` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x77f50b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x4, 4)` | Store value to memory address |
| 102 | `0x77f50b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 103 | `0x77f50e` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x77f511` | **BRANCH** | `` | `(ram, 0x77f547, 1)` | Unconditional jump to target address |
| | | | | | |
| 105 | `0x77f513` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 106 | `0x77f520` | **CBRANCH** | `` | `(ram, 0x77f52e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x77f525` | **INT_ADD** | `(unique, 0x10000537, 4)` | `(unique, 0x10000533, 4), (const, 0x8, 4)` | Integer addition |
| 108 | `0x77f525` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x77f525` | **CAST** | `(unique, 0x10000533, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 110 | `0x77f525` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000537, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x77f528` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 112 | `0x77f52a` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 113 | `0x77f52c` | **CBRANCH** | `` | `(ram, 0x77f547, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x77f52e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x77f531` | **CBRANCH** | `` | `(ram, 0x77fa83, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x77f53a` | **INT_ADD** | `(unique, 0x1000053f, 4)` | `(unique, 0x1000053b, 4), (const, 0x8, 4)` | Integer addition |
| 117 | `0x77f53a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 118 | `0x77f53a` | **CAST** | `(unique, 0x1000053b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 119 | `0x77f53a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000053f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x77f53d` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 121 | `0x77f53f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 122 | `0x77f541` | **CBRANCH** | `` | `(ram, 0x77fa83, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x77f547` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x77f547` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x77f547` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x77f54d` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 127 | `0x77f54d` | **CBRANCH** | `` | `(ram, 0x77f552, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x77f54d` | **COPY** | `(unique, 0x100004f7, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x77f54f` | **COPY** | `(unique, 0x100004fb, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 130 | `0x77f552` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x100004f7, 4), (unique, 0x100004fb, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x77f555` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x77f555` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 133 | `0x77f558` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| 134 | `0x77f558` | **CBRANCH** | `` | `(ram, 0x77fa7c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x77f561` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x77f561` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 137 | `0x77f564` | **INT_LESS** | `(unique, 0x18100, 1)` | `(unique, 0xa300, 4), (unique, 0x10000547, 4)` | Unsigned integer less-than (<) |
| 138 | `0x77f564` | **CBRANCH** | `` | `(ram, 0x77fa7c, 1), (unique, 0x18100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x77f564` | **CAST** | `(unique, 0x10000547, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x77f56c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 141 | `0x77f56c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 142 | `0x77f574` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| | | | | | |
| 143 | `0x77f57d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 144 | `0x77f57f` | **INT_ADD** | `(unique, 0x1000054b, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x4, 4)` | Integer addition |
| 145 | `0x77f57f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x77f57f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000054b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x77f583` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 148 | `0x77f586` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x77f58c` | **CBRANCH** | `` | `(ram, 0x77f59c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x77f591` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x1000054f, 4), (const, 0x3, 4)` | Integer addition |
| 151 | `0x77f591` | **CAST** | `(unique, 0x1000054f, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x77f597` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x6600, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 153 | `0x77f59a` | **BRANCH** | `` | `(ram, 0x77f5a6, 1)` | Unconditional jump to target address |
| 154 | `0x77f59a` | **COPY** | `(unique, 0x1000049b, 4)` | `(unique, 0x10000553, 4)` | Direct copy/assignment of a value |
| 155 | `0x77f59a` | **COPY** | `(unique, 0x100004ff, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 156 | `0x77f59a` | **CAST** | `(unique, 0x10000553, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x77f59f` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 158 | `0x77f59f` | **COPY** | `(unique, 0x1000049f, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 159 | `0x77f5a6` | **INT_ADD** | `(unique, 0x10000557, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x8, 4)` | Integer addition |
| 160 | `0x77f5a6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 161 | `0x77f5a6` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 162 | `0x77f5a6` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x1000049b, 4), (unique, 0x1000049f, 4)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x77f5a6` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100004ff, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x77f5a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000557, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x77f5ad` | **INT_MULT** | `(register, 0x8, 4)` | `(unique, 0x1000055b, 4), (register, 0xc, 4)` | Integer multiplication |
| 166 | `0x77f5ad` | **CAST** | `(unique, 0x1000055b, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 167 | `0x77f5b1` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffc0, 4)` | Integer multiplication |
| | | | | | |
| 168 | `0x77f5b5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x4, 4), (register, 0x8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 169 | `0x77f5b5` | **INT_SUB** | `(unique, 0x67500, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer subtraction |
| 170 | `0x77f5b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x67500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 171 | `0x77f5ba` | **CBRANCH** | `` | `(ram, 0x77f5c1, 1), (unique, 0x10000320, 1)` | Conditional branch based on boolean condition |
| 172 | `0x77f5ba` | **BOOL_AND** | `(unique, 0x10000320, 1)` | `(register, 0x200, 1), (register, 0x206, 1)` | Boolean AND |
| 173 | `0x77f5ba` | **COPY** | `(unique, 0x10000493, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 174 | `0x77f5be` | **COPY** | `(unique, 0x10000497, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 175 | `0x77f5c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x2, 2)` | Integer equality comparison (==) |
| 176 | `0x77f5c1` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000493, 4), (unique, 0x10000497, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 177 | `0x77f5c8` | **COPY** | `(stack, 0x8, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 178 | `0x77f5cb` | **CBRANCH** | `` | `(ram, 0x77f7f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 179 | `0x77f5d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x77f5d5` | **CBRANCH** | `` | `(ram, 0x77f682, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x77f5db` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x77f5e0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 183 | `0x77f5e0` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x77f5e8` | **INT_ADD** | `(unique, 0x1000065f, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| 185 | `0x77f5e8` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000065f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 186 | `0x77f5e9` | **BRANCH** | `` | `(ram, 0x77f5ee, 1)` | Unconditional jump to target address |
| | | | | | |
| 187 | `0x77f5ee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 188 | `0x77f5ee` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 189 | `0x77f5ee` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x77f5ee` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x77f5ee` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x77f5ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x77f5ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x77f5ee` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x77f5ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x77f5ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x77f5ee` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 198 | `0x77f5fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 199 | `0x77f5fb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 200 | `0x77f5fe` | **INT2FLOAT** | `(unique, 0x10000145, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 201 | `0x77f604` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 202 | `0x77f604` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000663, 4)` | Load value from memory address |
| 203 | `0x77f604` | **CAST** | `(unique, 0x10000663, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 204 | `0x77f607` | **FLOAT_MULT** | `(unique, 0x10000105, 4)` | `(unique, 0x10000145, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 205 | `0x77f609` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 206 | `0x77f613` | **INT2FLOAT** | `(unique, 0x10000141, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 207 | `0x77f619` | **FLOAT_MULT** | `(unique, 0x10000111, 4)` | `(unique, 0x10000141, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 208 | `0x77f61e` | **INT2FLOAT** | `(unique, 0x1000013d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 209 | `0x77f629` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 210 | `0x77f629` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 211 | `0x77f629` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 212 | `0x77f633` | **FLOAT_MULT** | `(unique, 0x1000011d, 4)` | `(unique, 0x1000013d, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 213 | `0x77f635` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 214 | `0x77f63c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 215 | `0x77f63f` | **INT2FLOAT** | `(unique, 0x1000012d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 216 | `0x77f643` | **FLOAT_MULT** | `(unique, 0x10000129, 4)` | `(unique, 0x1000012d, 4), (const, 0x3b808081, 4)` | Floating-point multiplication |
| | | | | | |
| 217 | `0x77f648` | **INT_ADD** | `(unique, 0x10000667, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4)` | Integer addition |
| 218 | `0x77f648` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 219 | `0x77f648` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 220 | `0x77f648` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000667, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x77f64c` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x1c, 4)` | Integer addition |
| | | | | | |
| 222 | `0x77f64e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 223 | `0x77f656` | **CBRANCH** | `` | `(ram, 0x77f660, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x77f658` | **INT_ADD** | `(unique, 0x1000066f, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 225 | `0x77f658` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x77f658` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 227 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000105, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 228 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000111, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000011d, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000129, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x77f658` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x77f658` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x77f658` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x77f658` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x77f658` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x77f65e` | **BRANCH** | `` | `(ram, 0x77f666, 1)` | Unconditional jump to target address |
| | | | | | |
| 239 | `0x77f660` | **INT_ADD** | `(unique, 0x1000066b, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 240 | `0x77f660` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x77f660` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x8, 4)...` | Indirect (virtual/computed) function call |
| 242 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x10000105, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x10000111, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(unique, 0x1000011d, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000129, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x77f660` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x77f660` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x77f660` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x77f660` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x3de, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x77f660` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000066b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 253 | `0x77f666` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 254 | `0x77f666` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 255 | `0x77f666` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 256 | `0x77f666` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 257 | `0x77f666` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 258 | `0x77f666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 259 | `0x77f666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 260 | `0x77f666` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 261 | `0x77f668` | **CBRANCH** | `` | `(ram, 0x77fa88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x77f66e` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 263 | `0x77f66f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 264 | `0x77f672` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (register, 0x8, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 265 | `0x77f675` | **CBRANCH** | `` | `(ram, 0x77f5eb, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 266 | `0x77f67b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x77f67d` | **BRANCH** | `` | `(ram, 0x77fa88, 1)` | Unconditional jump to target address |
| | | | | | |
| 268 | `0x77f682` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 269 | `0x77f682` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 270 | `0x77f685` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 271 | `0x77f688` | **CBRANCH** | `` | `(ram, 0x77f6cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x77f68a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 273 | `0x77f68a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0x77f68d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x100005ff, 4)` | Integer equality comparison (==) |
| 275 | `0x77f68d` | **CAST** | `(unique, 0x100005ff, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x77f690` | **CBRANCH** | `` | `(ram, 0x77f6cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x77f692` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000325, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 278 | `0x77f692` | **INT_AND** | `(unique, 0x10000325, 4)` | `(unique, 0x10000603, 4), (const, 0x3, 4)` | Bitwise AND |
| 279 | `0x77f692` | **CAST** | `(unique, 0x10000603, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 280 | `0x77f696` | **CBRANCH** | `` | `(ram, 0x77f6cd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 281 | `0x77f69a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 282 | `0x77f69d` | **CBRANCH** | `` | `(ram, 0x77f6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0x77f69f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 284 | `0x77f69f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 285 | `0x77f69f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 286 | `0x77f6a3` | **CBRANCH** | `` | `(ram, 0x77f6cf, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x77f6a5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 288 | `0x77f6ab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 289 | `0x77f6af` | **INT_ADD** | `(unique, 0x10000607, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4)` | Integer addition |
| 290 | `0x77f6af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x77f6af` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000607, 4)` | Type cast without changing bit representation |
| | | | | | |
| 292 | `0x77f6b5` | **CBRANCH** | `` | `(ram, 0x77f6c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 293 | `0x77f6b7` | **INT_ADD** | `(unique, 0x1000060f, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 294 | `0x77f6b7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 295 | `0x77f6b7` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 296 | `0x77f6b7` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 297 | `0x77f6b7` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 298 | `0x77f6b7` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 299 | `0x77f6b7` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 300 | `0x77f6b7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x459, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x77f6b7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 302 | `0x77f6c2` | **INT_ADD** | `(unique, 0x1000060b, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 303 | `0x77f6c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 304 | `0x77f6c2` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17100, ...` | Indirect (virtual/computed) function call |
| 305 | `0x77f6c2` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 306 | `0x77f6c2` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 307 | `0x77f6c2` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 308 | `0x77f6c2` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 309 | `0x77f6c2` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x460, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x77f6c2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000060b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 311 | `0x77f6d2` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 312 | `0x77f6d5` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 313 | `0x77f6d8` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 314 | `0x77f6d8` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 315 | `0x77f6d8` | **COPY** | `(unique, 0x100004cf, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 316 | `0x77f6da` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004cf, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 317 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 318 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 319 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 320 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 321 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 322 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 323 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 324 | `0x77f6da` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 325 | `0x77f6dd` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x77f6e0` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x77f6e0` | **CBRANCH** | `` | `(ram, 0x77f7d1, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 328 | `0x77f6ea` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 329 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 330 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 331 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 332 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 333 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 334 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 335 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x77f6ea` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 337 | `0x77f6ed` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 338 | `0x77f6f0` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 339 | `0x77f6f3` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 340 | `0x77f6f3` | **CBRANCH** | `` | `(ram, 0x77f7c0, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x77f6f3` | **COPY** | `(unique, 0x100004a3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 342 | `0x77f6fc` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 343 | `0x77f6fc` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004a7, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 344 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(unique, 0xa300, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 345 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 346 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0xa300, 4), (stack, 0xffffffffffffffdc, 4)` | SSA phi-node: merge values from multiple contro... |
| 347 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 348 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 349 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 350 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 351 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x77f6fc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 354 | `0x77f6fe` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x77f6fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x77f6fe` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 357 | `0x77f701` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x10000613, 4), (unique, 0x10000617, 4)` | Unsigned integer less-than-or-equal (<=) |
| 358 | `0x77f701` | **CAST** | `(unique, 0x10000613, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 359 | `0x77f701` | **CAST** | `(unique, 0x10000617, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 360 | `0x77f704` | **CBRANCH** | `` | `(ram, 0x77f75d, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 361 | `0x77f706` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 362 | `0x77f70a` | **CBRANCH** | `` | `(ram, 0x77f71e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 363 | `0x77f70c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 364 | `0x77f70c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 365 | `0x77f70f` | **INT_MULT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer multiplication |
| | | | | | |
| 366 | `0x77f713` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000623, 4)` | Integer addition |
| 367 | `0x77f713` | **CAST** | `(unique, 0x10000623, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x77f719` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 369 | `0x77f719` | **INT_ADD** | `(unique, 0x10000627, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 370 | `0x77f719` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 371 | `0x77f719` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000627, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x77f71c` | **BRANCH** | `` | `(ram, 0x77f72d, 1)` | Unconditional jump to target address |
| | | | | | |
| 373 | `0x77f71e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x77f71e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 375 | `0x77f721` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x1000061b, 4)` | Integer multiplication |
| 376 | `0x77f721` | **CAST** | `(unique, 0x1000061b, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x77f724` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 378 | `0x77f72a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 379 | `0x77f72a` | **INT_ADD** | `(unique, 0x1000061f, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 380 | `0x77f72a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 381 | `0x77f72a` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000061f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 382 | `0x77f72d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x77f72d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x77f72d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 385 | `0x77f730` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 386 | `0x77f734` | **CBRANCH** | `` | `(ram, 0x77f746, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x77f736` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| | | | | | |
| 388 | `0x77f737` | **CBRANCH** | `` | `(ram, 0x77f741, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 389 | `0x77f739` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 390 | `0x77f73a` | **CBRANCH** | `` | `(ram, 0x77f74e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 391 | `0x77f73a` | **COPY** | `(unique, 0x100004f3, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 392 | `0x77f741` | **INT2FLOAT** | `(unique, 0x100001cd, 4)` | `(unique, 0x1000062b, 4)` | P-code operation |
| 393 | `0x77f741` | **CAST** | `(unique, 0x1000062b, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 394 | `0x77f744` | **BRANCH** | `` | `(ram, 0x77f750, 1)` | Unconditional jump to target address |
| 395 | `0x77f744` | **COPY** | `(unique, 0x100004eb, 4)` | `(unique, 0x100001cd, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 396 | `0x77f746` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 397 | `0x77f748` | **CBRANCH** | `` | `(ram, 0x77f74e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x77f74a` | **COPY** | `(unique, 0x100001c5, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 399 | `0x77f74c` | **BRANCH** | `` | `(ram, 0x77f750, 1)` | Unconditional jump to target address |
| 400 | `0x77f74c` | **COPY** | `(unique, 0x100004ef, 4)` | `(unique, 0x100001c5, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 401 | `0x77f74e` | **COPY** | `(unique, 0x100001d1, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 402 | `0x77f74e` | **COPY** | `(unique, 0x100004e7, 4)` | `(unique, 0x100001d1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 403 | `0x77f750` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100001...` | Store value to memory address |
| 404 | `0x77f750` | **MULTIEQUAL** | `(unique, 0x100001c1, 4)` | `(unique, 0x100004e7, 4), (unique, 0x100004eb, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x77f750` | **PTRSUB** | `(unique, 0x100003c1, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 406 | `0x77f750` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003c1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 407 | `0x77f754` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 408 | `0x77f755` | **INT_ADD** | `(unique, 0x10000633, 4)` | `(unique, 0x1000062f, 4), (const, 0x1, 4)` | Integer addition |
| 409 | `0x77f755` | **CAST** | `(unique, 0x1000062f, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Type cast without changing bit representation |
| 410 | `0x77f755` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000633, 4)` | Type cast without changing bit representation |
| | | | | | |
| 411 | `0x77f758` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 412 | `0x77f75b` | **CBRANCH** | `` | `(ram, 0x77f6fe, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x77f75d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 414 | `0x77f75d` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 415 | `0x77f75d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 416 | `0x77f75d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 417 | `0x77f760` | **CBRANCH** | `` | `(ram, 0x77f772, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 418 | `0x77f765` | **INT_SUB** | `(register, 0x4, 4)` | `(const, 0x4, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 419 | `0x77f767` | **PTRSUB** | `(unique, 0x100003d1, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| 420 | `0x77f767` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x100003d1, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 421 | `0x77f76b` | **COPY** | `(unique, 0x100004d7, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 422 | `0x77f76d` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x77f76d` | **CBRANCH** | `` | `(ram, 0x77f76f, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 424 | `0x77f76d` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 425 | `0x77f76d` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 426 | `0x77f76d` | **BRANCH** | `` | `(ram, 0x77f76d, 1)` | Unconditional jump to target address |
| 427 | `0x77f76d` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 428 | `0x77f76d` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100004d7, 4), (unique, 0x100004db, 4)` | SSA phi-node: merge values from multiple contro... |
| 429 | `0x77f76d` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 430 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 431 | `0x77f76d` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 433 | `0x77f76d` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 435 | `0x77f76d` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 437 | `0x77f76d` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 439 | `0x77f76d` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 441 | `0x77f76d` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 443 | `0x77f76d` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 444 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 445 | `0x77f76d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x57a, 4)` | Indirect effect: value implicitly modified thro... |
| 446 | `0x77f76d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 447 | `0x77f76d` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x77f76d` | **COPY** | `(unique, 0x100004db, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 449 | `0x77f772` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 450 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 451 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 452 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 453 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 454 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 455 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 456 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 457 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 458 | `0x77f772` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 459 | `0x77f776` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 460 | `0x77f77a` | **INT_ADD** | `(unique, 0x10000637, 4)` | `(register, 0xc, 4), (const, 0x6, 4)` | Integer addition |
| 461 | `0x77f77a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 462 | `0x77f77a` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 463 | `0x77f77a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000637, 4)` | Type cast without changing bit representation |
| | | | | | |
| 464 | `0x77f77e` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x10, 4)` | Integer addition |
| | | | | | |
| 465 | `0x77f781` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 466 | `0x77f787` | **CBRANCH** | `` | `(ram, 0x77f791, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 467 | `0x77f789` | **INT_ADD** | `(unique, 0x1000063f, 4)` | `(unique, 0x17200, 4), (const, 0x178, 4)` | Integer addition |
| 468 | `0x77f789` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 469 | `0x77f789` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 470 | `0x77f789` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x77f789` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x77f789` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x77f789` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x77f789` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 475 | `0x77f789` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 476 | `0x77f789` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x77f789` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x77f789` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x77f789` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 480 | `0x77f78f` | **BRANCH** | `` | `(ram, 0x77f797, 1)` | Unconditional jump to target address |
| | | | | | |
| 481 | `0x77f791` | **INT_ADD** | `(unique, 0x1000063b, 4)` | `(unique, 0x17200, 4), (const, 0x1b4, 4)` | Integer addition |
| 482 | `0x77f791` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 483 | `0x77f791` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (register, 0x4, 4)...` | Indirect (virtual/computed) function call |
| 484 | `0x77f791` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 485 | `0x77f791` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x77f791` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x77f791` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x77f791` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x77f791` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x77f791` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x77f791` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x77f791` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x66c, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x77f791` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000063b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x77f797` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 495 | `0x77f797` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 496 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 497 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 498 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 499 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 500 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 501 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 502 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 503 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 504 | `0x77f797` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 505 | `0x77f799` | **CBRANCH** | `` | `(ram, 0x77fa88, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 506 | `0x77f79f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0x10, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 507 | `0x77f7a5` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 508 | `0x77f7a8` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 509 | `0x77f7ae` | **INT_ADD** | `(unique, 0x10000647, 4)` | `(unique, 0x10000643, 4), (const, 0x1, 4)` | Integer addition |
| 510 | `0x77f7ae` | **CAST** | `(unique, 0x10000643, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Type cast without changing bit representation |
| 511 | `0x77f7ae` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000647, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x77f7b4` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000064b, 4), (unique, 0x1000064f, 4)` | Unsigned integer less-than (<) |
| 513 | `0x77f7b4` | **CAST** | `(unique, 0x1000064b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| 514 | `0x77f7b4` | **CAST** | `(unique, 0x1000064f, 4)` | `(stack, 0xffffffffffffffe8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 515 | `0x77f7ba` | **CBRANCH** | `` | `(ram, 0x77f6fc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 516 | `0x77f7ba` | **COPY** | `(unique, 0x100004a7, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 517 | `0x77f7c0` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1, 4)` | Integer addition |
| 518 | `0x77f7c0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004a3, 4), (unique, 0x100004a7, 4)` | SSA phi-node: merge values from multiple contro... |
| 519 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 520 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 521 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 522 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 523 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 524 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 525 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 526 | `0x77f7c0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x77f7c6` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (register, 0xc, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 528 | `0x77f7c9` | **CBRANCH** | `` | `(ram, 0x77f6e8, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 529 | `0x77f7d1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 530 | `0x77f7d1` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 531 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 532 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 533 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 534 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 535 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 536 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 537 | `0x77f7d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 538 | `0x77f7d1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 539 | `0x77f7d4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 540 | `0x77f7d4` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer multiplication |
| 541 | `0x77f7d4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 542 | `0x77f7db` | **INT_ADD** | `(unique, 0x10000657, 4)` | `(unique, 0x10000653, 4), (const, 0x1, 4)` | Integer addition |
| 543 | `0x77f7db` | **CAST** | `(unique, 0x10000653, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| 544 | `0x77f7db` | **CAST** | `(unique, 0xa300, 4)` | `(unique, 0x10000657, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x77f7de` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 546 | `0x77f7de` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 547 | `0x77f7e7` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x1000065b, 4), (stack, 0xffffffffffffffc0, 4)` | Unsigned integer less-than (<) |
| 548 | `0x77f7e7` | **CAST** | `(unique, 0x1000065b, 4)` | `(unique, 0xa300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 549 | `0x77f7ea` | **CBRANCH** | `` | `(ram, 0x77f6da, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 550 | `0x77f7f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| | | | | | |
| 551 | `0x77f7f9` | **CBRANCH** | `` | `(ram, 0x77f976, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x77f7ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x77f7ff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 554 | `0x77f802` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 555 | `0x77f805` | **CBRANCH** | `` | `(ram, 0x77f84a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 556 | `0x77f807` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 557 | `0x77f807` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 558 | `0x77f80a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x1000059f, 4)` | Integer equality comparison (==) |
| 559 | `0x77f80a` | **CAST** | `(unique, 0x1000059f, 4)` | `(unique, 0x17200, 4)` | Type cast without changing bit representation |
| | | | | | |
| 560 | `0x77f80d` | **CBRANCH** | `` | `(ram, 0x77f84a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 561 | `0x77f80f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000332, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 562 | `0x77f80f` | **INT_AND** | `(unique, 0x10000332, 4)` | `(unique, 0x100005a3, 4), (const, 0x3, 4)` | Bitwise AND |
| 563 | `0x77f80f` | **CAST** | `(unique, 0x100005a3, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 564 | `0x77f813` | **CBRANCH** | `` | `(ram, 0x77f84a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 565 | `0x77f817` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 566 | `0x77f81a` | **CBRANCH** | `` | `(ram, 0x77f84c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 567 | `0x77f81c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 568 | `0x77f81c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 569 | `0x77f81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 570 | `0x77f820` | **CBRANCH** | `` | `(ram, 0x77f84c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 571 | `0x77f822` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 572 | `0x77f828` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 573 | `0x77f82c` | **INT_ADD** | `(unique, 0x100005a7, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x6, 4)` | Integer addition |
| 574 | `0x77f82c` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 575 | `0x77f82c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100005a7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x77f832` | **CBRANCH** | `` | `(ram, 0x77f83f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 577 | `0x77f834` | **INT_ADD** | `(unique, 0x100005af, 4)` | `(unique, 0x17200, 4), (const, 0x180, 4)` | Integer addition |
| 578 | `0x77f834` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 579 | `0x77f834` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 580 | `0x77f834` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 581 | `0x77f834` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 582 | `0x77f834` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 583 | `0x77f834` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 584 | `0x77f834` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x747, 4)` | Indirect effect: value implicitly modified thro... |
| 585 | `0x77f834` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005af, 4)` | Type cast without changing bit representation |
| | | | | | |
| 586 | `0x77f83f` | **INT_ADD** | `(unique, 0x100005ab, 4)` | `(unique, 0x17200, 4), (const, 0x1bc, 4)` | Integer addition |
| 587 | `0x77f83f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 588 | `0x77f83f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (unique, 0x17100, ...` | Indirect (virtual/computed) function call |
| 589 | `0x77f83f` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x77f83f` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 591 | `0x77f83f` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x77f83f` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 593 | `0x77f83f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x77f83f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100005ab, 4)` | Type cast without changing bit representation |
| | | | | | |
| 595 | `0x77f84f` | **COPY** | `(stack, 0x10, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 596 | `0x77f852` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 597 | `0x77f855` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 598 | `0x77f855` | **CBRANCH** | `` | `(ram, 0x77f67b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x77f855` | **COPY** | `(unique, 0x100004d3, 4)` | `(stack, 0xfffffffffffffff4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 600 | `0x77f85b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004d3, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 602 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 604 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x8, 4), (stack, 0xffffffffffffffe8, 4)` | SSA phi-node: merge values from multiple contro... |
| 606 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(register, 0x8, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 607 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x77f85b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 609 | `0x77f85e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 610 | `0x77f861` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 611 | `0x77f861` | **CBRANCH** | `` | `(ram, 0x77f952, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 612 | `0x77f86b` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (stack, 0x10, 4)` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 615 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 616 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 617 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 618 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 619 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 620 | `0x77f86b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 621 | `0x77f86e` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 622 | `0x77f871` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x77f874` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 624 | `0x77f874` | **CBRANCH** | `` | `(ram, 0x77f941, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 625 | `0x77f874` | **COPY** | `(unique, 0x100004bb, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 626 | `0x77f874` | **COPY** | `(unique, 0x100004c3, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 627 | `0x77f87a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 628 | `0x77f87a` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(unique, 0x100004bb, 4), (unique, 0x100004bf, 4)` | SSA phi-node: merge values from multiple contro... |
| 629 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(stack, 0x10, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 630 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 631 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 632 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 633 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 634 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 635 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 636 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 637 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 638 | `0x77f87a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 639 | `0x77f87c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 640 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 641 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| 642 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe0, 4)` | `(stack, 0xffffffffffffffe0, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 643 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 644 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 645 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe...` | SSA phi-node: merge values from multiple contro... |
| 646 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 647 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 648 | `0x77f87c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 649 | `0x77f87f` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(unique, 0x100005b3, 4), (unique, 0x100005b7, 4)` | Unsigned integer less-than-or-equal (<=) |
| 650 | `0x77f87f` | **CAST** | `(unique, 0x100005b3, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 651 | `0x77f87f` | **CAST** | `(unique, 0x100005b7, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 652 | `0x77f882` | **CBRANCH** | `` | `(ram, 0x77f8dc, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 653 | `0x77f884` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 654 | `0x77f888` | **CBRANCH** | `` | `(ram, 0x77f895, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 655 | `0x77f88a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 656 | `0x77f88a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 657 | `0x77f88d` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (stack, 0xffffffffffffffec, 4)` | Integer multiplication |
| | | | | | |
| 658 | `0x77f891` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x100005bf, 4)` | Integer addition |
| 659 | `0x77f891` | **CAST** | `(unique, 0x100005bf, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 660 | `0x77f893` | **BRANCH** | `` | `(ram, 0x77f89e, 1)` | Unconditional jump to target address |
| | | | | | |
| 661 | `0x77f895` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 662 | `0x77f895` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 663 | `0x77f898` | **INT_MULT** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x100005bb, 4)` | Integer multiplication |
| 664 | `0x77f898` | **CAST** | `(unique, 0x100005bb, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 665 | `0x77f89b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0xffffffffffffffec, 4)` | Integer addition |
| | | | | | |
| 666 | `0x77f89e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 667 | `0x77f8a1` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 668 | `0x77f8a1` | **INT_ADD** | `(unique, 0x100005c3, 4)` | `(stack, 0x8, 4), (unique, 0x6a00, 4)` | Integer addition |
| 669 | `0x77f8a1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 670 | `0x77f8a1` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100005c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 671 | `0x77f8a4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 672 | `0x77f8a4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 673 | `0x77f8a7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 674 | `0x77f8ab` | **CBRANCH** | `` | `(ram, 0x77f8c8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 675 | `0x77f8ab` | **COPY** | `(unique, 0x10000517, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 676 | `0x77f8ad` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 677 | `0x77f8ae` | **CBRANCH** | `` | `(ram, 0x77f8c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 678 | `0x77f8b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| | | | | | |

---

[Next part →](pcode_2.md)