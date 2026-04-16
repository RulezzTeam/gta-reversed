# P-code Listing: `FUN_00680a9c`

> **Function:** `FUN_00680a9c` | **Entry:** `0x680a9c` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_006803a0` | `0x6803a0` | — | [method.md](../FUN_006803a0_0x6803a0/method.md) | No |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |
| float | float | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680a9c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x36, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x680a9f` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x680aa5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x680aa8` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x680ab0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 5 | `0x680ab0` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 6 | `0x680ab5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x680ab5` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 8 | `0x680ab7` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x680ac2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x680ac4` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x680ac4` | **COPY** | `(unique, 0x100000fc, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x680aca` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x1c, 4), (const, 0x4c, 4)` | Integer addition |
| 13 | `0x680aca` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x680aca` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x680acd` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 16 | `0x680acd` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xbe4ccccd, 4)` | Floating-point less-than |
| 17 | `0x680acd` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xbe4ccccd, 4)` | Floating-point equality comparison |
| 18 | `0x680acd` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000e4, 2), (const, 0x8, 4)` | Left bit shift |
| 19 | `0x680acd` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x680acd` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 21 | `0x680acd` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 22 | `0x680acd` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 23 | `0x680acd` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 24 | `0x680acd` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 25 | `0x680acd` | **INT_ZEXT** | `(unique, 0x100000e4, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 26 | `0x680ad3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000104, 2)` | Zero-extend integer to a larger bit-width |
| 27 | `0x680ad3` | **CAST** | `(unique, 0x10000104, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x680ad5` | **INT_EQUAL** | `(unique, 0x100000cf, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x680ad8` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (unique, 0x100000ec, 1)` | Conditional branch based on boolean condition |
| 30 | `0x680ad8` | **BOOL_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000ed, 1), (unique, 0x100000cf, 1)` | Boolean AND |
| 31 | `0x680ad8` | **BOOL_NEGATE** | `(unique, 0x100000ed, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 32 | `0x680ade` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x1c, 4), (const, 0x48, 4)` | Integer addition |
| 33 | `0x680ade` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x680ade` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x680ae1` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x1c, 4), (const, 0x44, 4)` | Integer addition |
| 36 | `0x680ae1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x680ae1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x680ae6` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x680aea` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 40 | `0x680aec` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000068, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x680aee` | **FLOAT_SQRT** | `(unique, 0x10000050, 4)` | `(unique, 0x10000048, 4)` | Floating-point square root |
| | | | | | |
| 42 | `0x680af4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000050, 4)` | Test whether floating-point value is NaN |
| 43 | `0x680af4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000050, 4), (const, 0x3d4ccccd, 4)` | Floating-point less-than |
| 44 | `0x680af4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000050, 4), (const, 0x3d4ccccd, 4)` | Floating-point equality comparison |
| 45 | `0x680af4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x100000e6, 2), (const, 0x8, 4)` | Left bit shift |
| 46 | `0x680af4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 47 | `0x680af4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 48 | `0x680af4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 49 | `0x680af4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x680af4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 51 | `0x680af4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 52 | `0x680af4` | **INT_ZEXT** | `(unique, 0x100000e6, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 53 | `0x680afa` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000010e, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x680afa` | **CAST** | `(unique, 0x1000010e, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x680afc` | **INT_EQUAL** | `(unique, 0x100000db, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x680aff` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 57 | `0x680aff` | **BOOL_AND** | `(unique, 0x100000ef, 1)` | `(unique, 0x100000f0, 1), (unique, 0x100000db, 1)` | Boolean AND |
| 58 | `0x680aff` | **BOOL_NEGATE** | `(unique, 0x100000f0, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 59 | `0x680b05` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 60 | `0x680b05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x680b05` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x680b08` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x680b0a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 64 | `0x680b0c` | **CBRANCH** | `` | `(ram, 0x680b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 65 | `0x680b0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x680b10` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 67 | `0x680b10` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x680b10` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 69 | `0x680b10` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x680b10` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x680b13` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xf0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 72 | `0x680b18` | **CBRANCH** | `` | `(ram, 0x680b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x680b1a` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x680b1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x680b1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x680b1d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 77 | `0x680b1f` | **CBRANCH** | `` | `(ram, 0x680b2c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x680b21` | **INT_ADD** | `(unique, 0x1000011c, 4)` | `(unique, 0x17200, 4), (const, 0xe, 4)` | Integer addition |
| 79 | `0x680b21` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x680b21` | **COPY** | `(unique, 0x100000f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 81 | `0x680b21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x680b24` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 83 | `0x680b26` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x680b2c` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4), (unique, 0x17200,...` | SSA phi-node: merge values from multiple contro... |
| 85 | `0x680b2c` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 86 | `0x680b32` | **INT_ADD** | `(unique, 0x10000120, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 87 | `0x680b32` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 88 | `0x680b3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6803a0, 8)` | Direct function call |
| 89 | `0x680b3b` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x680b47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 91 | `0x680b49` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x60, 4), (register, 0x0, 4)` | Store value to memory address |
| 92 | `0x680b49` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 93 | `0x680b4b` | **CBRANCH** | `` | `(ram, 0x680be8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x680b54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x571b70, 8), (stack, 0x60, 4)` | Direct function call |
| 95 | `0x680b54` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x680b59` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x680b62` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 98 | `0x680b62` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 99 | `0x680be8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 100 | `0x680beb` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 101 | `0x680beb` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0xc47a0000, 4)` | Floating-point less-than |
| 102 | `0x680beb` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0xa900, 4), (const, 0xc47a0000, 4)` | Floating-point equality comparison |
| 103 | `0x680beb` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x680beb` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 105 | `0x680beb` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(unique, 0x52b00, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x680beb` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 107 | `0x680beb` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 108 | `0x680beb` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x680beb` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 110 | `0x680beb` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 111 | `0x680bf1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000124, 2)` | Zero-extend integer to a larger bit-width |
| 112 | `0x680bf1` | **CAST** | `(unique, 0x10000124, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x680bf6` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 114 | `0x680bf8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 115 | `0x680bfa` | **CBRANCH** | `` | `(ram, 0x680c00, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x680bfc` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0xc, 4), (const, 0xe, 4)` | Integer addition |
| 117 | `0x680bfc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 118 | `0x680bfc` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x680bfc` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x680c00` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 121 | `0x680c00` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x680c00` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 123 | `0x680c09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x680c09` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_OR** | Bitwise OR |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **CALLIND** | Indirect (virtual/computed) function call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_AND** | Bitwise AND |
| **RETURN** | Return from current function |