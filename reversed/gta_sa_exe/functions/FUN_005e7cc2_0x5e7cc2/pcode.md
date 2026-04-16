# P-code Listing: `FUN_005e7cc2`

> **Function:** `FUN_005e7cc2` | **Entry:** `0x5e7cc2` | **Total ops:** 134

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00571b70` | `0x571b70` | — | [method.md](../FUN_00571b70_0x571b70/method.md) | No |
| `FUN_005e6080` | `0x5e6080` | — | [method.md](../FUN_005e6080_0x5e6080/method.md) | No |
| `FUN_0060b460` | `0x60b460` | — | [method.md](../FUN_0060b460_0x60b460/method.md) | No |
| `FUN_00743c60` | `0x743c60` | — | [method.md](../FUN_00743c60_0x743c60/method.md) | No |
| `FUN_0050bfb0` | `0x50bfb0` | — | [method.md](../FUN_0050bfb0_0x50bfb0/method.md) | No |
| `FUN_005dfdf0` | `0x5dfdf0` | — | [method.md](../FUN_005dfdf0_0x5dfdf0/method.md) | No |
| `FUN_005e61f0` | `0x5e61f0` | — | [method.md](../FUN_005e61f0_0x5e61f0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| undefined2 | undefined2 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5e7cc2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x5e7cc2` | **INT_AND** | `(unique, 0x1000003c, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 2 | `0x5e7cc5` | **CBRANCH** | `` | `(ram, 0x5e7cce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x5e7cc8` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5e7ccb` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 5 | `0x5e7cce` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(register, 0x18, 4), (const, 0xfc, 4)` | Integer addition |
| 6 | `0x5e7cce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5e7cd7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| | | | | | |
| 8 | `0x5e7cd9` | **CALL** | `` | `(ram, 0x571b70, 8), (unique, 0x6800, 4)` | Direct function call |
| | | | | | |
| 9 | `0x5e7ce6` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(register, 0x18, 4), (const, 0x76c, 4)` | Integer addition |
| 10 | `0x5e7ce6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5e7cec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x5e7cf2` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(register, 0x18, 4), (const, 0x770, 4)` | Integer addition |
| 13 | `0x5e7cf2` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x14, 4)` | Store value to memory address |
| 14 | `0x5e7cf2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x5e7cfa` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(register, 0x18, 4), (const, 0x774, 4)` | Integer addition |
| 16 | `0x5e7cfa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x18, 4)` | Store value to memory address |
| 17 | `0x5e7cfa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5e7d01` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(register, 0x18, 4), (const, 0x77c, 4)` | Integer addition |
| 19 | `0x5e7d01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x20, 4)` | Store value to memory address |
| 20 | `0x5e7d01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x5e7d07` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(register, 0x18, 4), (const, 0x598, 4)` | Integer addition |
| 22 | `0x5e7d07` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x5e7d07` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x5e7d0d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x5e7d0f` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(register, 0x18, 4), (const, 0x778, 4)` | Integer addition |
| 26 | `0x5e7d0f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 2)` | Store value to memory address |
| 27 | `0x5e7d0f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x5e7d16` | **CBRANCH** | `` | `(ram, 0x5e7d1d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x5e7d18` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x5e7d1b` | **CBRANCH** | `` | `(ram, 0x5e7d23, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x5e7d1d` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 32 | `0x5e7d1d` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x5e7d1d` | **INT_AND** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 34 | `0x5e7d1d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 35 | `0x5e7d1d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x5e7d21` | **BRANCH** | `` | `(ram, 0x5e7d34, 1)` | Unconditional jump to target address |
| | | | | | |
| 37 | `0x5e7d23` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(register, 0x14, 4), (const, 0x36, 4)` | Integer addition |
| 38 | `0x5e7d23` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x5e7d23` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x5e7d26` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0x7, 1)` | Bitwise AND |
| | | | | | |
| 41 | `0x5e7d29` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 42 | `0x5e7d2c` | **CBRANCH** | `` | `(ram, 0x5e7d34, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x5e7d2e` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x18, 4), (const, 0x128, 4)` | Integer addition |
| 44 | `0x5e7d2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x14, 4)` | Store value to memory address |
| 45 | `0x5e7d2e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5e7d34` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x18, 4), (const, 0x70c, 4)` | Integer addition |
| 47 | `0x5e7d34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x5e7d34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 49 | `0x5e7d34` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x5e7d3b` | **CBRANCH** | `` | `(ram, 0x5e7d62, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x5e7d3d` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(register, 0x18, 4), (const, 0x718, 4)` | Integer addition |
| 52 | `0x5e7d3d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 53 | `0x5e7d3d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| 54 | `0x5e7d3d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x5e7d44` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1c, 4)` | Integer multiplication |
| | | | | | |
| 56 | `0x5e7d47` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x8, 4), (register, 0x18, 4)` | Integer addition |
| | | | | | |
| 57 | `0x5e7d4a` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(unique, 0x6c00, 4), (const, 0x5a0, 4)` | Integer addition |
| 58 | `0x5e7d4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 59 | `0x5e7d4a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5e7d50` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(register, 0x18, 4), (const, 0x70c, 4)` | Integer addition |
| 61 | `0x5e7d50` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 62 | `0x5e7d50` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x5e7d56` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(unique, 0x6c00, 4), (const, 0x5ac, 4)` | Integer addition |
| 64 | `0x5e7d56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 65 | `0x5e7d56` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x5e7d5c` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(register, 0x18, 4), (const, 0x784, 4)` | Integer addition |
| 67 | `0x5e7d5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 68 | `0x5e7d5c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x5e7d62` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 70 | `0x5e7d64` | **CBRANCH** | `` | `(ram, 0x5e7d6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 71 | `0x5e7d66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x5e7d69` | **CBRANCH** | `` | `(ram, 0x5e7e1e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5e7d74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 74 | `0x5e7d76` | **CBRANCH** | `` | `(ram, 0x5e7d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 75 | `0x5e7d82` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0x24, 4), (const, 0x7530, 4),...` | Direct function call |
| | | | | | |
| 76 | `0x5e7d87` | **INT_ADD** | `(unique, 0x1000013b, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 77 | `0x5e7d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 78 | `0x5e7d87` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000013b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0x5e7d90` | **INT_ADD** | `(unique, 0x1000013f, 4)` | `(unique, 0x17200, 4), (const, 0x20, 4)` | Integer addition |
| 80 | `0x5e7d90` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0xc, 1)` | Store value to memory address |
| 81 | `0x5e7d90` | **SUBPIECE** | `(register, 0xc, 1)` | `(stack, 0x24, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 82 | `0x5e7d90` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5e7d93` | **CALL** | `` | `(ram, 0x60b460, 8), (stack, 0x24, 4)` | Direct function call |
| | | | | | |
| 84 | `0x5e7d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x24, 4), (const, 0x2b, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x5e7d9b` | **CBRANCH** | `` | `(ram, 0x5e7da5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5e7da1` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 87 | `0x5e7da3` | **BRANCH** | `` | `(ram, 0x5e7dfb, 1)` | Unconditional jump to target address |
| | | | | | |
| 88 | `0x5e7da5` | **INT_ADD** | `(unique, 0x10000143, 4)` | `(register, 0x14, 4), (const, 0x22, 4)` | Integer addition |
| 89 | `0x5e7da5` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x5e7da5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x152, 2)` | Integer equality comparison (==) |
| 91 | `0x5e7da5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000143, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x5e7dab` | **CBRANCH** | `` | `(ram, 0x5e7df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 93 | `0x5e7db0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x24, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 94 | `0x5e7db5` | **INT_ADD** | `(unique, 0x10000147, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer addition |
| 95 | `0x5e7db5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5e7db5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000147, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x5e7db8` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 98 | `0x5e7dbe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000097, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 99 | `0x5e7dbe` | **INT_AND** | `(unique, 0x10000097, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 100 | `0x5e7dc0` | **CBRANCH** | `` | `(ram, 0x5e7df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x5e7dcd` | **CALL** | `` | `(ram, 0x50bfb0, 8), (const, 0x41, 4), (const, 0x0, 4), (c...` | Direct function call |
| | | | | | |
| 102 | `0x5e7dd2` | **INT_ADD** | `(unique, 0x1000014b, 4)` | `(register, 0x18, 4), (const, 0x480, 4)` | Integer addition |
| 103 | `0x5e7dd2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 104 | `0x5e7dd2` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000014b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 105 | `0x5e7dd8` | **INT_ADD** | `(unique, 0x1000014f, 4)` | `(unique, 0x17200, 4), (const, 0x34, 4)` | Integer addition |
| 106 | `0x5e7dd8` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x5e7dd8` | **INT_OR** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x8, 4)` | Bitwise OR |
| 108 | `0x5e7dd8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 109 | `0x5e7dd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5e7ddf` | **INT_ADD** | `(unique, 0x10000153, 4)` | `(register, 0x18, 4), (const, 0x530, 4)` | Integer addition |
| 111 | `0x5e7ddf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc, 4)` | Store value to memory address |
| 112 | `0x5e7ddf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000153, 4)` | Type cast without changing bit representation |
| | | | | | |
| 113 | `0x5e7de9` | **CALL** | `` | `(ram, 0x5dfdf0, 8)` | Direct function call |
| | | | | | |
| 114 | `0x5e7def` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x5e7df2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 116 | `0x5e7df9` | **COPY** | `(stack, 0xfffffffffffffff0, 4)` | `(const, 0x2d, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x5e7dfb` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 118 | `0x5e7e00` | **CALL** | `` | `(ram, 0x50bfb0, 8), (stack, 0xfffffffffffffff0, 4), (cons...` | Direct function call |
| | | | | | |
| 119 | `0x5e7e08` | **INT_ADD** | `(unique, 0x10000157, 4)` | `(register, 0x18, 4), (const, 0x530, 4)` | Integer addition |
| 120 | `0x5e7e08` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0xc, 4)` | Store value to memory address |
| 121 | `0x5e7e08` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000157, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x5e7e12` | **CALL** | `` | `(ram, 0x5dfdf0, 8)` | Direct function call |
| | | | | | |
| 123 | `0x5e7e18` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 124 | `0x5e7e1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 125 | `0x5e7e2d` | **CALL** | `` | `(ram, 0x5e6080, 8), (stack, 0x24, 4), (const, 0x7530, 4),...` | Direct function call |
| | | | | | |
| 126 | `0x5e7e35` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x743c60, 8), (stack, 0x24, 4), (const, 0x1, 4)` | Direct function call |
| | | | | | |
| 127 | `0x5e7e3a` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 128 | `0x5e7e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 129 | `0x5e7e3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x5e7e43` | **CALL** | `` | `(ram, 0x5e61f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 131 | `0x5e7e4b` | **CALL** | `` | `(ram, 0x5dfdf0, 8)` | Direct function call |
| | | | | | |
| 132 | `0x5e7e51` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5e7e54` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **LOAD** | Load value from memory address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **BRANCH** | Unconditional jump to target address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |