_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_00434900`

> **Function:** `FUN_00434900` | **Entry:** `0x434900` | **Total ops:** 1355

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_01567ad0` | `0x422590` | — | [method.md](../thunk_FUN_01567ad0_0x422590/method.md) | No |
| `FUN_0044db00` | `0x44db00` | — | [method.md](../FUN_0044db00_0x44db00/method.md) | No |
| `FUN_00432b10` | `0x432b10` | — | [method.md](../FUN_00432b10_0x432b10/method.md) | No |
| `FUN_00433280` | `0x433280` | — | [method.md](../FUN_00433280_0x433280/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0053cc70` | `0x53cc70` | — | [method.md](../FUN_0053cc70_0x53cc70/method.md) | No |
| `FUN_004325c0` | `0x4325c0` | — | [method.md](../FUN_004325c0_0x4325c0/method.md) | No |
| `FUN_00427fe0` | `0x427fe0` | — | [method.md](../FUN_00427fe0_0x427fe0/method.md) | No |
| `FUN_00434400` | `0x434400` | — | [method.md](../FUN_00434400_0x434400/method.md) | No |
| `FUN_0049d610` | `0x49d610` | — | [method.md](../FUN_0049d610_0x49d610/method.md) | No |
| `?` | `0x41c050` | — | — | No |
| `FUN_0049d420` | `0x49d420` | — | [method.md](../FUN_0049d420_0x49d420/method.md) | No |
| `FUN_004224e0` | `0x4224e0` | — | [method.md](../FUN_004224e0_0x4224e0/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| ushort | ushort | — |
| float10 | float10 | — |
| int | int | — |
| undefined4 * | undefined4 | — |
| char | char | — |
| undefined1 * | undefined1 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x43490a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x422590, 8), (stack, 0x4, 4)` | Direct function call |
| 1 | `0x43490a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x43490a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 3 | `0x434912` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x434914` | **CBRANCH** | `` | `(ram, 0x435794, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x43491a` | **INT_ADD** | `(unique, 0x10000a4a, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 6 | `0x43491a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x43491a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x43491d` | **INT_ADD** | `(unique, 0x10000a4e, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 9 | `0x43491d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x43491d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a4e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x434920` | **INT_ADD** | `(unique, 0x10000a52, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 12 | `0x434920` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x434920` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000a52, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x43492b` | **FLOAT_MULT** | `(unique, 0x100000f0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x434931` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x434933` | **FLOAT_ADD** | `(unique, 0x100000e8, 4)` | `(unique, 0x100000b0, 4), (unique, 0x100000f0, 4)` | Floating-point addition |
| | | | | | |
| 17 | `0x434935` | **FLOAT_SQRT** | `(unique, 0x100000dc, 4)` | `(unique, 0x100000e8, 4)` | Floating-point square root |
| | | | | | |
| 18 | `0x434937` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100000dc, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 19 | `0x434942` | **CBRANCH** | `` | `(ram, 0x43495c, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x434944` | **FLOAT_DIV** | `(unique, 0x100000c8, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000dc, 4)` | Floating-point division |
| | | | | | |
| 21 | `0x43494c` | **FLOAT_MULT** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x434952` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0x100000c8, 4), (unique, 0x17200, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x43495a` | **BRANCH** | `` | `(ram, 0x434966, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x43495e` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 25 | `0x434966` | **INT_ADD** | `(unique, 0x10000a56, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 26 | `0x434966` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x434966` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100000d4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x434966` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(unique, 0x100000bc, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x434966` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a56, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x434972` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000104, 2)` | Zero-extend integer to a larger bit-width |
| 31 | `0x434972` | **INT_RIGHT** | `(unique, 0x10000104, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 32 | `0x434975` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 33 | `0x434975` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009b0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 34 | `0x434975` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a5a, 4)` | Load value from memory address |
| 35 | `0x434975` | **PTRSUB** | `(unique, 0x100009b0, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x434975` | **CAST** | `(unique, 0x10000a5a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x43497c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 38 | `0x43497f` | **CBRANCH** | `` | `(ram, 0x43576b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 39 | `0x434985` | **INT_ADD** | `(unique, 0x10000a5e, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 40 | `0x434985` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x434985` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a5e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x43498f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010a, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x43498f` | **INT_RIGHT** | `(unique, 0x1000010a, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x434992` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 45 | `0x434992` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009b4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 46 | `0x434992` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a62, 4)` | Load value from memory address |
| 47 | `0x434992` | **PTRSUB** | `(unique, 0x100009b4, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x434992` | **CAST** | `(unique, 0x10000a62, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x434999` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 50 | `0x43499b` | **CBRANCH** | `` | `(ram, 0x43576b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x4349a1` | **INT_ADD** | `(unique, 0x10000a66, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 52 | `0x4349a1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x4349a1` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 54 | `0x4349a1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a66, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4349ac` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 56 | `0x4349af` | **INT2FLOAT** | `(unique, 0x1000013e, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 57 | `0x4349b5` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 58 | `0x4349ba` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 59 | `0x4349bd` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000114, 2)` | Zero-extend integer to a larger bit-width |
| 60 | `0x4349bd` | **INT_RIGHT** | `(unique, 0x10000114, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 61 | `0x4349c0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 62 | `0x4349c0` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009c0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 63 | `0x4349c0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a6a, 4)` | Load value from memory address |
| 64 | `0x4349c0` | **PTRSUB** | `(unique, 0x100009c0, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 65 | `0x4349c0` | **CAST** | `(unique, 0x10000a6a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4349c7` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 67 | `0x4349c7` | **INT_ADD** | `(unique, 0x10000a6e, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 68 | `0x4349c7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 69 | `0x4349c7` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 70 | `0x4349c7` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a6e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x4349d0` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 72 | `0x4349d3` | **INT2FLOAT** | `(unique, 0x10000142, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 73 | `0x4349d9` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 74 | `0x4349de` | **FLOAT_MULT** | `(unique, 0x1000011a, 4)` | `(unique, 0x10000142, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 75 | `0x4349e4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 76 | `0x4349e7` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x1000014e, 2)` | Zero-extend integer to a larger bit-width |
| 77 | `0x4349e7` | **INT_RIGHT** | `(unique, 0x1000014e, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 78 | `0x4349ea` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 79 | `0x4349ea` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009c4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 80 | `0x4349ea` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a72, 4)` | Load value from memory address |
| 81 | `0x4349ea` | **PTRSUB** | `(unique, 0x100009c4, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4349ea` | **CAST** | `(unique, 0x10000a72, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4349f1` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 84 | `0x4349f1` | **INT_ADD** | `(unique, 0x10000a76, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 85 | `0x4349f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 86 | `0x4349f1` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 87 | `0x4349f1` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a76, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x4349f6` | **INT_ADD** | `(unique, 0x10000a7a, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 89 | `0x4349f6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 90 | `0x4349f6` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4349f6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a7a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x434a01` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 93 | `0x434a07` | **FLOAT_MULT** | `(unique, 0x1000011e, 4)` | `(unique, 0x1000011a, 4), (unique, 0x1000013e, 4)` | Floating-point multiplication |
| | | | | | |
| 94 | `0x434a0d` | **INT2FLOAT** | `(unique, 0x1000013a, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 95 | `0x434a17` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 96 | `0x434a1c` | **FLOAT_MULT** | `(unique, 0x10000132, 4)` | `(unique, 0x1000013a, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 97 | `0x434a22` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 98 | `0x434a25` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000158, 2)` | Zero-extend integer to a larger bit-width |
| 99 | `0x434a25` | **INT_RIGHT** | `(unique, 0x10000158, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x434a28` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 101 | `0x434a28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009c8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 102 | `0x434a28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a7e, 4)` | Load value from memory address |
| 103 | `0x434a28` | **PTRSUB** | `(unique, 0x100009c8, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x434a28` | **CAST** | `(unique, 0x10000a7e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x434a2f` | **FLOAT_MULT** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000132, 4), (unique, 0x1000013e, 4)` | Floating-point multiplication |
| | | | | | |
| 106 | `0x434a31` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 107 | `0x434a31` | **INT_ADD** | `(unique, 0x10000a82, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 108 | `0x434a31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 109 | `0x434a31` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 110 | `0x434a31` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a82, 4)` | Type cast without changing bit representation |
| | | | | | |
| 111 | `0x434a3c` | **INT2FLOAT** | `(unique, 0x10000182, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 112 | `0x434a44` | **INT2FLOAT** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 113 | `0x434a48` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 114 | `0x434a4d` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 115 | `0x434a52` | **FLOAT_MULT** | `(unique, 0x1000015e, 4)` | `(unique, 0x10000186, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 116 | `0x434a58` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 117 | `0x434a5b` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000192, 2)` | Zero-extend integer to a larger bit-width |
| 118 | `0x434a5b` | **INT_RIGHT** | `(unique, 0x10000192, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 119 | `0x434a5e` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 120 | `0x434a5e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009cc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 121 | `0x434a5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000a86, 4)` | Load value from memory address |
| 122 | `0x434a5e` | **PTRSUB** | `(unique, 0x100009cc, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 123 | `0x434a5e` | **CAST** | `(unique, 0x10000a86, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x434a65` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 125 | `0x434a65` | **INT_ADD** | `(unique, 0x10000a8a, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 126 | `0x434a65` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 127 | `0x434a65` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 128 | `0x434a65` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000a8a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x434a6e` | **FLOAT_MULT** | `(unique, 0x10000162, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000182, 4)` | Floating-point multiplication |
| | | | | | |
| 130 | `0x434a7f` | **INT2FLOAT** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 131 | `0x434a83` | **FLOAT_MULT** | `(unique, 0x10000176, 4)` | `(unique, 0x1000017e, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 132 | `0x434a93` | **FLOAT_MULT** | `(unique, 0x10000172, 4)` | `(unique, 0x10000176, 4), (unique, 0x10000182, 4)` | Floating-point multiplication |
| | | | | | |
| 133 | `0x434a9d` | **CALL** | `(unique, 0x10000a8e, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 134 | `0x434a9d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 135 | `0x434a9d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x434a9d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a8e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x434aa2` | **INT_ADD** | `(unique, 0x10000a98, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 138 | `0x434aa2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 139 | `0x434aa2` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 140 | `0x434aa2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000a98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x434abf` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 142 | `0x434abf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 143 | `0x434ac6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 144 | `0x434ac6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x434ad5` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 146 | `0x434ad9` | **CALL** | `(unique, 0x10000a9c, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 147 | `0x434ad9` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x434ad9` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x434ad9` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000a9c, 10)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x434ade` | **INT_ADD** | `(unique, 0x10000aa6, 4)` | `(stack, 0x4, 4), (const, 0x3b8, 4)` | Integer addition |
| 151 | `0x434ade` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 152 | `0x434ade` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 153 | `0x434ade` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aa6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x434ae9` | **INT_ADD** | `(unique, 0x10000aaa, 4)` | `(stack, 0x4, 4), (const, 0x594, 4)` | Integer addition |
| 155 | `0x434ae9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 156 | `0x434ae9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 157 | `0x434ae9` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aaa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 158 | `0x434af0` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x0, 4)` | P-code operation |
| 159 | `0x434af0` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 160 | `0x434af4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 161 | `0x434af4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 162 | `0x434afa` | **CBRANCH** | `` | `(ram, 0x434b10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 163 | `0x434b00` | **FLOAT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0xa900, 4), (const, 0x3fba9fbf, 4)` | Floating-point addition |
| | | | | | |
| 164 | `0x434b0a` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3fba9fbf, 4)` | P-code operation |
| 165 | `0x434b0a` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 166 | `0x434b10` | **INT_ADD** | `(unique, 0x10000aae, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 167 | `0x434b10` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 168 | `0x434b10` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 169 | `0x434b10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0xa900, 4), (unique, 0x100001a4, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x434b10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 171 | `0x434b17` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 172 | `0x434b1c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 173 | `0x434b21` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 174 | `0x434b24` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001b4, 2)` | Zero-extend integer to a larger bit-width |
| 175 | `0x434b24` | **INT_RIGHT** | `(unique, 0x100001b4, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 176 | `0x434b27` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 177 | `0x434b27` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009d0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 178 | `0x434b27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ab2, 4)` | Load value from memory address |
| 179 | `0x434b27` | **PTRSUB** | `(unique, 0x100009d0, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x434b27` | **CAST** | `(unique, 0x10000ab2, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x434b2e` | **INT_ADD** | `(unique, 0x10000ab6, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 182 | `0x434b2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 183 | `0x434b2e` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 184 | `0x434b2e` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000ab6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 185 | `0x434b36` | **INT_ADD** | `(unique, 0x10000aba, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 186 | `0x434b36` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 187 | `0x434b36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x434b3d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 189 | `0x434b40` | **INT2FLOAT** | `(unique, 0x100001d6, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 190 | `0x434b46` | **FLOAT_MULT** | `(unique, 0x100001ba, 4)` | `(unique, 0x100001d6, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 191 | `0x434b4c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 192 | `0x434b55` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 193 | `0x434b58` | **FLOAT_MULT** | `(unique, 0x100001ca, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000012e, 4)` | Floating-point multiplication |
| | | | | | |
| 194 | `0x434b5c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001e2, 2)` | Zero-extend integer to a larger bit-width |
| 195 | `0x434b5c` | **INT_RIGHT** | `(unique, 0x100001e2, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 196 | `0x434b5f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 197 | `0x434b5f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009d4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 198 | `0x434b5f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000abe, 4)` | Load value from memory address |
| 199 | `0x434b5f` | **PTRSUB** | `(unique, 0x100009d4, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x434b5f` | **CAST** | `(unique, 0x10000abe, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 201 | `0x434b66` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 202 | `0x434b66` | **INT_ADD** | `(unique, 0x10000ac2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 203 | `0x434b66` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 204 | `0x434b66` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 205 | `0x434b66` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ac2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x434b6f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 207 | `0x434b74` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 208 | `0x434b79` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 209 | `0x434b7c` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x100001ec, 2)` | Zero-extend integer to a larger bit-width |
| 210 | `0x434b7c` | **INT_RIGHT** | `(unique, 0x100001ec, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 211 | `0x434b7f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 212 | `0x434b7f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009d8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 213 | `0x434b7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ac6, 4)` | Load value from memory address |
| 214 | `0x434b7f` | **PTRSUB** | `(unique, 0x100009d8, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x434b7f` | **CAST** | `(unique, 0x10000ac6, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 216 | `0x434b86` | **FLOAT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x100001ca, 4), (unique, 0x100001ba, 4)` | Floating-point addition |
| | | | | | |
| 217 | `0x434b88` | **INT_ADD** | `(unique, 0x10000aca, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer addition |
| 218 | `0x434b88` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 219 | `0x434b88` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 220 | `0x434b88` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000aca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x434b94` | **INT2FLOAT** | `(unique, 0x1000020e, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 222 | `0x434b98` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 223 | `0x434b9b` | **FLOAT_MULT** | `(unique, 0x100001f2, 4)` | `(unique, 0x1000020e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 224 | `0x434ba7` | **FLOAT_MULT** | `(unique, 0x10000202, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x1000011e, 4)` | Floating-point multiplication |
| | | | | | |
| 225 | `0x434bab` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 226 | `0x434bb0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 227 | `0x434bb3` | **FLOAT_SUB** | `(unique, 0x100001fa, 4)` | `(unique, 0x100001f2, 4), (unique, 0x10000202, 4)` | Floating-point subtraction |
| | | | | | |
| 228 | `0x434bb9` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 229 | `0x434bbd` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 230 | `0x434bbd` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 231 | `0x434bc3` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x1000021a, 2)` | Zero-extend integer to a larger bit-width |
| 232 | `0x434bc3` | **INT_RIGHT** | `(unique, 0x1000021a, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 233 | `0x434bc6` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 234 | `0x434bc6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009dc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 235 | `0x434bc6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ace, 4)` | Load value from memory address |
| 236 | `0x434bc6` | **PTRSUB** | `(unique, 0x100009dc, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 237 | `0x434bc6` | **CAST** | `(unique, 0x10000ace, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x434bcf` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000172, 4)` | P-code operation |
| 239 | `0x434bcf` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 240 | `0x434bd3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Integer addition |
| 241 | `0x434bd3` | **INT_ADD** | `(unique, 0x10000ad2, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 242 | `0x434bd3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 243 | `0x434bd3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 244 | `0x434bd3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ad2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x434bd8` | **INT_ADD** | `(unique, 0x10000ad6, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 246 | `0x434bd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x434bd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ad6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 248 | `0x434bdb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 249 | `0x434be1` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 250 | `0x434be3` | **INT_ADD** | `(unique, 0x10000ada, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 251 | `0x434be3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ada, 4)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x434be6` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 253 | `0x434bea` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 254 | `0x434bee` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3e000000, 4)` | P-code operation |
| 255 | `0x434bee` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 256 | `0x434bf6` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000162, 4)` | P-code operation |
| 257 | `0x434bf6` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 258 | `0x434bfa` | **FLOAT_SUB** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 259 | `0x434bfc` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1110, 10)` | P-code operation |
| | | | | | |
| 260 | `0x434c00` | **CBRANCH** | `` | `(ram, 0x434c05, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 261 | `0x434c02` | **INT_ADD** | `(unique, 0x10000ade, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 262 | `0x434c02` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ade, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0x434c05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 264 | `0x434c05` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 265 | `0x434c07` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 266 | `0x434c09` | **FLOAT_SUB** | `(unique, 0x10000220, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c2, 4)` | Floating-point subtraction |
| | | | | | |
| 267 | `0x434c0d` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 268 | `0x434c10` | **CBRANCH** | `` | `(ram, 0x434c15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 269 | `0x434c12` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 270 | `0x434c15` | **INT_ADD** | `(unique, 0x10000ae2, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 271 | `0x434c15` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 272 | `0x434c15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 273 | `0x434c15` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ae2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 274 | `0x434c18` | **FLOAT_SUB** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0x100001fa, 4)` | Floating-point subtraction |
| | | | | | |
| 275 | `0x434c1e` | **FLOAT_MULT** | `(unique, 0x10000298, 4)` | `(unique, 0x100002b4, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 276 | `0x434c22` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x10000220, 4), (unique, 0x10000220, 4)` | Floating-point multiplication |
| | | | | | |
| 277 | `0x434c24` | **FLOAT_ADD** | `(unique, 0x100002a0, 4)` | `(unique, 0x10000234, 4), (unique, 0x10000298, 4)` | Floating-point addition |
| | | | | | |
| 278 | `0x434c26` | **FLOAT_SQRT** | `(unique, 0x100002a8, 4)` | `(unique, 0x100002a0, 4)` | Floating-point square root |
| | | | | | |
| 279 | `0x434c30` | **FLOAT_SUB** | `(unique, 0x10000300, 4)` | `(unique, 0xa900, 4), (unique, 0x100001c2, 4)` | Floating-point subtraction |
| | | | | | |
| 280 | `0x434c38` | **FLOAT_SUB** | `(unique, 0x10000318, 4)` | `(unique, 0xa900, 4), (unique, 0x100001fa, 4)` | Floating-point subtraction |
| | | | | | |
| 281 | `0x434c3e` | **FLOAT_MULT** | `(unique, 0x100002d0, 4)` | `(unique, 0x10000318, 4), (unique, 0x10000318, 4)` | Floating-point multiplication |
| | | | | | |
| 282 | `0x434c42` | **FLOAT_MULT** | `(unique, 0x100002e4, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000300, 4)` | Floating-point multiplication |
| | | | | | |
| 283 | `0x434c44` | **FLOAT_ADD** | `(unique, 0x100002d8, 4)` | `(unique, 0x100002e4, 4), (unique, 0x100002d0, 4)` | Floating-point addition |
| | | | | | |
| 284 | `0x434c46` | **FLOAT_SQRT** | `(unique, 0x100002e0, 4)` | `(unique, 0x100002d8, 4)` | Floating-point square root |
| | | | | | |
| 285 | `0x434c4c` | **FLOAT_MULT** | `(unique, 0x1000026c, 4)` | `(unique, 0x10000318, 4), (unique, 0x100002b4, 4)` | Floating-point multiplication |
| | | | | | |
| 286 | `0x434c50` | **FLOAT_MULT** | `(unique, 0x10000258, 4)` | `(unique, 0x10000300, 4), (unique, 0x10000220, 4)` | Floating-point multiplication |
| | | | | | |
| 287 | `0x434c52` | **FLOAT_ADD** | `(unique, 0x1000025c, 4)` | `(unique, 0x10000258, 4), (unique, 0x1000026c, 4)` | Floating-point addition |
| | | | | | |
| 288 | `0x434c60` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x40a00000, 4), (unique, 0x100002a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 289 | `0x434c6b` | **CBRANCH** | `` | `(ram, 0x434cb1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 290 | `0x434c79` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000025c, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 291 | `0x434c7c` | **CBRANCH** | `` | `(ram, 0x434c8f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x434c82` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x41000000, 4), (unique, 0x100002a8, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 293 | `0x434c8d` | **CBRANCH** | `` | `(ram, 0x434cb1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 294 | `0x434c93` | **FLOAT_MULT** | `(unique, 0x10000350, 4)` | `(unique, 0x100002e0, 4), (unique, 0x100002a8, 4)` | Floating-point multiplication |
| | | | | | |
| 295 | `0x434c97` | **FLOAT_DIV** | `(unique, 0x10000354, 4)` | `(unique, 0x1000025c, 4), (unique, 0x10000350, 4)` | Floating-point division |
| | | | | | |
| 296 | `0x434ca3` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000354, 4), (const, 0x3f333333, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 297 | `0x434ca6` | **CBRANCH** | `` | `(ram, 0x434cb1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 298 | `0x434ca8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x17100, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 299 | `0x434cab` | **CBRANCH** | `` | `(ram, 0x435055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 300 | `0x434cb2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x432b10, 8), (stack, 0x4, 4)` | Direct function call |
| 301 | `0x434cb2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x434cb2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 303 | `0x434cba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 304 | `0x434cbc` | **CBRANCH** | `` | `(ram, 0x434e63, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 305 | `0x434cc2` | **INT_ADD** | `(unique, 0x10000ae6, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 306 | `0x434cc2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 307 | `0x434cc2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000ae6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 308 | `0x434cde` | **BRANCHIND** | `` | `(unique, 0x17000, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 309 | `0x434cfa` | **INT_ADD** | `(unique, 0x10000b2e, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 310 | `0x434cfa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 311 | `0x434cfa` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x434d01` | **INT_ADD** | `(unique, 0x10000b32, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 313 | `0x434d01` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 314 | `0x434d01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b32, 4)` | Type cast without changing bit representation |
| | | | | | |
| 315 | `0x434d0d` | **INT_ADD** | `(unique, 0x10000b36, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 316 | `0x434d0d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x9, 1)` | Store value to memory address |
| 317 | `0x434d0d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a0d, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x434d0d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a0d, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x434d0d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b36, 4)` | Type cast without changing bit representation |
| | | | | | |
| 320 | `0x434d14` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 321 | `0x434d14` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a10, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x434d14` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a10, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 323 | `0x434d22` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 324 | `0x434d22` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 325 | `0x434d22` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 326 | `0x434d38` | **INT_ADD** | `(unique, 0x10000b22, 4)` | `(stack, 0x4, 4), (const, 0x3f0, 4)` | Integer addition |
| 327 | `0x434d38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 328 | `0x434d38` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b22, 4)` | Type cast without changing bit representation |
| | | | | | |
| 329 | `0x434d3f` | **INT_ADD** | `(unique, 0x10000b26, 4)` | `(stack, 0x4, 4), (const, 0x3ec, 4)` | Integer addition |
| 330 | `0x434d3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 331 | `0x434d3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b26, 4)` | Type cast without changing bit representation |
| | | | | | |
| 332 | `0x434d4b` | **INT_ADD** | `(unique, 0x10000b2a, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 333 | `0x434d4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xd, 1)` | Store value to memory address |
| 334 | `0x434d4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 335 | `0x434d4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19bc, 4)` | Indirect effect: value implicitly modified thro... |
| 336 | `0x434d4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b2a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 337 | `0x434d52` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 338 | `0x434d52` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x434d52` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x19bf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 340 | `0x434d60` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 341 | `0x434d60` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 342 | `0x434d60` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x434d63` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 344 | `0x434d67` | **INT_ADD** | `(unique, 0x10000b3a, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 345 | `0x434d67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x5, 1)` | Store value to memory address |
| 346 | `0x434d67` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a39, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x434d67` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a39, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x434d67` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b3a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 349 | `0x434d6f` | **CALL** | `(unique, 0x10000cda, 4)` | `(ram, 0x56e010, 8), (stack, 0xffffffffffffff8c, 4), (cons...` | Direct function call |
| 350 | `0x434d6f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 351 | `0x434d6f` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 352 | `0x434d6f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1910, 4)` | Indirect effect: value implicitly modified thro... |
| 353 | `0x434d6f` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x434d6f` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x7600, 4), (unique, 0x7600, 4), (unique, 0x7600...` | SSA phi-node: merge values from multiple contro... |
| 355 | `0x434d6f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cda, 4)` | Type cast without changing bit representation |
| | | | | | |
| 356 | `0x434d74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 357 | `0x434d76` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 358 | `0x434d76` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 359 | `0x434d79` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 360 | `0x434d79` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 361 | `0x434da5` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 362 | `0x434da5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x434da5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| 364 | `0x434da5` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x1942, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 365 | `0x434db3` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 366 | `0x434db3` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 367 | `0x434db3` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 368 | `0x434db6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 369 | `0x434dba` | **INT_ADD** | `(unique, 0x10000afa, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 370 | `0x434dba` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x2c, 1)` | Store value to memory address |
| 371 | `0x434dba` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified thro... |
| 372 | `0x434dba` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1909, 4)` | Indirect effect: value implicitly modified thro... |
| 373 | `0x434dba` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 374 | `0x434dc2` | **BRANCH** | `` | `(ram, 0x434d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 375 | `0x434dc6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 376 | `0x434dca` | **INT_ADD** | `(unique, 0x10000cd6, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 377 | `0x434dca` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x3, 1)` | Store value to memory address |
| 378 | `0x434dca` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 379 | `0x434dca` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1a44, 4)` | Indirect effect: value implicitly modified thro... |
| 380 | `0x434dca` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cd6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 381 | `0x434dd2` | **BRANCH** | `` | `(ram, 0x434d6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 382 | `0x434dd4` | **INT_ADD** | `(unique, 0x10000b0e, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 383 | `0x434dd4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 384 | `0x434dd4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b0e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 385 | `0x434dda` | **INT_ADD** | `(unique, 0x10000b12, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 386 | `0x434dda` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x10, 1)` | Store value to memory address |
| 387 | `0x434dda` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 388 | `0x434dda` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x197f, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x434dda` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b12, 4)` | Type cast without changing bit representation |
| | | | | | |
| 390 | `0x434de1` | **INT_ADD** | `(unique, 0x10000b16, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 391 | `0x434de1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 392 | `0x434de1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b16, 4)` | Type cast without changing bit representation |
| | | | | | |
| 393 | `0x434de4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 394 | `0x434de6` | **CBRANCH** | `` | `(ram, 0x434ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 395 | `0x434de8` | **INT_ADD** | `(unique, 0x10000b1a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 396 | `0x434de8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b1a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x434deb` | **BRANCH** | `` | `(ram, 0x434df0, 1)` | Unconditional jump to target address |
| | | | | | |
| 398 | `0x434ded` | **INT_ADD** | `(unique, 0x10000b1e, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 399 | `0x434ded` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 400 | `0x434ded` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 401 | `0x434ded` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 402 | `0x434ded` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000b1e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 403 | `0x434df0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 404 | `0x434df0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4), (unique, 0x6600,...` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x434df0` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x434df0` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 407 | `0x434df2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 408 | `0x434df2` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 409 | `0x434df5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 410 | `0x434df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x434e21` | **CALL** | `` | `(ram, 0x433280, 8), (stack, 0x4, 4), (const, 0x0, 4), (un...` | Direct function call |
| 412 | `0x434e21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x434e21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| 414 | `0x434e21` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(unique, 0x17200, 4), (const, 0x18d7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x434e2f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 416 | `0x434e2f` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 417 | `0x434e2f` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 418 | `0x434e30` | **INT_ADD** | `(unique, 0x10000afe, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 419 | `0x434e30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 420 | `0x434e30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000afe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 421 | `0x434e36` | **INT_ADD** | `(unique, 0x10000b02, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 422 | `0x434e36` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x12, 1)` | Store value to memory address |
| 423 | `0x434e36` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1969, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x434e36` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1969, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x434e36` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b02, 4)` | Type cast without changing bit representation |
| | | | | | |
| 426 | `0x434e3d` | **INT_ADD** | `(unique, 0x10000b06, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 427 | `0x434e3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 428 | `0x434e3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b06, 4)` | Type cast without changing bit representation |
| | | | | | |
| 429 | `0x434e40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 430 | `0x434e42` | **CBRANCH** | `` | `(ram, 0x434ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 431 | `0x434e44` | **INT_ADD** | `(unique, 0x10000b0a, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 432 | `0x434e44` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b0a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 433 | `0x434e47` | **BRANCH** | `` | `(ram, 0x434df0, 1)` | Unconditional jump to target address |
| | | | | | |
| 434 | `0x434e49` | **INT_ADD** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xdc, 1)` | Integer addition |
| | | | | | |
| 435 | `0x434e4b` | **INT_ADD** | `(unique, 0x10000aea, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 436 | `0x434e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 1)` | Store value to memory address |
| 437 | `0x434e4b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x434e4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1892, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x434e4b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 440 | `0x434e51` | **INT_ADD** | `(unique, 0x10000aee, 4)` | `(stack, 0x4, 4), (const, 0x41c, 4)` | Integer addition |
| 441 | `0x434e51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 442 | `0x434e51` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000aee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x434e57` | **INT_ADD** | `(unique, 0x10000af2, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 444 | `0x434e57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x434e57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 446 | `0x434e5a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 447 | `0x434e5c` | **CBRANCH** | `` | `(ram, 0x434ded, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 448 | `0x434e5e` | **INT_ADD** | `(unique, 0x10000af6, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 449 | `0x434e5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000af6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 450 | `0x434e61` | **BRANCH** | `` | `(ram, 0x434df0, 1)` | Unconditional jump to target address |
| | | | | | |
| 451 | `0x434e63` | **INT_ADD** | `(unique, 0x10000b3e, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 452 | `0x434e63` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 453 | `0x434e63` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b3e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 454 | `0x434e6d` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000423, 2)` | Zero-extend integer to a larger bit-width |
| 455 | `0x434e6d` | **INT_RIGHT** | `(unique, 0x10000423, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 456 | `0x434e70` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 457 | `0x434e70` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009b8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 458 | `0x434e70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b42, 4)` | Load value from memory address |
| 459 | `0x434e70` | **PTRSUB** | `(unique, 0x100009b8, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 460 | `0x434e70` | **CAST** | `(unique, 0x10000b42, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 461 | `0x434e77` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 462 | `0x434e79` | **CBRANCH** | `` | `(ram, 0x43573c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x434e7f` | **INT_ADD** | `(unique, 0x10000b46, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 464 | `0x434e7f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 465 | `0x434e7f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b46, 4)` | Type cast without changing bit representation |
| | | | | | |
| 466 | `0x434e86` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x10000425, 2)` | Zero-extend integer to a larger bit-width |
| 467 | `0x434e86` | **INT_RIGHT** | `(unique, 0x10000425, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 468 | `0x434e89` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 469 | `0x434e89` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009bc, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 470 | `0x434e89` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b4a, 4)` | Load value from memory address |
| 471 | `0x434e89` | **PTRSUB** | `(unique, 0x100009bc, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 472 | `0x434e89` | **CAST** | `(unique, 0x10000b4a, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 473 | `0x434e90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 474 | `0x434e92` | **CBRANCH** | `` | `(ram, 0x43573c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 475 | `0x434eb0` | **CALL** | `(unique, 0x10000b4e, 10)` | `(ram, 0x44db00, 8)` | Direct function call |
| 476 | `0x434eb0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 477 | `0x434eb0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x875, 4)` | Indirect effect: value implicitly modified thro... |
| 478 | `0x434eb0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000b4e, 10)` | Type cast without changing bit representation |
| | | | | | |
| 479 | `0x434eb5` | **INT_ADD** | `(unique, 0x10000b58, 4)` | `(stack, 0x4, 4), (const, 0x3b7, 4)` | Integer addition |
| 480 | `0x434eb5` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 481 | `0x434eb5` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 482 | `0x434eb5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b58, 4)` | Type cast without changing bit representation |
| | | | | | |
| 483 | `0x434ebc` | **INT_ADD** | `(unique, 0x10000b5c, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 484 | `0x434ebc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 485 | `0x434ebc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b5c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 486 | `0x434ebf` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 487 | `0x434ec5` | **INT_ADD** | `(unique, 0x10000b60, 4)` | `(stack, 0x4, 4), (const, 0x3a4, 4)` | Integer addition |
| 488 | `0x434ec5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 489 | `0x434ec5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b60, 4)` | Type cast without changing bit representation |
| | | | | | |
| 490 | `0x434ecc` | **INT_ADD** | `(unique, 0x10000b64, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 491 | `0x434ecc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b64, 4)` | Type cast without changing bit representation |
| | | | | | |
| 492 | `0x434ecf` | **INT2FLOAT** | `(unique, 0xb2d00, 10)` | `(register, 0x4, 4)` | P-code operation |
| 493 | `0x434ecf` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2d00, 10)` | Floating-point addition |
| | | | | | |
| 494 | `0x434ed3` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x40accccd, 4)` | P-code operation |
| 495 | `0x434ed3` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 496 | `0x434ed9` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| | | | | | |
| 497 | `0x434edd` | **CBRANCH** | `` | `(ram, 0x434ee2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 498 | `0x434edf` | **INT_ADD** | `(unique, 0x10000b68, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 499 | `0x434edf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b68, 4)` | Type cast without changing bit representation |
| | | | | | |
| 500 | `0x434ee2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 501 | `0x434ee2` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 502 | `0x434ee7` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 503 | `0x434eec` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 504 | `0x434eef` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x10000433, 2)` | Zero-extend integer to a larger bit-width |
| 505 | `0x434eef` | **INT_RIGHT** | `(unique, 0x10000433, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 506 | `0x434ef2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 507 | `0x434ef4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 508 | `0x434ef4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009e0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 509 | `0x434ef4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b6c, 4)` | Load value from memory address |
| 510 | `0x434ef4` | **PTRSUB** | `(unique, 0x100009e0, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 511 | `0x434ef4` | **CAST** | `(unique, 0x10000b6c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 512 | `0x434efb` | **INT_ADD** | `(unique, 0x10000b70, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 513 | `0x434efb` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 514 | `0x434efb` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 515 | `0x434efb` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000b70, 4)` | Type cast without changing bit representation |
| | | | | | |
| 516 | `0x434f03` | **INT2FLOAT** | `(unique, 0x100004d5, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 517 | `0x434f07` | **FLOAT_MULT** | `(unique, 0x10000439, 4)` | `(unique, 0x100004d5, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 518 | `0x434f11` | **FLOAT_MULT** | `(unique, 0x100004c9, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012e, 4)` | Floating-point multiplication |
| | | | | | |
| 519 | `0x434f15` | **FLOAT_ADD** | `(unique, 0x10000441, 4)` | `(unique, 0x100004c9, 4), (unique, 0x10000439, 4)` | Floating-point addition |
| | | | | | |
| 520 | `0x434f17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| 521 | `0x434f17` | **FLOAT_SUB** | `(unique, 0x10000449, 4)` | `(unique, 0x10000441, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 522 | `0x434f19` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 523 | `0x434f1c` | **CBRANCH** | `` | `(ram, 0x434f21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 524 | `0x434f1e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 525 | `0x434f21` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| 526 | `0x434f21` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 527 | `0x434f26` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 528 | `0x434f2b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 529 | `0x434f2e` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x100004e1, 2)` | Zero-extend integer to a larger bit-width |
| 530 | `0x434f2e` | **INT_RIGHT** | `(unique, 0x100004e1, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 531 | `0x434f31` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 532 | `0x434f31` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009e4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 533 | `0x434f31` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b74, 4)` | Load value from memory address |
| 534 | `0x434f31` | **PTRSUB** | `(unique, 0x100009e4, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 535 | `0x434f31` | **CAST** | `(unique, 0x10000b74, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 536 | `0x434f38` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer addition |
| 537 | `0x434f38` | **INT_ADD** | `(unique, 0x10000b78, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 538 | `0x434f38` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 539 | `0x434f38` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 540 | `0x434f38` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b78, 4)` | Type cast without changing bit representation |
| | | | | | |
| 541 | `0x434f41` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 542 | `0x434f44` | **INT2FLOAT** | `(unique, 0x100004b9, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 543 | `0x434f48` | **INT_ADD** | `(unique, 0x10000b7c, 4)` | `(stack, 0x4, 4), (const, 0x3b6, 4)` | Integer addition |
| 544 | `0x434f48` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 545 | `0x434f48` | **INT_SEXT** | `(register, 0x14, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 546 | `0x434f48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b7c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 547 | `0x434f4f` | **FLOAT_MULT** | `(unique, 0x100004b1, 4)` | `(unique, 0x100004b9, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| | | | | | |
| 548 | `0x434f59` | **FLOAT_MULT** | `(unique, 0x100004a1, 4)` | `(unique, 0xa900, 4), (unique, 0x1000011e, 4)` | Floating-point multiplication |
| | | | | | |
| 549 | `0x434f5d` | **FLOAT_SUB** | `(unique, 0x1000049d, 4)` | `(unique, 0x100004b1, 4), (unique, 0x100004a1, 4)` | Floating-point subtraction |
| | | | | | |
| 550 | `0x434f5f` | **INT_ADD** | `(unique, 0x10000b80, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer addition |
| 551 | `0x434f5f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 552 | `0x434f5f` | **FLOAT_SUB** | `(unique, 0x1000048d, 4)` | `(unique, 0x1000049d, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 553 | `0x434f5f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000b80, 4)` | Type cast without changing bit representation |
| | | | | | |
| 554 | `0x434f62` | **INT_ADD** | `(unique, 0x10000b84, 4)` | `(stack, 0x4, 4), (const, 0x3b5, 4)` | Integer addition |
| 555 | `0x434f62` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 556 | `0x434f62` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 557 | `0x434f62` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 558 | `0x434f71` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 559 | `0x434f76` | **FLOAT_MULT** | `(unique, 0x10000485, 4)` | `(unique, 0x1000048d, 4), (unique, 0x1000048d, 4)` | Floating-point multiplication |
| | | | | | |
| 560 | `0x434f78` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 561 | `0x434f7d` | **FLOAT_MULT** | `(unique, 0x10000465, 4)` | `(unique, 0x10000449, 4), (unique, 0x10000449, 4)` | Floating-point multiplication |
| | | | | | |
| 562 | `0x434f7f` | **FLOAT_ADD** | `(unique, 0x10000469, 4)` | `(unique, 0x10000465, 4), (unique, 0x10000485, 4)` | Floating-point addition |
| | | | | | |
| 563 | `0x434f81` | **FLOAT_SQRT** | `(unique, 0x10000471, 4)` | `(unique, 0x10000469, 4)` | Floating-point square root |
| | | | | | |
| 564 | `0x434f83` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x100004eb, 2)` | Zero-extend integer to a larger bit-width |
| 565 | `0x434f83` | **INT_RIGHT** | `(unique, 0x100004eb, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 566 | `0x434f86` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 567 | `0x434f86` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009e8, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 568 | `0x434f86` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b88, 4)` | Load value from memory address |
| 569 | `0x434f86` | **PTRSUB** | `(unique, 0x100009e8, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 570 | `0x434f86` | **CAST** | `(unique, 0x10000b88, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 571 | `0x434f8d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer addition |
| 572 | `0x434f8d` | **INT_ADD** | `(unique, 0x10000b8c, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 573 | `0x434f8d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 574 | `0x434f8d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 575 | `0x434f8d` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b8c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 576 | `0x434f9a` | **INT2FLOAT** | `(unique, 0x10000515, 4)` | `(register, 0x1c, 4)` | P-code operation |
| | | | | | |
| 577 | `0x434fa2` | **INT2FLOAT** | `(unique, 0x10000519, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 578 | `0x434fa6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 579 | `0x434fab` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 580 | `0x434fb0` | **FLOAT_MULT** | `(unique, 0x100004f1, 4)` | `(unique, 0x10000519, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 581 | `0x434fb6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 582 | `0x434fb9` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000525, 2)` | Zero-extend integer to a larger bit-width |
| 583 | `0x434fb9` | **INT_RIGHT** | `(unique, 0x10000525, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 584 | `0x434fbc` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 585 | `0x434fbc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009ec, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 586 | `0x434fbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b90, 4)` | Load value from memory address |
| 587 | `0x434fbc` | **PTRSUB** | `(unique, 0x100009ec, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 588 | `0x434fbc` | **CAST** | `(unique, 0x10000b90, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 589 | `0x434fc3` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 590 | `0x434fc3` | **INT_ADD** | `(unique, 0x10000b94, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 591 | `0x434fc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 592 | `0x434fc3` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 593 | `0x434fc3` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000b94, 4)` | Type cast without changing bit representation |
| | | | | | |
| 594 | `0x434fc8` | **INT_ADD** | `(unique, 0x10000b98, 4)` | `(stack, 0x4, 4), (const, 0x3a6, 4)` | Integer addition |
| 595 | `0x434fc8` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 596 | `0x434fc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000b98, 4)` | Type cast without changing bit representation |
| | | | | | |
| 597 | `0x434fd3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 598 | `0x434fd6` | **FLOAT_MULT** | `(unique, 0x100004f5, 4)` | `(unique, 0x100004f1, 4), (unique, 0x10000515, 4)` | Floating-point multiplication |
| | | | | | |
| 599 | `0x434fdc` | **INT2FLOAT** | `(unique, 0x10000511, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 600 | `0x434fe6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 601 | `0x434feb` | **FLOAT_MULT** | `(unique, 0x10000509, 4)` | `(unique, 0x10000511, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 602 | `0x434ff1` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 603 | `0x434ff4` | **INT_ZEXT** | `(register, 0x14, 4)` | `(unique, 0x1000052f, 2)` | Zero-extend integer to a larger bit-width |
| 604 | `0x434ff4` | **INT_RIGHT** | `(unique, 0x1000052f, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 605 | `0x434ff7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x14, 4), (const, 0x4, 4)` | Integer multiplication |
| 606 | `0x434ff7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009f0, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 607 | `0x434ff7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000b9c, 4)` | Load value from memory address |
| 608 | `0x434ff7` | **PTRSUB** | `(unique, 0x100009f0, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 609 | `0x434ff7` | **CAST** | `(unique, 0x10000b9c, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 610 | `0x434ffe` | **FLOAT_MULT** | `(unique, 0x10000505, 4)` | `(unique, 0x10000509, 4), (unique, 0x10000515, 4)` | Floating-point multiplication |
| | | | | | |
| 611 | `0x435000` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 612 | `0x435000` | **INT_ADD** | `(unique, 0x10000ba0, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 613 | `0x435000` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 614 | `0x435000` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 615 | `0x435000` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ba0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 616 | `0x43500b` | **INT2FLOAT** | `(unique, 0x10000559, 4)` | `(register, 0x14, 4)` | P-code operation |
| | | | | | |
| 617 | `0x435013` | **INT2FLOAT** | `(unique, 0x1000055d, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 618 | `0x435017` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 619 | `0x43501c` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x3ff, 4)` | Bitwise AND |
| | | | | | |
| 620 | `0x435021` | **FLOAT_MULT** | `(unique, 0x10000535, 4)` | `(unique, 0x1000055d, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 621 | `0x435027` | **INT_ZEXT** | `(register, 0x1c, 4)` | `(unique, 0x10000561, 2)` | Zero-extend integer to a larger bit-width |
| 622 | `0x435027` | **INT_RIGHT** | `(unique, 0x10000561, 2)` | `(unique, 0x17100, 2), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 623 | `0x43502a` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xe, 4)` | Integer multiplication |
| | | | | | |
| 624 | `0x43502d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x1c, 4), (const, 0x4, 4)` | Integer multiplication |
| 625 | `0x43502d` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100009f4, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 626 | `0x43502d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000ba4, 4)` | Load value from memory address |
| 627 | `0x43502d` | **PTRSUB** | `(unique, 0x100009f4, 4)` | `(const, 0x0, 4), (const, 0x96f974, 4)` | Pointer subtraction or struct field offset access |
| 628 | `0x43502d` | **CAST** | `(unique, 0x10000ba4, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 629 | `0x435034` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer addition |
| 630 | `0x435034` | **INT_ADD** | `(unique, 0x10000ba8, 4)` | `(unique, 0x7100, 4), (register, 0x0, 4)` | Integer addition |
| 631 | `0x435034` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 632 | `0x435034` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 633 | `0x435034` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000ba8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 634 | `0x43503d` | **FLOAT_MULT** | `(unique, 0x10000539, 4)` | `(unique, 0x10000535, 4), (unique, 0x10000559, 4)` | Floating-point multiplication |
| | | | | | |
| 635 | `0x435043` | **INT2FLOAT** | `(unique, 0x10000555, 4)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 636 | `0x435047` | **FLOAT_MULT** | `(unique, 0x1000054d, 4)` | `(unique, 0x10000555, 4), (const, 0x3c23d70a, 4)` | Floating-point multiplication |
| | | | | | |
| 637 | `0x43504d` | **FLOAT_MULT** | `(unique, 0x10000549, 4)` | `(unique, 0x1000054d, 4), (unique, 0x10000559, 4)` | Floating-point multiplication |
| | | | | | |

---

[Next part →](pcode_2.md)