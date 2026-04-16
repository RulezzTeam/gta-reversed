# P-code Listing: `FUN_00586650`

> **Function:** `FUN_00586650` | **Entry:** `0x586650` | **Total ops:** 219

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_015699c0` | `0x443f80` | — | [method.md](../thunk_FUN_015699c0_0x443f80/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |
| `FUN_007170c0` | `0x7170c0` | — | [method.md](../FUN_007170c0_0x7170c0/method.md) | No |
| `FUN_005853d0` | `0x5853d0` | — | [method.md](../FUN_005853d0_0x5853d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| short * | short | — |
| undefined1 | undefined1 | — |
| uint | uint | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58665e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x58665e` | **INT_AND** | `(unique, 0x1000009a, 4)` | `(ram, 0xbaa36c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x586660` | **CBRANCH** | `` | `(ram, 0x586690, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x586662` | **INT_OR** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 4 | `0x586668` | **COPY** | `(ram, 0xbaa35c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x586672` | **COPY** | `(ram, 0xbaa368, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x58667c` | **COPY** | `(ram, 0xbaa364, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x586686` | **COPY** | `(ram, 0xbaa360, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x586690` | **MULTIEQUAL** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (ram, 0xbaa35c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x586690` | **MULTIEQUAL** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (ram, 0xbaa360, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x586690` | **MULTIEQUAL** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (ram, 0xbaa364, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x586690` | **MULTIEQUAL** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (ram, 0xbaa368, 4)` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x586690` | **MULTIEQUAL** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x586695` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x96ab90, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 14 | `0x586697` | **CBRANCH** | `` | `(ram, 0x58687a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5866a2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba6791, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x5866a4` | **CBRANCH** | `` | `(ram, 0x58687a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x5866ab` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5866b4` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(ram, 0xba3794, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 19 | `0x5866b4` | **CBRANCH** | `` | `(ram, 0x586879, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5866c1` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xba37a8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x5866c6` | **BRANCH** | `` | `(ram, 0x5866d0, 1)` | Unconditional jump to target address |
| | | | | | |
| 22 | `0x5866d0` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x5866d0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 24 | `0x5866d0` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (ram, 0xba6791, 1)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (ram, 0xbaa35c, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (ram, 0xbaa360, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (ram, 0xbaa364, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (ram, 0xbaa368, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5866d0` | **MULTIEQUAL** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5866d0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x6, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 37 | `0x5866d4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 38 | `0x5866d7` | **CBRANCH** | `` | `(ram, 0x586863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x5866dd` | **INT_ZEXT** | `(register, 0x18, 4)` | `(unique, 0x100000ea, 2)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5866dd` | **CAST** | `(unique, 0x100000ea, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x5866e0` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x11, 4)` | Integer multiplication |
| | | | | | |
| 42 | `0x5866e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x5866e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 44 | `0x5866e3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x60, 1)` | Bitwise AND |
| 45 | `0x5866e3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x5866e3` | **PTRSUB** | `(unique, 0x100000c6, 4)` | `(const, 0x0, 4), (const, 0xba1dff, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 47 | `0x5866ea` | **CBRANCH** | `` | `(ram, 0x586863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x5866f0` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000a6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 49 | `0x5866f0` | **PTRSUB** | `(unique, 0x100000a6, 4)` | `(const, 0x0, 4), (const, 0xba1df0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 50 | `0x5866f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x443f80, 8), (unique, 0x6800, 4)` | Direct function call |
| 51 | `0x5866f7` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x5866f7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x5866f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x5866f7` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x5866f7` | **INDIRECT** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x5866f7` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x5866f7` | **INDIRECT** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x5866f7` | **INDIRECT** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x5866f7` | **INDIRECT** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x5866f7` | **INDIRECT** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x5866f7` | **INDIRECT** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x5866ff` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 63 | `0x586701` | **CBRANCH** | `` | `(ram, 0x586863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x586707` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 65 | `0x586707` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 66 | `0x58670a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 67 | `0x58670a` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x58670a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x3, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x58670e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x58670e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x58670e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x4, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x586716` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x586716` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x586716` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x58671a` | **INT2FLOAT** | `(unique, 0x1000003a, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 76 | `0x586728` | **INT2FLOAT** | `(unique, 0x1000003e, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 77 | `0x586732` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ca, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 78 | `0x586732` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x586732` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100000ec, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x586732` | **PTRSUB** | `(unique, 0x100000ca, 4)` | `(const, 0x0, 4), (const, 0xba1dff, 4)` | Pointer subtraction or struct field offset access |
| 81 | `0x586732` | **CAST** | `(unique, 0x100000ec, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x58673e` | **INT2FLOAT** | `(unique, 0x10000042, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 83 | `0x58674c` | **INT2FLOAT** | `(unique, 0x10000052, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 84 | `0x586753` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000004a, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x586753` | **INT_AND** | `(unique, 0x1000004a, 4)` | `(register, 0x0, 4), (const, 0x60, 4)` | Bitwise AND |
| | | | | | |
| 86 | `0x586756` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x58675d` | **CBRANCH** | `` | `(ram, 0x586827, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x586763` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x586764` | **CBRANCH** | `` | `(ram, 0x586863, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x58676f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x586771` | **CBRANCH** | `` | `(ram, 0x5867b6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x586779` | **INT_AND** | `(register, 0x8, 4)` | `(ram, 0xb7cb84, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 93 | `0x586785` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 94 | `0x586791` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3bc90fdb, 4)` | P-code operation |
| 95 | `0x586791` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 96 | `0x5867a2` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 97 | `0x5867b4` | **BRANCH** | `` | `(ram, 0x5867f7, 1)` | Unconditional jump to target address |
| | | | | | |
| 98 | `0x5867bc` | **INT_AND** | `(register, 0x4, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x5867c8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 100 | `0x5867d4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3bc90fdb, 4)` | P-code operation |
| 101 | `0x5867d4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 102 | `0x5867e5` | **CALLOTHER** | `` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 103 | `0x5867f7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x821b40, 8)` | Direct function call |
| 104 | `0x5867f7` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 105 | `0x5867f7` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x5867f7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x5867f7` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5867f7` | **INDIRECT** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5867f7` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5867f7` | **INDIRECT** | `(ram, 0xbaa35c, 4)` | `(unique, 0x1000003a, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5867f7` | **INDIRECT** | `(ram, 0xbaa360, 4)` | `(unique, 0x10000042, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x5867f7` | **INDIRECT** | `(ram, 0xbaa364, 4)` | `(unique, 0x1000003e, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x5867f7` | **INDIRECT** | `(ram, 0xbaa368, 4)` | `(unique, 0x10000052, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x5867f7` | **INDIRECT** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x586806` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 116 | `0x586806` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 117 | `0x586806` | **PTRSUB** | `(unique, 0x100000ba, 4)` | `(const, 0x0, 4), (const, 0xba1dfd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 118 | `0x586810` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 119 | `0x586810` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 120 | `0x586810` | **PTRSUB** | `(unique, 0x100000b2, 4)` | `(const, 0x0, 4), (const, 0xba1dfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 121 | `0x586818` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 122 | `0x586818` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 123 | `0x586818` | **PTRSUB** | `(unique, 0x100000aa, 4)` | `(const, 0x0, 4), (const, 0xba1dfb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 124 | `0x586825` | **BRANCH** | `` | `(ram, 0x586850, 1)` | Unconditional jump to target address |
| | | | | | |
| 125 | `0x586829` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000c2, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 126 | `0x586829` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 127 | `0x586829` | **PTRSUB** | `(unique, 0x100000c2, 4)` | `(const, 0x0, 4), (const, 0xba1dfe, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 128 | `0x586832` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000be, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 129 | `0x586832` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x586832` | **PTRSUB** | `(unique, 0x100000be, 4)` | `(const, 0x0, 4), (const, 0xba1dfd, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 131 | `0x58683a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000b6, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 132 | `0x58683a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 133 | `0x58683a` | **PTRSUB** | `(unique, 0x100000b6, 4)` | `(const, 0x0, 4), (const, 0xba1dfc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x586843` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000ae, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 135 | `0x586843` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 136 | `0x586843` | **PTRSUB** | `(unique, 0x100000ae, 4)` | `(const, 0x0, 4), (const, 0xba1dfb, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 137 | `0x586850` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7170c0, 8), (unique, 0x17000, 1), (unique, 0x1700...` | Direct function call |
| 138 | `0x586850` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x586850` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x586850` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x586850` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4)` | SSA phi-node: merge values from multiple contro... |
| 142 | `0x586850` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x586850` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 144 | `0x586850` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x586850` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x586850` | **INDIRECT** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x586850` | **MULTIEQUAL** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (ram, 0xba6791, 1)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x586850` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x586850` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1)` | SSA phi-node: merge values from multiple contro... |
| 150 | `0x586850` | **INDIRECT** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x586850` | **MULTIEQUAL** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (unique, 0x1000003a, 4)` | SSA phi-node: merge values from multiple contro... |
| 152 | `0x586850` | **INDIRECT** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x586850` | **MULTIEQUAL** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (unique, 0x10000042, 4)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x586850` | **INDIRECT** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x586850` | **MULTIEQUAL** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (unique, 0x1000003e, 4)` | SSA phi-node: merge values from multiple contro... |
| 156 | `0x586850` | **INDIRECT** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x586850` | **MULTIEQUAL** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (unique, 0x10000052, 4)` | SSA phi-node: merge values from multiple contro... |
| 158 | `0x586850` | **INDIRECT** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x586850` | **MULTIEQUAL** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x586850` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(unique, 0x100000e6, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x586850` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 162 | `0x586850` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 163 | `0x586850` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 164 | `0x586850` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 1)` | `(register, 0x0, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 165 | `0x586850` | **COPY** | `(unique, 0x100000e6, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 166 | `0x58685b` | **CALL** | `` | `(ram, 0x5853d0, 8), (unique, 0x100000ce, 4), (register, 0...` | Direct function call |
| 167 | `0x58685b` | **INDIRECT** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x58685b` | **INDIRECT** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x58685b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x58685b` | **INDIRECT** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x58685b` | **INDIRECT** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x58685b` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x58685b` | **INDIRECT** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x58685b` | **INDIRECT** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x58685b` | **INDIRECT** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x58685b` | **INDIRECT** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x58685b` | **INDIRECT** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x58685b` | **PTRSUB** | `(unique, 0x100000ce, 4)` | `(const, 0x0, 4), (const, 0xbaa35c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 179 | `0x586863` | **INT_ZEXT** | `(register, 0x8, 4)` | `(ram, 0xba3794, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x586863` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x586863` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 182 | `0x586863` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 183 | `0x586863` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2...` | SSA phi-node: merge values from multiple contro... |
| 184 | `0x586863` | **MULTIEQUAL** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (ram, 0xba6791, 1), (ram, 0xba6791, 1...` | SSA phi-node: merge values from multiple contro... |
| 185 | `0x586863` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 186 | `0x586863` | **MULTIEQUAL** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (ram, 0xbaa35c, 4), (ram, 0xbaa35c, 4...` | SSA phi-node: merge values from multiple contro... |
| 187 | `0x586863` | **MULTIEQUAL** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (ram, 0xbaa360, 4), (ram, 0xbaa360, 4...` | SSA phi-node: merge values from multiple contro... |
| 188 | `0x586863` | **MULTIEQUAL** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (ram, 0xbaa364, 4), (ram, 0xbaa364, 4...` | SSA phi-node: merge values from multiple contro... |
| 189 | `0x586863` | **MULTIEQUAL** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (ram, 0xbaa368, 4), (ram, 0xbaa368, 4...` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x586863` | **MULTIEQUAL** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 191 | `0x58686a` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 192 | `0x58686b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x10, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 193 | `0x586870` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0xc, 4), (unique, 0x100000ed, 4)` | Signed integer less-than (<) |
| 194 | `0x586870` | **CBRANCH** | `` | `(ram, 0x5866d0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 195 | `0x586870` | **CAST** | `(unique, 0x100000ed, 4)` | `(register, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x58687a` | **MULTIEQUAL** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1), (ram, 0x96ab90, 1), (ram, 0x96ab90, 1...` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4), (ram, 0xb7cb7c, 4...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2), (ram, 0xba3794, 2), (ram, 0xba3794, 2...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1), (ram, 0xba6791, 1), (ram, 0xba6791, 1...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4), (ram, 0xbaa35c, 4), (ram, 0xbaa35c, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4), (ram, 0xbaa360, 4), (ram, 0xbaa360, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4), (ram, 0xbaa364, 4), (ram, 0xbaa364, 4...` | SSA phi-node: merge values from multiple contro... |
| 205 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4), (ram, 0xbaa368, 4), (ram, 0xbaa368, 4...` | SSA phi-node: merge values from multiple contro... |
| 206 | `0x58687a` | **MULTIEQUAL** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4), (ram, 0xbaa36c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 207 | `0x58687d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 208 | `0x58687d` | **COPY** | `(ram, 0x96ab90, 1)` | `(ram, 0x96ab90, 1)` | Direct copy/assignment of a value |
| 209 | `0x58687d` | **COPY** | `(ram, 0xb7cb7c, 4)` | `(ram, 0xb7cb7c, 4)` | Direct copy/assignment of a value |
| 210 | `0x58687d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 211 | `0x58687d` | **COPY** | `(ram, 0xba3794, 2)` | `(ram, 0xba3794, 2)` | Direct copy/assignment of a value |
| 212 | `0x58687d` | **COPY** | `(ram, 0xba6791, 1)` | `(ram, 0xba6791, 1)` | Direct copy/assignment of a value |
| 213 | `0x58687d` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 214 | `0x58687d` | **COPY** | `(ram, 0xbaa35c, 4)` | `(ram, 0xbaa35c, 4)` | Direct copy/assignment of a value |
| 215 | `0x58687d` | **COPY** | `(ram, 0xbaa360, 4)` | `(ram, 0xbaa360, 4)` | Direct copy/assignment of a value |
| 216 | `0x58687d` | **COPY** | `(ram, 0xbaa364, 4)` | `(ram, 0xbaa364, 4)` | Direct copy/assignment of a value |
| 217 | `0x58687d` | **COPY** | `(ram, 0xbaa368, 4)` | `(ram, 0xbaa368, 4)` | Direct copy/assignment of a value |
| 218 | `0x58687d` | **COPY** | `(ram, 0xbaa36c, 4)` | `(ram, 0xbaa36c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_OR** | Bitwise OR |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **BRANCH** | Unconditional jump to target address |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_MULT** | Integer multiplication |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT2FLOAT** | P-code operation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |