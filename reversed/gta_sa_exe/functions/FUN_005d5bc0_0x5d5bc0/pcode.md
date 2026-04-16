# P-code Listing: `FUN_005d5bc0`

> **Function:** `FUN_005d5bc0` | **Entry:** `0x5d5bc0` | **Total ops:** 114

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00731850` | `0x731850` | — | [method.md](../FUN_00731850_0x731850/method.md) | No |
| `FUN_007316a0` | `0x7316a0` | — | [method.md](../FUN_007316a0_0x7316a0/method.md) | No |
| `FUN_007319c0` | `0x7319c0` | — | [method.md](../FUN_007319c0_0x7319c0/method.md) | No |
| `FUN_007f3ac0` | `0x7f3ac0` | — | [method.md](../FUN_007f3ac0_0x7f3ac0/method.md) | No |
| `FUN_005a5730` | `0x5a5730` | — | [method.md](../FUN_005a5730_0x5a5730/method.md) | No |
| `FUN_007f38a0` | `0x7f38a0` | — | [method.md](../FUN_007f38a0_0x7f38a0/method.md) | No |
| `FUN_007fb2d0` | `0x7fb2d0` | — | [method.md](../FUN_007fb2d0_0x7fb2d0/method.md) | No |
| `FUN_007faec0` | `0x7faec0` | — | [method.md](../FUN_007faec0_0x7faec0/method.md) | No |
| `FUN_007316b0` | `0x7316b0` | — | [method.md](../FUN_007316b0_0x7316b0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| byte * | byte | — |
| char | char | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5bcc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x731850, 8), (unique, 0x100000c8, 4)` | Direct function call |
| 1 | `0x5d5bcc` | **COPY** | `(unique, 0x100000c8, 4)` | `(const, 0x86982c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d5bd3` | **CALL** | `` | `(ram, 0x7316a0, 8)` | Direct function call |
| | | | | | |
| 3 | `0x5d5bd9` | **CALL** | `` | `(ram, 0x7319c0, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 4 | `0x5d5be5` | **CALL** | `(unique, 0x100000f1, 4)` | `(ram, 0x7f3ac0, 8), (unique, 0x100000cc, 4), (const, 0x0, 4)` | Direct function call |
| 5 | `0x5d5be5` | **COPY** | `(unique, 0x100000cc, 4)` | `(const, 0x86bb28, 4)` | Direct copy/assignment of a value |
| 6 | `0x5d5be5` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000f1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5d5bec` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x5d5bee` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000f5, 4), (const, 0x2, 1)` | Store value to memory address |
| 9 | `0x5d5bee` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x14, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5d5bee` | **CAST** | `(unique, 0x100000f5, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5d5bf2` | **INT_ADD** | `(unique, 0x100000f9, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Integer addition |
| 12 | `0x5d5bf2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x5d5bf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x5d5bf5` | **INT_ADD** | `(unique, 0x100000fd, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 15 | `0x5d5bf5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x5d5bf5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x5d5c0c` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x5d5c0e` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0xff0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5d5c12` | **BRANCH** | `` | `(ram, 0x5d5c18, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x5d5c18` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x5d5c18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x5d5c19` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x5a5730, 8), (register, 0x0, 4)` | Direct function call |
| | | | | | |
| 23 | `0x5d5c24` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (register, 0x0, 4)` | Store value to memory address |
| 24 | `0x5d5c24` | **PTRSUB** | `(unique, 0x100000d4, 4)` | `(const, 0x0, 4), (const, 0xc02bd0, 4)` | Pointer subtraction or struct field offset access |
| 25 | `0x5d5c24` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d4, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x5d5c2b` | **CALL** | `` | `(ram, 0x7f38a0, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 27 | `0x5d5c2b` | **COPY** | `(unique, 0x100000d0, 4)` | `(const, 0x86bb28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x5d5c30` | **LOAD** | `(unique, 0x10000101, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 29 | `0x5d5c30` | **PTRSUB** | `(unique, 0x100000d8, 4)` | `(const, 0x0, 4), (const, 0xc02bd0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x5d5c30` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000d8, 4), (register, 0x14, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d5c30` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x5d5c37` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 33 | `0x5d5c42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb2d0, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| | | | | | |
| 34 | `0x5d5c56` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 35 | `0x5d5c56` | **CBRANCH** | `` | `(ram, 0x5d5d1d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x5d5c5e` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x5d5c62` | **COPY** | `(unique, 0x100000ed, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x5d5c66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5d5c66` | **MULTIEQUAL** | `(stack, 0xffffffffffffffe8, 4)` | `(unique, 0x100000ed, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 40 | `0x5d5c68` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 41 | `0x5d5c68` | **CBRANCH** | `` | `(ram, 0x5d5cfd, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x5d5c70` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 43 | `0x5d5c71` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 44 | `0x5d5c74` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffec, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 45 | `0x5d5c7c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 46 | `0x5d5c81` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer subtraction |
| | | | | | |
| 47 | `0x5d5c85` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x2, 4)` | Integer addition |
| | | | | | |
| 48 | `0x5d5c88` | **INT_SRIGHT** | `(register, 0xc, 4)` | `(unique, 0x10000105, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 49 | `0x5d5c88` | **CAST** | `(unique, 0x10000105, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5d5c8b` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x6600, 4)` | Integer addition |
| 51 | `0x5d5c8b` | **CAST** | `(register, 0x4, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x5d5c8d` | **INT_SUB** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | Integer subtraction |
| | | | | | |
| 53 | `0x5d5c9e` | **COPY** | `(unique, 0x100000e9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x5d5ca2` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5d5ca2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 56 | `0x5d5ca2` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5d5ca2` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 58 | `0x5d5ca2` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x100000e9, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 59 | `0x5d5ca6` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 60 | `0x5d5ca9` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000010d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 61 | `0x5d5ca9` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x5d5caa` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 63 | `0x5d5cad` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 64 | `0x5d5caf` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000111, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 65 | `0x5d5caf` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5d5cb2` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer addition |
| 67 | `0x5d5cb2` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 68 | `0x5d5cb2` | **SUBPIECE** | `(register, 0xc, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 69 | `0x5d5cb4` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x1c, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d5cb4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 71 | `0x5d5cb7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 72 | `0x5d5cb7` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 73 | `0x5d5cbe` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 74 | `0x5d5cc1` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x10000115, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 75 | `0x5d5cc1` | **CAST** | `(unique, 0x10000115, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x5d5cc2` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 77 | `0x5d5cc5` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 78 | `0x5d5cc7` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000119, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 79 | `0x5d5cc7` | **CAST** | `(unique, 0x10000119, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x5d5cca` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer addition |
| 81 | `0x5d5cca` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 82 | `0x5d5ccc` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 83 | `0x5d5cce` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d5cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 85 | `0x5d5cce` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 86 | `0x5d5cd2` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x14, 4)` | Integer multiplication |
| | | | | | |
| 87 | `0x5d5cd5` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x1000011d, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 88 | `0x5d5cd5` | **CAST** | `(unique, 0x1000011d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x5d5cd6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xf, 4)` | Bitwise AND |
| | | | | | |
| 90 | `0x5d5cd9` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 91 | `0x5d5cdb` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000121, 4), (const, 0x4, 4)` | Signed (arithmetic) right bit shift |
| 92 | `0x5d5cdb` | **CAST** | `(unique, 0x10000121, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x5d5cde` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (register, 0xc, 1)` | Integer addition |
| 94 | `0x5d5cde` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 95 | `0x5d5ce0` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x4, 4), (register, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5d5ce0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (register, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 97 | `0x5d5ce7` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x5d5cea` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 99 | `0x5d5cea` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 100 | `0x5d5cef` | **CBRANCH** | `` | `(ram, 0x5d5ca2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5d5d01` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| | | | | | |
| 102 | `0x5d5d08` | **INT_ADD** | `(register, 0x4, 4)` | `(stack, 0xffffffffffffffe4, 4), (unique, 0x6d00, 4)` | Integer addition |
| | | | | | |
| 103 | `0x5d5d0e` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 104 | `0x5d5d0e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 105 | `0x5d5d17` | **CBRANCH** | `` | `(ram, 0x5d5c66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x5d5d22` | **CALL** | `` | `(ram, 0x7faec0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 107 | `0x5d5d2a` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0xffffff01, 4)` | Integer addition |
| | | | | | |
| 108 | `0x5d5d30` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 109 | `0x5d5d37` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(const, 0x0, 4), (register, 0xc, 4)` | Signed integer less-than (<) |
| 110 | `0x5d5d37` | **CBRANCH** | `` | `(ram, 0x5d5c14, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x5d5d3d` | **CALL** | `` | `(ram, 0x7316b0, 8)` | Direct function call |
| | | | | | |
| 112 | `0x5d5d45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 113 | `0x5d5d4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_AND** | Bitwise AND |
| **INT_SUB** | Integer subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |