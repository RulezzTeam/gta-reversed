# P-code Listing: `__trandisp1`

> **Function:** `__trandisp1` | **Entry:** `0x828cc0` | **Total ops:** 71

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
| float10 | float10 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x828cc0` | **INT_ADD** | `(unique, 0x1000001e, 4)` | `(register, 0x8, 4), (const, 0xe, 4)` | Integer addition |
| 1 | `0x828cc0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x828cc0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 3 | `0x828cc0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000001e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x828cc4` | **CBRANCH** | `` | `(ram, 0x828cd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x828cc6` | **INT_ADD** | `(unique, 0x10000022, 4)` | `(register, 0x14, 4), (const, 0xffffff5c, 4)` | Integer addition |
| 6 | `0x828cc6` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 7 | `0x828cc6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x828ccd` | **SUBPIECE** | `(register, 0xd, 1)` | `(unique, 0x1000001c, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 9 | `0x828ccd` | **INT_RIGHT** | `(unique, 0x1000001c, 2)` | `(unique, 0x10000026, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 10 | `0x828ccd` | **CAST** | `(unique, 0x10000026, 2)` | `(unique, 0x17100, 2)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x828cd0` | **INT_OR** | `(register, 0xd, 1)` | `(unique, 0x10000014, 1), (const, 0x2, 1)` | Bitwise OR |
| 12 | `0x828cd0` | **INT_AND** | `(unique, 0x10000014, 1)` | `(register, 0xd, 1), (const, 0xfe, 1)` | Bitwise AND |
| | | | | | |
| 13 | `0x828cd3` | **INT_ZEXT** | `(register, 0xd, 3)` | `(register, 0xd, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x828cd3` | **PIECE** | `(register, 0xc, 4)` | `(register, 0xd, 3), (const, 0x3f, 1)` | Concatenate two values into a larger one |
| 15 | `0x828cd3` | **SUBPIECE** | `(register, 0xc, 2)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 16 | `0x828cd5` | **BRANCH** | `` | `(ram, 0x828cdb, 1)` | Unconditional jump to target address |
| | | | | | |
| 17 | `0x828cd7` | **COPY** | `(register, 0xc, 2)` | `(const, 0x133f, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x828cdb` | **INT_ADD** | `(unique, 0x10000028, 4)` | `(register, 0x14, 4), (const, 0xffffff5e, 4)` | Integer addition |
| 19 | `0x828cdb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0xc, 2)` | Store value to memory address |
| 20 | `0x828cdb` | **MULTIEQUAL** | `(register, 0xc, 2)` | `(register, 0xc, 2), (register, 0xc, 2)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x828cdb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 22 | `0x828ced` | **INT2FLOAT** | `(unique, 0xc2600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 23 | `0x828ced` | **FLOAT_NAN** | `(register, 0x1090, 1)` | `(register, 0x1100, 10)` | Test whether floating-point value is NaN |
| 24 | `0x828ced` | **FLOAT_LESS** | `(register, 0x1091, 1)` | `(register, 0x1100, 10), (unique, 0xc2600, 10)` | Floating-point less-than |
| 25 | `0x828ced` | **FLOAT_NOTEQUAL** | `(register, 0x1092, 1)` | `(register, 0x1100, 10), (unique, 0xc2600, 10)` | Floating-point inequality comparison |
| 26 | `0x828ced` | **FLOAT_EQUAL** | `(register, 0x1093, 1)` | `(register, 0x1100, 10), (unique, 0xc2600, 10)` | Floating-point equality comparison |
| 27 | `0x828ced` | **INT_ZEXT** | `(unique, 0xc2b00, 2)` | `(register, 0x1090, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x828ced` | **INT_LEFT** | `(unique, 0xc2c00, 2)` | `(unique, 0xc2b00, 2), (const, 0x8, 4)` | Left bit shift |
| 29 | `0x828ced` | **INT_ZEXT** | `(unique, 0xc2d00, 2)` | `(register, 0x1091, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x828ced` | **INT_LEFT** | `(unique, 0xc2e00, 2)` | `(unique, 0xc2d00, 2), (const, 0x9, 4)` | Left bit shift |
| 31 | `0x828ced` | **INT_OR** | `(unique, 0xc2f00, 2)` | `(unique, 0xc2c00, 2), (unique, 0xc2e00, 2)` | Bitwise OR |
| 32 | `0x828ced` | **INT_ZEXT** | `(unique, 0xc3000, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x828ced` | **INT_LEFT** | `(unique, 0xc3100, 2)` | `(unique, 0xc3000, 2), (const, 0xa, 4)` | Left bit shift |
| 34 | `0x828ced` | **INT_OR** | `(unique, 0xc3200, 2)` | `(unique, 0xc2f00, 2), (unique, 0xc3100, 2)` | Bitwise OR |
| 35 | `0x828ced` | **INT_ZEXT** | `(unique, 0xc3300, 2)` | `(register, 0x1093, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x828ced` | **INT_LEFT** | `(unique, 0xc3400, 2)` | `(unique, 0xc3300, 2), (const, 0xe, 4)` | Left bit shift |
| 37 | `0x828ced` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0xc3200, 2), (unique, 0xc3400, 2)` | Bitwise OR |
| | | | | | |
| 38 | `0x828cef` | **INT_ADD** | `(unique, 0x1000002c, 4)` | `(register, 0x14, 4), (const, 0xffffff6c, 4)` | Integer addition |
| 39 | `0x828cef` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 4)` | Store value to memory address |
| 40 | `0x828cef` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 41 | `0x828cf5` | **INT_ADD** | `(unique, 0x10000030, 4)` | `(register, 0x14, 4), (const, 0xffffff60, 4)` | Integer addition |
| 42 | `0x828cf5` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x10a2...` | Store value to memory address |
| 43 | `0x828cf5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x828cfc` | **INT_ADD** | `(unique, 0x10000034, 4)` | `(register, 0x14, 4), (const, 0xffffff70, 4)` | Integer addition |
| 45 | `0x828cfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x828cfc` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x828d04` | **INT_ADD** | `(unique, 0x10000038, 4)` | `(register, 0x14, 4), (const, 0xffffff61, 4)` | Integer addition |
| 48 | `0x828d04` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x828d04` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x828d0a` | **INT_LEFT** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x1, 4)` | Left bit shift |
| | | | | | |
| 51 | `0x828d0c` | **INT_SRIGHT** | `(register, 0x4, 1)` | `(unique, 0x1000003c, 1), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 52 | `0x828d0c` | **CAST** | `(unique, 0x1000003c, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x828d0e` | **INT_SLESS** | `(register, 0x200, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 54 | `0x828d0e` | **CAST** | `(unique, 0x1000003d, 1)` | `(register, 0x4, 1)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x828d12` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x10000012, 1), (register, 0x200, 1)` | Bitwise OR |
| 56 | `0x828d12` | **INT_LEFT** | `(unique, 0x10000012, 1)` | `(unique, 0x10000017, 1), (const, 0x1, 4)` | Left bit shift |
| 57 | `0x828d12` | **INT_AND** | `(unique, 0x10000017, 1)` | `(register, 0x4, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 58 | `0x828d14` | **INT_ZEXT** | `(unique, 0xb0400, 4)` | `(unique, 0x1000003e, 1)` | Zero-extend integer to a larger bit-width |
| 59 | `0x828d14` | **PTRADD** | `(unique, 0xb0300, 4)` | `(unique, 0x10000018, 4), (unique, 0xb0400, 4), (const, 0x...` | Pointer arithmetic with element-size scaling |
| 60 | `0x828d14` | **LOAD** | `(register, 0x0, 1)` | `(const, 0x1a1, 4), (unique, 0xb0300, 4)` | Load value from memory address |
| 61 | `0x828d14` | **PTRSUB** | `(unique, 0x10000018, 4)` | `(const, 0x0, 4), (const, 0x8e314c, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x828d14` | **CAST** | `(unique, 0x1000003e, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x828d15` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x1000003f, 1)` | Sign-extend integer to a larger bit-width |
| 64 | `0x828d15` | **CAST** | `(unique, 0x1000003f, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x828d20` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 66 | `0x828d22` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(register, 0xc, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x828d22` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 68 | `0x828d25` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| 69 | `0x828d25` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 70 | `0x828d25` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PIECE** | Concatenate two values into a larger one |
| **BRANCH** | Unconditional jump to target address |
| **COPY** | Direct copy/assignment of a value |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT2FLOAT** | P-code operation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_SLESS** | Signed integer less-than (<) |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **CALLIND** | Indirect (virtual/computed) function call |
| **RETURN** | Return from current function |