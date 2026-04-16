# P-code Listing: `thunk_FUN_0156e43b`

> **Function:** `thunk_FUN_0156e43b` | **Entry:** `0x40118b` | **Total ops:** 181

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00cb73e0` | `0xcb73e0` | — | [method.md](../FUN_00cb73e0_0xcb73e0/method.md) | No |
| `thunk_FUN_0156736a` | `0x40104a` | — | [method.md](../thunk_FUN_0156736a_0x40104a/method.md) | No |
| `thunk_FUN_01567bf9` | `0x4012e9` | — | [method.md](../thunk_FUN_01567bf9_0x4012e9/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156e447` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x156e44f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x156e44f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 3 | `0x156e458` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x156e45a` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 5 | `0x156e45d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3f, 4)` | Bitwise AND |
| | | | | | |
| 6 | `0x156e463` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (const, 0x38, 4)` | Unsigned integer less-than (<) |
| 7 | `0x156e463` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x0, 4), (const, 0x38, 4)` | Produce signed borrow flag from subtraction |
| 8 | `0x156e463` | **INT_SUB** | `(unique, 0x66300, 4)` | `(register, 0x0, 4), (const, 0x38, 4)` | Integer subtraction |
| 9 | `0x156e463` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000c9, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 10 | `0x156e463` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 11 | `0x156e463` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x66300, 4), (const, 0xff, 4)` | Bitwise AND |
| 12 | `0x156e463` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 13 | `0x156e463` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 14 | `0x156e463` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x156e463` | **CAST** | `(unique, 0x100000c9, 4)` | `(unique, 0x66300, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x156e467` | **INT_LESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (const, 0x38, 4)` | Unsigned integer less-than (<) |
| 17 | `0x156e467` | **CBRANCH** | `` | `(ram, 0x156e488, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x156e469` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x156e469` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x156e469` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 21 | `0x156e469` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x156e469` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 23 | `0x156e469` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 24 | `0x156e469` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x156e469` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x156e469` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 27 | `0x156e469` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 28 | `0x156e469` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x156e469` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x156e469` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 31 | `0x156e469` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 32 | `0x156e469` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x156e469` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 34 | `0x156e469` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 35 | `0x156e469` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x156e469` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 37 | `0x156e469` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 38 | `0x156e469` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x156e469` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x156e469` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 41 | `0x156e469` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 42 | `0x156e469` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x156e469` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x156e469` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 45 | `0x156e469` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x156e469` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 47 | `0x156e469` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x156e469` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x156e469` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 50 | `0x156e469` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 51 | `0x156e469` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x156e469` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x156e469` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 54 | `0x156e469` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 55 | `0x156e469` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x156e469` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x156e469` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 58 | `0x156e469` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 59 | `0x156e469` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x156e469` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x156e469` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 62 | `0x156e469` | **INT_OR** | `(unique, 0x100000d1, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 63 | `0x156e469` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xffffff9c, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x156e469` | **CAST** | `(register, 0x280, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x156e47a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0xcb73e0, 8), (unique, 0x10000061, 4), (register, 0...` | Direct function call |
| 66 | `0x156e47a` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(register, 0x280, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x156e47a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x156e47a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x17200, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x156e47a` | **PTRSUB** | `(unique, 0x10000061, 4)` | `(const, 0x0, 4), (const, 0x1560088, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 70 | `0x156e480` | **INT_SUB** | `(unique, 0x100000d5, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | Integer subtraction |
| 71 | `0x156e480` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x156e486` | **BRANCH** | `` | `(ram, 0x156e493, 1)` | Unconditional jump to target address |
| | | | | | |
| 73 | `0x156e48d` | **INT_SUB** | `(unique, 0x100000cd, 4)` | `(const, 0x38, 4), (register, 0x0, 4)` | Integer subtraction |
| 74 | `0x156e48d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x156e493` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x156e493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 77 | `0x156e493` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 78 | `0x156e496` | **COPY** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 79 | `0x156e4a0` | **CALL** | `` | `(ram, 0x40104a, 8), (stack, 0x4, 4), (unique, 0x1000005d, 4)` | Direct function call |
| 80 | `0x156e4a0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x156e4a0` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x156e4a0` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x156e4a0` | **PTRSUB** | `(unique, 0x1000005d, 4)` | `(const, 0x0, 4), (const, 0xc9e068, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x156e4a8` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 85 | `0x156e4af` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 86 | `0x156e4b6` | **BRANCH** | `` | `(ram, 0x156e4bf, 1)` | Unconditional jump to target address |
| | | | | | |
| 87 | `0x156e4b8` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 88 | `0x156e4bb` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 89 | `0x156e4bf` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe, 4)` | Unsigned integer less-than (<) |
| 90 | `0x156e4bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 91 | `0x156e4bf` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 92 | `0x156e4c3` | **CBRANCH** | `` | `(ram, 0x156e51c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x156e4cb` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1a, 4)` | Integer addition |
| 94 | `0x156e4cb` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x7100, 4), (unique, 0x100000f9, 4)` | Integer addition |
| 95 | `0x156e4cb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 96 | `0x156e4cb` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0x156e4cb` | **CAST** | `(unique, 0x100000f9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 98 | `0x156e4cb` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 99 | `0x156e4d4` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Left bit shift |
| | | | | | |
| 100 | `0x156e4dd` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b, 4)` | Integer addition |
| 101 | `0x156e4dd` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x7100, 4), (unique, 0x10000101, 4)` | Integer addition |
| 102 | `0x156e4dd` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 103 | `0x156e4dd` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x156e4dd` | **CAST** | `(unique, 0x10000101, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 105 | `0x156e4dd` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x156e4e7` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Left bit shift |
| | | | | | |
| 107 | `0x156e4ea` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 108 | `0x156e4f2` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x19, 4)` | Integer addition |
| 109 | `0x156e4f2` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000109, 4)` | Integer addition |
| 110 | `0x156e4f2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 111 | `0x156e4f2` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x156e4f2` | **CAST** | `(unique, 0x10000109, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 113 | `0x156e4f2` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x156e4fc` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 115 | `0x156e4ff` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 116 | `0x156e507` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18, 4)` | Integer addition |
| 117 | `0x156e507` | **INT_ADD** | `(unique, 0x10000115, 4)` | `(unique, 0x7100, 4), (unique, 0x10000111, 4)` | Integer addition |
| 118 | `0x156e507` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 119 | `0x156e507` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x156e507` | **CAST** | `(unique, 0x10000111, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 121 | `0x156e507` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000115, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x156e511` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 123 | `0x156e516` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 4)` | Store value to memory address |
| 124 | `0x156e516` | **PTRSUB** | `(unique, 0x10000075, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x156e516` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x10000075, 4), (stack, 0xffffffffffffffb4, 4), ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 126 | `0x156e51c` | **PTRSUB** | `(unique, 0x6600, 4)` | `(register, 0x10, 4), (const, 0xffffffbc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 127 | `0x156e523` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x156e527` | **CALL** | `` | `(ram, 0x4012e9, 8), (register, 0x0, 4)` | Direct function call |
| 129 | `0x156e527` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x6600, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 130 | `0x156e527` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x156e527` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 132 | `0x156e52f` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x156e536` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x156e53d` | **BRANCH** | `` | `(ram, 0x156e546, 1)` | Unconditional jump to target address |
| | | | | | |
| 135 | `0x156e53f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 136 | `0x156e542` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 137 | `0x156e546` | **INT_LESS** | `(register, 0x200, 1)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 138 | `0x156e546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| 139 | `0x156e546` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 140 | `0x156e54a` | **CBRANCH** | `` | `(ram, 0x156e5a4, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 141 | `0x156e552` | **LOAD** | `(unique, 0x100000b9, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 142 | `0x156e552` | **INT_ADD** | `(unique, 0x10000089, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Integer addition |
| 143 | `0x156e552` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000089, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 144 | `0x156e552` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000b9, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 145 | `0x156e55c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Integer addition |
| 146 | `0x156e55c` | **INT_ADD** | `(unique, 0x100000dd, 4)` | `(unique, 0x7100, 4), (unique, 0x100000d9, 4)` | Integer addition |
| 147 | `0x156e55c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 148 | `0x156e55c` | **CAST** | `(unique, 0x100000d9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 149 | `0x156e55c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x156e566` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 151 | `0x156e566` | **INT_ADD** | `(unique, 0x10000095, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Integer addition |
| 152 | `0x156e566` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x10000095, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 153 | `0x156e570` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x59, 4)` | Integer addition |
| 154 | `0x156e570` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(unique, 0x7100, 4), (unique, 0x100000e1, 4)` | Integer addition |
| 155 | `0x156e570` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x1, 1)` | Store value to memory address |
| 156 | `0x156e570` | **SUBPIECE** | `(register, 0x1, 1)` | `(unique, 0x100000bd, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 157 | `0x156e570` | **INT_RIGHT** | `(unique, 0x100000bd, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 158 | `0x156e570` | **CAST** | `(unique, 0x100000e1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 159 | `0x156e570` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 160 | `0x156e57a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 161 | `0x156e57a` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Integer addition |
| 162 | `0x156e57a` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000a1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 163 | `0x156e587` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5a, 4)` | Integer addition |
| 164 | `0x156e587` | **INT_ADD** | `(unique, 0x100000ed, 4)` | `(unique, 0x7100, 4), (unique, 0x100000e9, 4)` | Integer addition |
| 165 | `0x156e587` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 166 | `0x156e587` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000c1, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 167 | `0x156e587` | **INT_RIGHT** | `(unique, 0x100000c1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 168 | `0x156e587` | **CAST** | `(unique, 0x100000e9, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 169 | `0x156e587` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 170 | `0x156e591` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 171 | `0x156e591` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2, 4)` | Integer addition |
| 172 | `0x156e591` | **PTRADD** | `(unique, 0x7400, 4)` | `(stack, 0x4, 4), (unique, 0x100000ad, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 173 | `0x156e59e` | **INT_ADD** | `(unique, 0x7100, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x5b, 4)` | Integer addition |
| 174 | `0x156e59e` | **INT_ADD** | `(unique, 0x100000f5, 4)` | `(unique, 0x7100, 4), (unique, 0x100000f1, 4)` | Integer addition |
| 175 | `0x156e59e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (register, 0x0, 1)` | Store value to memory address |
| 176 | `0x156e59e` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x100000c5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 177 | `0x156e59e` | **INT_RIGHT** | `(unique, 0x100000c5, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 178 | `0x156e59e` | **CAST** | `(unique, 0x100000f1, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 179 | `0x156e59e` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x100000f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x156e5aa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_LEFT** | Left bit shift |
| **STORE** | Store value to memory address |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |