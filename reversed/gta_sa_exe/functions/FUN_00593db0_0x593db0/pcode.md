# P-code Listing: `FUN_00593db0`

> **Function:** `FUN_00593db0` | **Entry:** `0x593db0` | **Total ops:** 126

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005922c0` | `0x5922c0` | — | [method.md](../FUN_005922c0_0x5922c0/method.md) | No |
| `FUN_00591bd0` | `0x591bd0` | — | [method.md](../FUN_00591bd0_0x591bd0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint * | uint | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x593dc0` | **INT_ADD** | `(unique, 0x1000017f, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x593dc0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x593dc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x593dc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x593dc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x593dc8` | **CBRANCH** | `` | `(ram, 0x593ddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x593dca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x593dcc` | **CBRANCH** | `` | `(ram, 0x593ddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x593dce` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 9 | `0x593dd0` | **CBRANCH** | `` | `(ram, 0x593ddd, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x593dd2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x593dda` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 12 | `0x593dda` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x593de0` | **INT_ADD** | `(unique, 0x10000183, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 14 | `0x593de0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x593de0` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x593de0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000183, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x593de4` | **INT_ADD** | `(unique, 0x10000187, 4)` | `(stack, 0x4, 4), (const, 0xe, 4)` | Integer addition |
| 18 | `0x593de4` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x593de4` | **INT_ZEXT** | `(register, 0xc, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 20 | `0x593de4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000187, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x593dea` | **COPY** | `(register, 0x4, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 22 | `0x593def` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff1e8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x593def` | **COPY** | `(unique, 0x1000016b, 4)` | `(unique, 0x7600, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x593df3` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x593df3` | **CBRANCH** | `` | `(ram, 0x593df5, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x593df3` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x593df3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 28 | `0x593df3` | **BRANCH** | `` | `(ram, 0x593df3, 1)` | Unconditional jump to target address |
| 29 | `0x593df3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x593df3` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016f, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x593df3` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 32 | `0x593df3` | **COPY** | `(unique, 0x1000016f, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 33 | `0x593df7` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x8, 4), (const, 0x1e, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x593dfa` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0xc, 4)` | Integer addition |
| | | | | | |
| 35 | `0x593dfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x593dfc` | **PTRSUB** | `(unique, 0x1000014b, 4)` | `(register, 0x10, 4), (const, 0xfffff1e8, 4)` | Pointer subtraction or struct field offset access |
| 37 | `0x593dfc` | **PTRADD** | `(unique, 0x7400, 4)` | `(unique, 0x1000014b, 4), (register, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x593e04` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff1e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 39 | `0x593e09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff1dc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 40 | `0x593e0e` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff1d8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 41 | `0x593e13` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff1e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 42 | `0x593e18` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffff1e4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 43 | `0x593e31` | **CALL** | `` | `(ram, 0x5922c0, 8), (register, 0x8, 4), (register, 0xc, 4...` | Direct function call |
| 44 | `0x593e31` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(unique, 0x7600, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(unique, 0x7600, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1c4, 4)` | `(unique, 0x7600, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1d8, 4)` | `(register, 0xc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1dc, 4)` | `(unique, 0x10000177, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1e0, 4)` | `(register, 0x8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x593e31` | **INDIRECT** | `(stack, 0xfffffffffffff1e4, 4)` | `(unique, 0x1000017b, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x593e31` | **COPY** | `(unique, 0x10000177, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| 53 | `0x593e31` | **COPY** | `(unique, 0x1000017b, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x593e3c` | **INT2FLOAT** | `(unique, 0x10000073, 4)` | `(unique, 0x1000018b, 4)` | P-code operation |
| 55 | `0x593e3c` | **CAST** | `(unique, 0x1000018b, 4)` | `(stack, 0xfffffffffffff1c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x593e48` | **FLOAT_ADD** | `(unique, 0x10000067, 4)` | `(unique, 0x10000073, 4), (ram, 0x8d22b0, 4)` | Floating-point addition |
| | | | | | |
| 57 | `0x593e51` | **FLOAT_ADD** | `(unique, 0x1000006b, 4)` | `(unique, 0x10000067, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x593e5b` | **INT2FLOAT** | `(unique, 0x1000008b, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 59 | `0x593e5f` | **FLOAT_SUB** | `(unique, 0x1000007f, 4)` | `(unique, 0x1000008b, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 60 | `0x593e65` | **FLOAT_SUB** | `(unique, 0x10000083, 4)` | `(unique, 0x1000007f, 4), (ram, 0x8d22b0, 4)` | Floating-point subtraction |
| | | | | | |
| 61 | `0x593e6c` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x10000083, 4), (unique, 0x1...` | Direct function call |
| 62 | `0x593e6c` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1b8, 4)` | `(unique, 0x10000173, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1c4, 4)` | `(stack, 0xfffffffffffff1c4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1d8, 4)` | `(stack, 0xfffffffffffff1d8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1dc, 4)` | `(stack, 0xfffffffffffff1dc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1e0, 4)` | `(stack, 0xfffffffffffff1e0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x593e6c` | **INDIRECT** | `(stack, 0xfffffffffffff1e4, 4)` | `(stack, 0xfffffffffffff1e4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified thro... |
| 71 | `0x593e6c` | **COPY** | `(unique, 0x10000173, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x593e71` | **INT2FLOAT** | `(unique, 0x100000ab, 4)` | `(unique, 0x1000018f, 4)` | P-code operation |
| 73 | `0x593e71` | **CAST** | `(unique, 0x1000018f, 4)` | `(stack, 0xfffffffffffff1bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x593e75` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xc, 4)` | Integer addition |
| | | | | | |
| 75 | `0x593e7c` | **FLOAT_SUB** | `(unique, 0x1000009f, 4)` | `(unique, 0x100000ab, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 76 | `0x593e84` | **FLOAT_SUB** | `(unique, 0x100000a3, 4)` | `(unique, 0x1000009f, 4), (stack, 0xfffffffffffff1b8, 4)` | Floating-point subtraction |
| | | | | | |
| 77 | `0x593e8c` | **INT2FLOAT** | `(unique, 0x100000bf, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 78 | `0x593e90` | **FLOAT_SUB** | `(unique, 0x100000b3, 4)` | `(unique, 0x100000bf, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 79 | `0x593e96` | **FLOAT_SUB** | `(unique, 0x100000b7, 4)` | `(unique, 0x100000b3, 4), (stack, 0xfffffffffffff1b8, 4)` | Floating-point subtraction |
| | | | | | |
| 80 | `0x593e9d` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x100000b7, 4), (unique, 0x1...` | Direct function call |
| 81 | `0x593e9d` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1b8, 4)` | `(stack, 0xfffffffffffff1b8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1bc, 4)` | `(stack, 0xfffffffffffff1bc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1c4, 4)` | `(stack, 0xfffffffffffff1c4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1d8, 4)` | `(stack, 0xfffffffffffff1d8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1dc, 4)` | `(stack, 0xfffffffffffff1dc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1e0, 4)` | `(stack, 0xfffffffffffff1e0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x593e9d` | **INDIRECT** | `(stack, 0xfffffffffffff1e4, 4)` | `(stack, 0xfffffffffffff1e4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x593ea2` | **INT2FLOAT** | `(unique, 0x100000df, 4)` | `(unique, 0x10000193, 4)` | P-code operation |
| 91 | `0x593ea2` | **CAST** | `(unique, 0x10000193, 4)` | `(stack, 0xfffffffffffff1bc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x593ea6` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x18, 4)` | Integer addition |
| | | | | | |
| 93 | `0x593ead` | **FLOAT_SUB** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000df, 4), (const, 0x3f000000, 4)` | Floating-point subtraction |
| | | | | | |
| 94 | `0x593eb5` | **FLOAT_SUB** | `(unique, 0x100000d7, 4)` | `(unique, 0x100000d3, 4), (stack, 0xfffffffffffff1b8, 4)` | Floating-point subtraction |
| | | | | | |
| 95 | `0x593ebd` | **INT2FLOAT** | `(unique, 0x100000f3, 4)` | `(unique, 0x10000197, 4)` | P-code operation |
| 96 | `0x593ebd` | **CAST** | `(unique, 0x10000197, 4)` | `(stack, 0xfffffffffffff1c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x593ec1` | **FLOAT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x100000f3, 4), (stack, 0xfffffffffffff1b8, 4)` | Floating-point addition |
| | | | | | |
| 98 | `0x593ec5` | **FLOAT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x100000e7, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 99 | `0x593ece` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x100000eb, 4), (unique, 0x1...` | Direct function call |
| 100 | `0x593ece` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1b8, 4)` | `(stack, 0xfffffffffffff1b8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1c0, 4)` | `(stack, 0xfffffffffffff1c0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1c4, 4)` | `(stack, 0xfffffffffffff1c4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1d8, 4)` | `(stack, 0xfffffffffffff1d8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1dc, 4)` | `(stack, 0xfffffffffffff1dc, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1e0, 4)` | `(stack, 0xfffffffffffff1e0, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x593ece` | **INDIRECT** | `(stack, 0xfffffffffffff1e4, 4)` | `(stack, 0xfffffffffffff1e4, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x593ed3` | **INT2FLOAT** | `(unique, 0x10000113, 4)` | `(unique, 0x1000019b, 4)` | P-code operation |
| 109 | `0x593ed3` | **CAST** | `(unique, 0x1000019b, 4)` | `(stack, 0xfffffffffffff1c0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x593ed7` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (const, 0x24, 4)` | Integer addition |
| | | | | | |
| 111 | `0x593ede` | **FLOAT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x10000113, 4), (stack, 0xfffffffffffff1b8, 4)` | Floating-point addition |
| | | | | | |
| 112 | `0x593ee2` | **FLOAT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x10000107, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 113 | `0x593eec` | **INT2FLOAT** | `(unique, 0x10000127, 4)` | `(unique, 0x1000019f, 4)` | P-code operation |
| 114 | `0x593eec` | **CAST** | `(unique, 0x1000019f, 4)` | `(stack, 0xfffffffffffff1c4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x593ef0` | **FLOAT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x10000127, 4), (stack, 0xfffffffffffff1b8, 4)` | Floating-point addition |
| | | | | | |
| 116 | `0x593ef4` | **FLOAT_ADD** | `(unique, 0x1000011f, 4)` | `(unique, 0x1000011b, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| | | | | | |
| 117 | `0x593eff` | **CALL** | `` | `(ram, 0x591bd0, 8), (unique, 0x1000011f, 4), (unique, 0x1...` | Direct function call |
| 118 | `0x593eff` | **INDIRECT** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x593eff` | **INDIRECT** | `(stack, 0xfffffffffffff1d8, 4)` | `(stack, 0xfffffffffffff1d8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x593eff` | **INDIRECT** | `(stack, 0xfffffffffffff1dc, 4)` | `(stack, 0xfffffffffffff1dc, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x593eff` | **INDIRECT** | `(stack, 0xfffffffffffff1e0, 4)` | `(stack, 0xfffffffffffff1e0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| 122 | `0x593eff` | **INDIRECT** | `(stack, 0xfffffffffffff1e4, 4)` | `(stack, 0xfffffffffffff1e4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 123 | `0x593f06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x593f0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 125 | `0x593f0c` | **COPY** | `(ram, 0x8d22b0, 4)` | `(ram, 0x8d22b0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT2FLOAT** | P-code operation |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |