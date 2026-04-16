# P-code Listing: `FUN_0042dab0`

> **Function:** `FUN_0042dab0` | **Entry:** `0x42dab0` | **Total ops:** 426

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00420a10` | `0x420a10` | — | [method.md](../FUN_00420a10_0x420a10/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_0059c730` | `0x59c730` | — | [method.md](../FUN_0059c730_0x59c730/method.md) | No |
| `FUN_006d2370` | `0x6d2370` | — | [method.md](../FUN_006d2370_0x6d2370/method.md) | No |
| `thunk_FUN_015636d0` | `0x42c250` | — | [method.md](../thunk_FUN_015636d0_0x42c250/method.md) | No |
| `FUN_00568b80` | `0x568b80` | — | [method.md](../FUN_00568b80_0x568b80/method.md) | No |
| `FUN_0041cc70` | `0x41cc70` | — | [method.md](../FUN_0041cc70_0x41cc70/method.md) | No |
| `FUN_0040fdb0` | `0x40fdb0` | — | [method.md](../FUN_0040fdb0_0x40fdb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |
| undefined1 * | undefined1 | — |
| float10 | float10 | — |
| short * | short | — |
| short[2] | short[2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42dab0` | **SUBPIECE** | `(stack, 0x8, 2)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 1 | `0x42dab0` | **SUBPIECE** | `(stack, 0xa, 2)` | `(stack, 0x8, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 2 | `0x42dab4` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 3 | `0x42dab7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 4 | `0x42dab7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000213, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 5 | `0x42dab7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000284, 4)` | Load value from memory address |
| 6 | `0x42dab7` | **PTRSUB** | `(unique, 0x10000213, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x42dab7` | **CAST** | `(unique, 0x10000284, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x42dac4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 9 | `0x42dac6` | **CBRANCH** | `` | `(ram, 0x42dae4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x42dac8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 2), (register, 0x4, 2)` | Integer equality comparison (==) |
| 11 | `0x42dac8` | **SUBPIECE** | `(register, 0x4, 2)` | `(stack, 0x10, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x42dad0` | **SUBPIECE** | `(stack, 0x12, 2)` | `(stack, 0x10, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 13 | `0x42dad8` | **CBRANCH** | `` | `(ram, 0x42daed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x42dada` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xa, 2), (stack, 0x12, 2)` | Integer equality comparison (==) |
| | | | | | |
| 15 | `0x42dae2` | **CBRANCH** | `` | `(ram, 0x42daed, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x42dae4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x42daec` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 18 | `0x42daec` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x42daed` | **INT_AND** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xffff, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x42dafe` | **INT_RIGHT** | `(register, 0x14, 4)` | `(stack, 0xc, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 21 | `0x42db01` | **INT_MULT** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x42db05` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 23 | `0x42db05` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000217, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 24 | `0x42db05` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000288, 4)` | Load value from memory address |
| 25 | `0x42db05` | **PTRSUB** | `(unique, 0x10000217, 4)` | `(const, 0x0, 4), (const, 0x96f854, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x42db05` | **CAST** | `(unique, 0x10000288, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x42db0c` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x14, 4), (const, 0x18, 4)` | Integer addition |
| 28 | `0x42db0c` | **INT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 29 | `0x42db0c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 30 | `0x42db0c` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000028c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x42db10` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 32 | `0x42db12` | **INT_ZEXT** | `(register, 0x18, 4)` | `(stack, 0x12, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 33 | `0x42db15` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x42db18` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x42db18` | **INT_ADD** | `(unique, 0x10000290, 4)` | `(unique, 0x7100, 4), (unique, 0x17200, 4)` | Integer addition |
| 36 | `0x42db18` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 37 | `0x42db18` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000290, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x42db1c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 39 | `0x42db20` | **INT_XOR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise exclusive OR |
| | | | | | |
| 40 | `0x42db22` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000294, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 41 | `0x42db22` | **CAST** | `(unique, 0x10000294, 1)` | `(register, 0x0, 1)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x42db2c` | **CBRANCH** | `` | `(ram, 0x42db3a, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x42db2e` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 44 | `0x42db2e` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x42db2e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x21b, 2)` | Integer inequality comparison (!=) |
| 46 | `0x42db2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x42db34` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x42db3a` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(register, 0x18, 4), (const, 0x1a, 4)` | Integer addition |
| 49 | `0x42db3a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 50 | `0x42db3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x42db3e` | **INT_RIGHT** | `(unique, 0x1000007e, 1)` | `(unique, 0x17000, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 52 | `0x42db52` | **BRANCHIND** | `` | `(unique, 0x1000007e, 1)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 53 | `0x42db59` | **INT_ADD** | `(unique, 0x100002f7, 4)` | `(stack, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 54 | `0x42db59` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 55 | `0x42db59` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 56 | `0x42db59` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x42db60` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x42db66` | **INT_ADD** | `(unique, 0x100002fb, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 59 | `0x42db66` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x42db66` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x42db6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 62 | `0x42db6e` | **CBRANCH** | `` | `(ram, 0x42db7d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x42db70` | **INT_ADD** | `(unique, 0x100002ff, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 64 | `0x42db70` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x42db70` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 66 | `0x42db70` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x42db77` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x42db7d` | **INT_ADD** | `(unique, 0x10000303, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 69 | `0x42db7d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x42db7d` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 71 | `0x42db7d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000303, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x42db81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 73 | `0x42db81` | **PTRSUB** | `(unique, 0x10000227, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x42db81` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000227, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x42db88` | **INT_ADD** | `(unique, 0x10000307, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 76 | `0x42db88` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 77 | `0x42db88` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000307, 4)` | Type cast without changing bit representation |
| | | | | | |
| 78 | `0x42db8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| | | | | | |
| 79 | `0x42db8f` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 80 | `0x42db9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 81 | `0x42db9e` | **CBRANCH** | `` | `(ram, 0x42dc17, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x42dba0` | **INT_ADD** | `(unique, 0x1000030b, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 83 | `0x42dba0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x42dba0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x42dba3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x42dba5` | **CBRANCH** | `` | `(ram, 0x42dbac, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x42dba7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 88 | `0x42dbaa` | **BRANCH** | `` | `(ram, 0x42dbaf, 1)` | Unconditional jump to target address |
| | | | | | |
| 89 | `0x42dbac` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 90 | `0x42dbaf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 91 | `0x42dbb0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffb8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 92 | `0x42dbb7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 93 | `0x42dbb7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x42dbb7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x42dbb7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 96 | `0x42dbbd` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xffffffe8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 97 | `0x42dbc5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, ...` | Direct function call |
| 98 | `0x42dbc5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x42dbc5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 100 | `0x42dbce` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffa0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 101 | `0x42dbd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 102 | `0x42dbd5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x42dbd5` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| 104 | `0x42dbd5` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 105 | `0x42dbdb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 106 | `0x42dbe2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 107 | `0x42dbe2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x42dbe2` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x0, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x42dbe2` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x42dbe2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x42dbe8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff7c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 112 | `0x42dbed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 113 | `0x42dbed` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x42dbed` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 115 | `0x42dbf6` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff88, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 116 | `0x42dbfb` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x59c730, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 117 | `0x42dbfb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x42dbfb` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x42dc00` | **INT_ADD** | `(unique, 0x1000030f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 120 | `0x42dc00` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x42dc00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000030f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x42dc03` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point less-than |
| | | | | | |
| 123 | `0x42dc11` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x42dc17` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x42dc17` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 126 | `0x42dc19` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 127 | `0x42dc19` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x42dc19` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x530, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 129 | `0x42dc1e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x42dc20` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x42dc26` | **INT_ADD** | `(unique, 0x10000313, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 132 | `0x42dc26` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x42dc26` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 134 | `0x42dc26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000313, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x42dc2a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 136 | `0x42dc2a` | **PTRSUB** | `(unique, 0x1000022b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 137 | `0x42dc2a` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000022b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 138 | `0x42dc31` | **INT_ADD** | `(unique, 0x10000317, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 139 | `0x42dc31` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x42dc31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 141 | `0x42dc31` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000317, 4)` | Type cast without changing bit representation |
| | | | | | |
| 142 | `0x42dc34` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x42dc3a` | **INT_ADD** | `(unique, 0x1000031b, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 144 | `0x42dc3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 145 | `0x42dc3a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x42dc40` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 147 | `0x42dc42` | **CBRANCH** | `` | `(ram, 0x42dc51, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 148 | `0x42dc44` | **INT_ADD** | `(unique, 0x1000031f, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 149 | `0x42dc44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 150 | `0x42dc44` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 151 | `0x42dc44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000031f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x42dc4b` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 153 | `0x42dc51` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42c250, 8)` | Direct function call |
| 154 | `0x42dc51` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x42dc51` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x56c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 156 | `0x42dc56` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 157 | `0x42dc58` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x42dc78` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffff94, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 159 | `0x42dc7d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 160 | `0x42dc7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x7f00, 4), (unique, 0x7600, 4)` | SSA phi-node: merge values from multiple contro... |
| 161 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x40a00000, 4)` | Direct copy/assignment of a value |
| 162 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 163 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff4c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 164 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 165 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 166 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 167 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff5c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 168 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff60, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 169 | `0x42dc7d` | **COPY** | `(stack, 0xffffffffffffff64, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 170 | `0x42dc7d` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 171 | `0x42dc7f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (stack, 0xffffffffffffff3c, 4)` | Direct function call |
| 172 | `0x42dc7f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 176 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 180 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(stack, 0xffffffffffffff64, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x42dc7f` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x42dc85` | **CALL** | `` | `(ram, 0x568b80, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 185 | `0x42dc85` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x42dc85` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x401, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 187 | `0x42dc8d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xffffffffffffff78, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 188 | `0x42dc96` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 189 | `0x42dca0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 190 | `0x42dca0` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 191 | `0x42dca1` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(stack, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 192 | `0x42dca1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x42dca1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 194 | `0x42dca1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 195 | `0x42dca8` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 196 | `0x42dcae` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 197 | `0x42dcae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 198 | `0x42dcae` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 199 | `0x42dcb4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 200 | `0x42dcb6` | **CBRANCH** | `` | `(ram, 0x42dcc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 201 | `0x42dcb8` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 202 | `0x42dcb8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 203 | `0x42dcb8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 204 | `0x42dcb8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x42dcbf` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 206 | `0x42dccc` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 207 | `0x42dcce` | **CBRANCH** | `` | `(ram, 0x42dd21, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 208 | `0x42dcd0` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 209 | `0x42dcd0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 210 | `0x42dcd0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x42dcd3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x42dcd5` | **CBRANCH** | `` | `(ram, 0x42dcdc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x42dcd7` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 214 | `0x42dcda` | **BRANCH** | `` | `(ram, 0x42dcdf, 1)` | Unconditional jump to target address |
| | | | | | |
| 215 | `0x42dcdc` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 216 | `0x42dcdf` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 217 | `0x42dce0` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffac, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 218 | `0x42dce7` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x420a10, 8), (unique, 0x7600, 4)` | Direct function call |
| 219 | `0x42dce7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x42dce7` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x42dce7` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 222 | `0x42dced` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 223 | `0x42dcf2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, ...` | Direct function call |
| 224 | `0x42dcf2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x42dcf2` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x42dcfb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffdc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 227 | `0x42dd02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x41cc70, 8), (unique, 0x7600, 4)` | Direct function call |
| 228 | `0x42dd02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x42dd02` | **INDIRECT** | `(stack, 0xffffffffffffff64, 4)` | `(register, 0x0, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x42dd02` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x34f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 231 | `0x42dd08` | **CALL** | `(unique, 0x100002dd, 10)` | `(ram, 0x40fdb0, 8), (register, 0x0, 4), (stack, 0xfffffff...` | Direct function call |
| 232 | `0x42dd08` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x42dd08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x42dd08` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100002dd, 10)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x42dd0d` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| 236 | `0x42dd0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 237 | `0x42dd1b` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 238 | `0x42dd21` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 239 | `0x42dd21` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (stack, 0xffffffffffffff7...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 240 | `0x42dd23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d2370, 8)` | Direct function call |
| 241 | `0x42dd23` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x42dd23` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 243 | `0x42dd28` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 244 | `0x42dd2a` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 245 | `0x42dd30` | **INT_ADD** | `(unique, 0x100002e7, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 246 | `0x42dd30` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 247 | `0x42dd30` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 248 | `0x42dd30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x42dd34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 250 | `0x42dd34` | **PTRSUB** | `(unique, 0x10000223, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 251 | `0x42dd34` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000223, 4), (register, 0x0, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 252 | `0x42dd3b` | **INT_ADD** | `(unique, 0x100002eb, 4)` | `(unique, 0x17200, 4), (const, 0x4d, 4)` | Integer addition |
| 253 | `0x42dd3b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x42dd3b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 255 | `0x42dd3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 256 | `0x42dd3f` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x42dd45` | **INT_ADD** | `(unique, 0x100002ef, 4)` | `(stack, 0x4, 4), (const, 0x460, 4)` | Integer addition |
| 258 | `0x42dd45` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 259 | `0x42dd45` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x42dd4b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 261 | `0x42dd4d` | **CBRANCH** | `` | `(ram, 0x42dd58, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 262 | `0x42dd4f` | **INT_ADD** | `(unique, 0x100002f3, 4)` | `(unique, 0x17200, 4), (const, 0x598, 4)` | Integer addition |
| 263 | `0x42dd4f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 264 | `0x42dd4f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 265 | `0x42dd4f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x42dd56` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 267 | `0x42dd58` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x42c250, 8)` | Direct function call |
| 268 | `0x42dd58` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x42dd58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 2)` | `(stack, 0xffffffffffffff78, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 270 | `0x42dd5d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 271 | `0x42dd5f` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 272 | `0x42dd6f` | **PTRSUB** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x10, 4), (const, 0xffffff78, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 273 | `0x42dd7b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 274 | `0x42dd83` | **BRANCH** | `` | `(ram, 0x42dc7d, 1)` | Unconditional jump to target address |
| | | | | | |
| 275 | `0x42dd8f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 276 | `0x42dd91` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 277 | `0x42dd93` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 278 | `0x42dd93` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 279 | `0x42dd93` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 280 | `0x42dd93` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 281 | `0x42dd97` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 282 | `0x42dd97` | **PTRSUB** | `(unique, 0x1000021f, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x42dd97` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021f, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 284 | `0x42dd9e` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 285 | `0x42dd9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 286 | `0x42dd9e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x42dda1` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 288 | `0x42dda1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 289 | `0x42dda1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x42ddac` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x3fc00000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 291 | `0x42ddaf` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 292 | `0x42ddb1` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 293 | `0x42ddb1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 294 | `0x42ddb1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 295 | `0x42ddbc` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x858ca0, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 296 | `0x42ddbf` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 297 | `0x42ddc1` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 298 | `0x42ddc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 299 | `0x42ddc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 300 | `0x42ddcf` | **CBRANCH** | `` | `(ram, 0x42de07, 1), (unique, 0x10000205, 1)` | Conditional branch based on boolean condition |
| 301 | `0x42ddcf` | **FLOAT_LESS** | `(unique, 0x10000205, 1)` | `(const, 0x40800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 302 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 303 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 304 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 305 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 306 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 307 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 308 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 309 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 311 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 312 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 313 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 314 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 315 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 316 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 317 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 318 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 319 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 320 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 321 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 322 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 323 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 324 | `0x42ddd4` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 325 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 326 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 327 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 328 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 329 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 330 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 331 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 332 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 333 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 334 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 335 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 336 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 337 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 338 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 339 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 340 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 341 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 342 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 343 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 344 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 345 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 346 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 347 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 348 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 349 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 350 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 351 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 352 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 353 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 354 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 355 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 356 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 357 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 358 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 359 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 360 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 361 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 362 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 363 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 364 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 365 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 366 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 367 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 368 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 369 | `0x42dddd` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 370 | `0x42dddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| | | | | | |
| 371 | `0x42dde5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 372 | `0x42dde7` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x42dde9` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(stack, 0x4, 4), (const, 0x22, 4)` | Integer addition |
| 374 | `0x42dde9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x42dde9` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 376 | `0x42dde9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 377 | `0x42dded` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 378 | `0x42dded` | **PTRSUB** | `(unique, 0x1000021b, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x42dded` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000021b, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 380 | `0x42ddf4` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 381 | `0x42ddf4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 382 | `0x42ddf4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 383 | `0x42ddf7` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 384 | `0x42ddf7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 385 | `0x42ddf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x42ddfa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (ram, 0x858ca0, 4)` | Floating-point less-than |
| | | | | | |
| 387 | `0x42de05` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 388 | `0x42de07` | **INT_ADD** | `(unique, 0x100002bd, 4)` | `(stack, 0x4, 4), (const, 0x4a4, 4)` | Integer addition |
| 389 | `0x42de07` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 390 | `0x42de07` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 391 | `0x42de07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 392 | `0x42de0e` | **CBRANCH** | `` | `(ram, 0x42de27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 393 | `0x42de10` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(stack, 0x4, 4), (const, 0x3ba, 4)` | Integer addition |
| 394 | `0x42de10` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 395 | `0x42de10` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 396 | `0x42de10` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 397 | `0x42de17` | **CBRANCH** | `` | `(ram, 0x42de27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 398 | `0x42de19` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x18, 4), (const, 0x19, 4)` | Integer addition |
| 399 | `0x42de19` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 400 | `0x42de19` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 401 | `0x42de1e` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 402 | `0x42de1e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 403 | `0x42de20` | **CBRANCH** | `` | `(ram, 0x42de27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 404 | `0x42de22` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x14, 4), (const, 0x19, 4)` | Integer addition |
| 405 | `0x42de22` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 406 | `0x42de22` | **INT_AND** | `(unique, 0xae000, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 407 | `0x42de22` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 408 | `0x42de22` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 409 | `0x42de25` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 410 | `0x42de27` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 411 | `0x42de27` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 412 | `0x42de2a` | **CBRANCH** | `` | `(ram, 0x42de31, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x42de2c` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 414 | `0x42de2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 415 | `0x42de2f` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x42de31` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 417 | `0x42de31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 418 | `0x42de34` | **CBRANCH** | `` | `(ram, 0x42de3b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 419 | `0x42de36` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 420 | `0x42de36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x42de39` | **CBRANCH** | `` | `(ram, 0x42ddd1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x42de46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x14, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 423 | `0x42de49` | **COPY** | `(register, 0x0, 1)` | `(register, 0x206, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 424 | `0x42de53` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 425 | `0x42de53` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_ADD** | Integer addition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BRANCHIND** | Indirect (computed) branch; target from register/memory |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT2FLOAT** | P-code operation |