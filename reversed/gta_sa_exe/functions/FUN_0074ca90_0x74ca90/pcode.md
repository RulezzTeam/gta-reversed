# P-code Listing: `FUN_0074ca90`

> **Function:** `FUN_0074ca90` | **Entry:** `0x74ca90` | **Total ops:** 299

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
| `FUN_0074e1b0` | `0x74e1b0` | — | [method.md](../FUN_0074e1b0_0x74e1b0/method.md) | No |
| `FUN_0074c310` | `0x74c310` | — | [method.md](../FUN_0074c310_0x74c310/method.md) | No |
| `FUN_0074e150` | `0x74e150` | — | [method.md](../FUN_0074e150_0x74e150/method.md) | No |
| `FUN_008086e0` | `0x8086e0` | — | [method.md](../FUN_008086e0_0x8086e0/method.md) | No |
| `FUN_008088d0` | `0x8088d0` | — | [method.md](../FUN_008088d0_0x8088d0/method.md) | No |
| `FUN_00808820` | `0x808820` | — | [method.md](../FUN_00808820_0x808820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| undefined4 | undefined4 | — |
| undefined1 * | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74ca9d` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x74ca9f` | **CBRANCH** | `` | `(ram, 0x74cca5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x74caaa` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(const, 0xffff, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 3 | `0x74caaa` | **CBRANCH** | `` | `(ram, 0x74cc85, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x74cab0` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 5 | `0x74cab4` | **CBRANCH** | `` | `(ram, 0x74cca5, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x74cacb` | **INT_AND** | `(unique, 0xade00, 4)` | `(stack, 0xc, 4), (const, 0xff0000, 4)` | Bitwise AND |
| 7 | `0x74cacb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x74cad1` | **CBRANCH** | `` | `(ram, 0x74cae0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 9 | `0x74cad1` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 10 | `0x74cad5` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x100000f3, 4), (const, 0xff, 4)` | Bitwise AND |
| 11 | `0x74cad5` | **INT_RIGHT** | `(unique, 0x100000f3, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 12 | `0x74cadb` | **BRANCH** | `` | `(ram, 0x74cc5a, 1)` | Unconditional jump to target address |
| | | | | | |
| 13 | `0x74cae0` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x10000120, 1)` | Signed integer less-than (<) |
| 14 | `0x74cae0` | **CAST** | `(unique, 0x10000120, 1)` | `(register, 0xc, 1)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x74cae2` | **CBRANCH** | `` | `(ram, 0x74cc52, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x74cae8` | **COPY** | `(register, 0x14, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x74caed` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x74caf2` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x1, 4), (register, 0x14, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 19 | `0x74caf4` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x74caf4` | **INT_2COMP** | `(unique, 0x1000004c, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 21 | `0x74caf6` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000004c, 4), (const, 0x80, 4)` | Bitwise AND |
| | | | | | |
| 22 | `0x74cafc` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0xc, 1), (const, 0x7b, 1)` | Bitwise AND |
| 23 | `0x74cafc` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x74cafc` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 25 | `0x74cafc` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 26 | `0x74cafe` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x74cb02` | **INT_AND** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (const, 0x1000000, 4)` | Bitwise AND |
| 28 | `0x74cb02` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x74cb10` | **CBRANCH** | `` | `(ram, 0x74cb32, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 30 | `0x74cb10` | **COPY** | `(unique, 0x10000110, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x74cb12` | **INT_NOTEQUAL** | `(unique, 0x1000005c, 1)` | `(unique, 0x100000cf, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x74cb12` | **INT_AND** | `(unique, 0x100000cf, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x74cb14` | **CBRANCH** | `` | `(ram, 0x74cb1d, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 34 | `0x74cb14` | **COPY** | `(unique, 0x10000114, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x74cb1a` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 36 | `0x74cb1a` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0x8d628c, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 37 | `0x74cb1d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000114, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x74cb1f` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 39 | `0x74cb1f` | **CBRANCH** | `` | `(ram, 0x74cb2b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x74cb23` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x14, 4), (stack, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 41 | `0x74cb28` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| 42 | `0x74cb28` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 43 | `0x74cb2b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 44 | `0x74cb2f` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer multiplication |
| 45 | `0x74cb2f` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| | | | | | |
| 46 | `0x74cb32` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000110, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x74cb3d` | **INT_ADD** | `(unique, 0x10000121, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Integer addition |
| 48 | `0x74cb3d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x74cb3d` | **CALLIND** | `(unique, 0x10000125, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4), (const, 0x3000...` | Indirect (virtual/computed) function call |
| 50 | `0x74cb3d` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 51 | `0x74cb3d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 52 | `0x74cb3d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified thro... |
| 53 | `0x74cb3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000121, 4)` | Type cast without changing bit representation |
| 54 | `0x74cb3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x74cb48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x74cb4a` | **CBRANCH** | `` | `(ram, 0x74cca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x74cb50` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x74cb54` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74e1b0, 8), (unique, 0x6600, 4)` | Direct function call |
| 59 | `0x74cb54` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x74cb54` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x74cb54` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 62 | `0x74cb5c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x74cb5e` | **CBRANCH** | `` | `(ram, 0x74cca5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x74cb64` | **PTRADD** | `(unique, 0x10000129, 4)` | `(register, 0x0, 4), (const, 0x34, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 65 | `0x74cb64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x74cb67` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x5c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 67 | `0x74cb67` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012d, 4), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x74cb67` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x74cb67` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x74cb67` | **CAST** | `(unique, 0x1000012d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x74cb6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x18, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 72 | `0x74cb6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000131, 4), (const, 0x0, 4)` | Store value to memory address |
| 73 | `0x74cb6a` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x74cb6a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x74cb6a` | **CAST** | `(unique, 0x10000131, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x74cb6d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 77 | `0x74cb6d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000135, 4), (const, 0x0, 4)` | Store value to memory address |
| 78 | `0x74cb6d` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x74cb6d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x74cb6d` | **CAST** | `(unique, 0x10000135, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x74cb70` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x58, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 82 | `0x74cb70` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000139, 4), (const, 0x0, 4)` | Store value to memory address |
| 83 | `0x74cb70` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x74cb70` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x74cb70` | **CAST** | `(unique, 0x10000139, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x74cb73` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xc, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 87 | `0x74cb73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000013d, 4), (const, 0x0, 2)` | Store value to memory address |
| 88 | `0x74cb73` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x74cb73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x74cb73` | **CAST** | `(unique, 0x1000013d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x74cb77` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x54, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 92 | `0x74cb77` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000141, 4), (const, 0x0, 4)` | Store value to memory address |
| 93 | `0x74cb77` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x74cb77` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x74cb77` | **CAST** | `(unique, 0x10000141, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 96 | `0x74cb7a` | **COPY** | `(register, 0x4, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 97 | `0x74cb83` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (const, 0x8, 1)` | Store value to memory address |
| 98 | `0x74cb83` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x74cb83` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x74cb86` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 101 | `0x74cb86` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 102 | `0x74cb86` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x74cb86` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x74cb8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 105 | `0x74cb8a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 106 | `0x74cb8a` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x74cb8a` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 108 | `0x74cb8e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 109 | `0x74cb8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 110 | `0x74cb8e` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x74cb8e` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x74cb92` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0xe, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 113 | `0x74cb92` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000145, 4), (const, 0x1, 2)` | Store value to memory address |
| 114 | `0x74cb92` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x74cb92` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x74cb92` | **CAST** | `(unique, 0x10000145, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 117 | `0x74cb98` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 118 | `0x74cb98` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000149, 4), (register, 0x...` | Store value to memory address |
| 119 | `0x74cb98` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x74cb98` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x74cb98` | **COPY** | `(unique, 0x10000118, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 122 | `0x74cb98` | **CAST** | `(unique, 0x10000149, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x74cb9b` | **INT_NOTEQUAL** | `(unique, 0x19300, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 124 | `0x74cb9b` | **CBRANCH** | `` | `(ram, 0x74cb9d, 1), (unique, 0x19300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x74cb9b` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x74cb9b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x0, 4)` | Store value to memory address |
| 127 | `0x74cb9b` | **BRANCH** | `` | `(ram, 0x74cb9b, 1)` | Unconditional jump to target address |
| 128 | `0x74cb9b` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x74cb9b` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000118, 4), (unique, 0x1000011c, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x74cb9b` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 131 | `0x74cb9b` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x74cb9b` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x74cb9b` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x74cb9b` | **PTRADD** | `(unique, 0x16b00, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 135 | `0x74cb9b` | **COPY** | `(unique, 0x1000011c, 4)` | `(unique, 0x16b00, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x74cba5` | **INT_AND** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf000000, 4)` | Bitwise AND |
| | | | | | |
| 137 | `0x74cbab` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 138 | `0x74cbab` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000014d, 4), (const, 0x0, 4)` | Store value to memory address |
| 139 | `0x74cbab` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x74cbab` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x74cbab` | **CAST** | `(unique, 0x1000014d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x74cbae` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 143 | `0x74cbae` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000151, 4), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x74cbae` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0x74cbae` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0x74cbae` | **CAST** | `(unique, 0x10000151, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x74cbb5` | **INT_OR** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 148 | `0x74cbbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 149 | `0x74cbbd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x10, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 150 | `0x74cbbd` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000155, 4), (stack, 0x8, 4)` | Store value to memory address |
| 151 | `0x74cbbd` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x74cbbd` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x74cbbd` | **CAST** | `(unique, 0x10000155, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 154 | `0x74cbc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 155 | `0x74cbc0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000159, 4), (register, 0x...` | Store value to memory address |
| 156 | `0x74cbc0` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x74cbc0` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x74cbc0` | **CAST** | `(unique, 0x10000159, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x74cbc3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 160 | `0x74cbc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000015d, 4), (stack, 0x4, 4)` | Store value to memory address |
| 161 | `0x74cbc3` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x74cbc3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified thro... |
| 163 | `0x74cbc3` | **CAST** | `(unique, 0x1000015d, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x74cbc6` | **CBRANCH** | `` | `(ram, 0x74cc20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 165 | `0x74cbd1` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (ram, 0x8d628c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 166 | `0x74cbd3` | **INT_NOTEQUAL** | `(unique, 0x100000e6, 1)` | `(unique, 0x100000f7, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x74cbd3` | **INT_AND** | `(unique, 0x100000f7, 4)` | `(stack, 0xc, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 168 | `0x74cbd6` | **CBRANCH** | `` | `(ram, 0x74cbe2, 1), (unique, 0x100000e6, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 169 | `0x74cbd8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 170 | `0x74cbda` | **CBRANCH** | `` | `(ram, 0x74cbe2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 171 | `0x74cbdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x30, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 172 | `0x74cbdc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000161, 4), (register, 0x...` | Store value to memory address |
| 173 | `0x74cbdc` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x74cbdc` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x74cbdc` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 176 | `0x74cbdf` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer multiplication |
| 177 | `0x74cbdf` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x6a00, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 178 | `0x74cbe2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0x74cbe2` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (unique, 0x6c00, 4)` | SSA phi-node: merge values from multiple contro... |
| 180 | `0x74cbe2` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4), (ram, 0x8d628c, 4)` | SSA phi-node: merge values from multiple contro... |
| 181 | `0x74cbe2` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 182 | `0x74cbe4` | **CBRANCH** | `` | `(ram, 0x74cc01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x74cbe6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 184 | `0x74cbe8` | **CBRANCH** | `` | `(ram, 0x74cc01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 185 | `0x74cbea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 186 | `0x74cbec` | **CBRANCH** | `` | `(ram, 0x74cc01, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 187 | `0x74cbee` | **INT_MULT** | `(register, 0x1c, 4)` | `(stack, 0x4, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 188 | `0x74cbf3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 4)` | Store value to memory address |
| 189 | `0x74cbf3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x74cbf3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x74cbf3` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x74cbf3` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x74cbf3` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x74cbf3` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified thro... |
| 195 | `0x74cbf3` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 196 | `0x74cbf5` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 197 | `0x74cbf7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x74cbfa` | **INT_SUB** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer subtraction |
| 199 | `0x74cbfa` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x74cbfb` | **CBRANCH** | `` | `(ram, 0x74cbf3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x74cc01` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x74cc01` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 203 | `0x74cc01` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4), (ram, 0x8d628c, 4...` | SSA phi-node: merge values from multiple contro... |
| 204 | `0x74cc01` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 205 | `0x74cc03` | **CBRANCH** | `` | `(ram, 0x74cc20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x74cc05` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 207 | `0x74cc05` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000165, 4), (register, 0x...` | Store value to memory address |
| 208 | `0x74cc05` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x74cc05` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x74cc05` | **CAST** | `(unique, 0x10000165, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x74cc08` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 212 | `0x74cc0c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 213 | `0x74cc0c` | **CBRANCH** | `` | `(ram, 0x74cc20, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 214 | `0x74cc13` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 215 | `0x74cc13` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000169, 4)` | Load value from memory address |
| 216 | `0x74cc13` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 217 | `0x74cc13` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x74cc13` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x74cc13` | **CAST** | `(unique, 0x10000169, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 220 | `0x74cc16` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 221 | `0x74cc19` | **INT_ADD** | `(unique, 0x7100, 4)` | `(unique, 0x17200, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 222 | `0x74cc19` | **INT_MULT** | `(unique, 0x7200, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| 223 | `0x74cc19` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(unique, 0x7100, 4), (unique, 0x7200, 4)` | Integer addition |
| 224 | `0x74cc19` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (const, 0xffff, 2)` | Store value to memory address |
| 225 | `0x74cc19` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 226 | `0x74cc19` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified thro... |
| 227 | `0x74cc19` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 228 | `0x74cc1e` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x0, 4), (stack, 0x8, 4)` | Signed integer less-than (<) |
| 229 | `0x74cc1e` | **CBRANCH** | `` | `(ram, 0x74cc13, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 230 | `0x74cc20` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4), (ram, 0x8d628c, 4...` | SSA phi-node: merge values from multiple contro... |
| 231 | `0x74cc20` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4), (ram, 0xc97b24, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 232 | `0x74cc23` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x74c310, 8), (register, 0x0, 4), (const, 0x1, 4)` | Direct function call |
| 233 | `0x74cc23` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x74cc23` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x74cc23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 236 | `0x74cc2b` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 237 | `0x74cc2d` | **CBRANCH** | `` | `(ram, 0x74cc6d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x74cc2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 239 | `0x74cc33` | **CALL** | `` | `(ram, 0x74e150, 8), (unique, 0x6600, 4)` | Direct function call |
| 240 | `0x74cc33` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 241 | `0x74cc33` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x74cc33` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x74cc3f` | **INT_ADD** | `(unique, 0x10000171, 4)` | `(ram, 0xc97b24, 4), (const, 0x138, 4)` | Integer addition |
| 244 | `0x74cc3f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 245 | `0x74cc3f` | **CALLIND** | `` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Indirect (virtual/computed) function call |
| 246 | `0x74cc3f` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x74cc3f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x74cc3f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x74cc3f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000171, 4)` | Type cast without changing bit representation |
| | | | | | |
| 250 | `0x74cc48` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 251 | `0x74cc51` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 252 | `0x74cc51` | **COPY** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| 253 | `0x74cc51` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x74cc54` | **INT_RIGHT** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 255 | `0x74cc57` | **INT_AND** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 256 | `0x74cc5a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 257 | `0x74cc5a` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x4, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 258 | `0x74cc5d` | **CBRANCH** | `` | `(ram, 0x74caed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 259 | `0x74cc63` | **COPY** | `(register, 0x4, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 260 | `0x74cc68` | **BRANCH** | `` | `(ram, 0x74cafc, 1)` | Unconditional jump to target address |
| | | | | | |
| 261 | `0x74cc73` | **CALL** | `` | `(ram, 0x8086e0, 8), (unique, 0x100000fb, 4), (register, 0...` | Direct function call |
| 262 | `0x74cc73` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x74cc73` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x74cc73` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x74cc73` | **PTRSUB** | `(unique, 0x100000fb, 4)` | `(const, 0x0, 4), (const, 0x8d628c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x74cc7b` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 267 | `0x74cc84` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 268 | `0x74cc84` | **COPY** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| 269 | `0x74cc84` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 270 | `0x74cc87` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 271 | `0x74cc8f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8088d0, 8), (const, 0x6, 4)` | Direct function call |
| 272 | `0x74cc8f` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 273 | `0x74cc8f` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| 274 | `0x74cc8f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 275 | `0x74cc94` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 276 | `0x74cc9d` | **CALL** | `` | `(ram, 0x808820, 8), (unique, 0x7600, 4)` | Direct function call |
| 277 | `0x74cc9d` | **INDIRECT** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x74cc9d` | **INDIRECT** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x74cc9d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x74cc9d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 281 | `0x74cca5` | **MULTIEQUAL** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4), (ram, 0x8d628c, 4)` | SSA phi-node: merge values from multiple contro... |
| 282 | `0x74cca5` | **MULTIEQUAL** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4), (ram, 0xc97b24, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 283 | `0x74cca8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x74cca8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 285 | `0x74cca8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 286 | `0x74cca8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 287 | `0x74ccae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 288 | `0x74ccae` | **COPY** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| 289 | `0x74ccae` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 290 | `0x74ccae` | **COPY** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| 291 | `0x74ccae` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 292 | `0x74ccae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 293 | `0x74ccae` | **COPY** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| 294 | `0x74ccae` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 295 | `0x74ccae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 296 | `0x74ccae` | **COPY** | `(ram, 0x8d628c, 4)` | `(ram, 0x8d628c, 4)` | Direct copy/assignment of a value |
| 297 | `0x74ccae` | **COPY** | `(ram, 0xc97b24, 4)` | `(ram, 0xc97b24, 4)` | Direct copy/assignment of a value |
| 298 | `0x74ccae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **INT_SUB** | Integer subtraction |
| **RETURN** | Return from current function |
| **PTRSUB** | Pointer subtraction or struct field offset access |