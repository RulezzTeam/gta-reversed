# P-code Listing: `FUN_00d52a60`

> **Function:** `FUN_00d52a60` | **Entry:** `0xd52a60` | **Total ops:** 291

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00d52a8c` | `0xd52a8c` | — | [method.md](../FUN_00d52a8c_0xd52a8c/method.md) | No |
| `?` | `0xd52af7` | — | — | No |
| `?` | `(const, 0x1, 4)` | — | — | No |
| `?` | `(const, 0x11, 4)` | — | — | No |
| `?` | `(const, 0x12, 4)` | — | — | No |
| `?` | `0x172583c7` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| undefined2 | undefined2 | — |
| bool | bool | — |
| undefined4 | undefined4 | — |
| char | char | — |
| ushort | ushort | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0xd52a60` | **CBRANCH** | `` | `(ram, 0xd52ace, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| 1 | `0xd52a60` | **BOOL_NEGATE** | `(unique, 0x100000b3, 1)` | `(register, 0x200, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 2 | `0xd52a7f` | **CALL** | `` | `(ram, 0xd52a8c, 8)` | Direct function call |
| | | | | | |
| 3 | `0xd52a85` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| | | | | | |
| 4 | `0xd52aeb` | **CALL** | `` | `(ram, 0xd52af7, 8)` | Direct function call |
| 5 | `0xd52aeb` | **INDIRECT** | `(register, 0x104, 2)` | `(register, 0x104, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0xd52aeb` | **INDIRECT** | `(register, 0x106, 2)` | `(register, 0x106, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0xd52aeb` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0xd52aeb` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0xd52aeb` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0xd52aeb` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0xd52aeb` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0xd52aeb` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0xd52aeb` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0xd52aeb` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0xd52aeb` | **INDIRECT** | `(register, 0x2, 2)` | `(const, 0x0, 2), (const, 0x5f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0xd52af3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x106, 2)` | Store value to memory address |
| 17 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000c4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 18 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000c8, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 19 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000cc, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 20 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000d0, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 21 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000d4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 22 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 23 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000dc, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 24 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000e0, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 25 | `0xd52af3` | **INT_ADD** | `(unique, 0x100000e4, 4)` | `(register, 0x4, 4), (const, 0xfffffffc, 4)` | Integer addition |
| 26 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000c4, 4)` | Type cast without changing bit representation |
| 27 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000c8, 4)` | Type cast without changing bit representation |
| 28 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000cc, 4)` | Type cast without changing bit representation |
| 29 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000d0, 4)` | Type cast without changing bit representation |
| 30 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| 31 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| 32 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000dc, 4)` | Type cast without changing bit representation |
| 33 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000e0, 4)` | Type cast without changing bit representation |
| 34 | `0xd52af3` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000e4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0xd52af4` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x10000082, 4), (const, 0x10, 4)` | Left bit shift |
| 36 | `0xd52af4` | **INT_ZEXT** | `(unique, 0x10000082, 4)` | `(register, 0x2, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 37 | `0xd52af6` | **CALLOTHER** | `(register, 0x0, 1)` | `(const, 0x1, 4), (const, 0x81, 1)` | Special/user-defined call (intrinsic, syscall, ... |
| 38 | `0xd52af6` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x100000b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 39 | `0xd52af6` | **INT_RIGHT** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 40 | `0xd52af8` | **INT_ADD** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0x24, 1)` | Integer addition |
| | | | | | |
| 41 | `0xd52aff` | **INT_XOR** | `(register, 0x0, 4)` | `(unique, 0x1000003e, 4), (const, 0x24, 4)` | Bitwise exclusive OR |
| 42 | `0xd52aff` | **PIECE** | `(unique, 0x1000003e, 4)` | `(register, 0x1, 3), (register, 0x0, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 43 | `0xd52b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 44 | `0xd52b01` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0xa7, 4)` | Unsigned integer less-than (<) |
| 45 | `0xd52b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 46 | `0xd52b01` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0xa300, 4), (const, 0xa7, 4)` | Produce signed borrow flag from subtraction |
| 47 | `0xd52b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 48 | `0xd52b01` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0xffffff59, 4)` | Integer addition |
| 49 | `0xd52b01` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 50 | `0xd52b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 51 | `0xd52b01` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 52 | `0xd52b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 53 | `0xd52b01` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xa300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 54 | `0xd52b01` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 55 | `0xd52b01` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0xa300, 4), (const, 0xff, 4)` | Bitwise AND |
| 56 | `0xd52b01` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 57 | `0xd52b01` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 58 | `0xd52b01` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0xd52b08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 60 | `0xd52b08` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 61 | `0xd52b08` | **INT_ADD** | `(unique, 0x100000e8, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 62 | `0xd52b08` | **INT_ADD** | `(unique, 0x100000ec, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 63 | `0xd52b08` | **INT_ADD** | `(unique, 0x100000f0, 4)` | `(register, 0x4, 4), (const, 0xfffffff8, 4)` | Integer addition |
| 64 | `0xd52b08` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000e8, 4)` | Type cast without changing bit representation |
| 65 | `0xd52b08` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000ec, 4)` | Type cast without changing bit representation |
| 66 | `0xd52b08` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000f0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0xd52b0b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 68 | `0xd52b0b` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 69 | `0xd52b0b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 70 | `0xd52b0b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 71 | `0xd52b0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0xa300, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0xd52b10` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x0, 4)` | Store value to memory address |
| 73 | `0xd52b10` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 74 | `0xd52b10` | **INT_ADD** | `(unique, 0x100000f8, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 75 | `0xd52b10` | **INT_ADD** | `(unique, 0x100000fc, 4)` | `(register, 0x4, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 76 | `0xd52b10` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| 77 | `0xd52b10` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000f8, 4)` | Type cast without changing bit representation |
| 78 | `0xd52b10` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x100000fc, 4)` | Type cast without changing bit representation |
| | | | | | |
| 79 | `0xd52b11` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 80 | `0xd52b11` | **INT_ADD** | `(unique, 0x10000100, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 81 | `0xd52b11` | **INT_ADD** | `(unique, 0x10000104, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 82 | `0xd52b11` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000100, 4)` | Type cast without changing bit representation |
| 83 | `0xd52b11` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000104, 4)` | Type cast without changing bit representation |
| | | | | | |
| 84 | `0xd52b12` | **LOAD** | `(register, 0x104, 2)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 85 | `0xd52b13` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0xd52b13` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 88 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0xd52b13` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 90 | `0xd52b13` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 91 | `0xd52b13` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 92 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0xd52b13` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 94 | `0xd52b13` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 95 | `0xd52b13` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 97 | `0xd52b13` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 98 | `0xd52b13` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 99 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 100 | `0xd52b13` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 101 | `0xd52b13` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 102 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0xd52b13` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 104 | `0xd52b13` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 105 | `0xd52b13` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 106 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0xd52b13` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 108 | `0xd52b13` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 109 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0xd52b13` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 111 | `0xd52b13` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 112 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0xd52b13` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 114 | `0xd52b13` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 115 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 116 | `0xd52b13` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 117 | `0xd52b13` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 118 | `0xd52b13` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0xd52b13` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 121 | `0xd52b13` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 122 | `0xd52b13` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 123 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 124 | `0xd52b13` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 125 | `0xd52b13` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 126 | `0xd52b13` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 127 | `0xd52b13` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 128 | `0xd52b13` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 129 | `0xd52b13` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 130 | `0xd52b13` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| 131 | `0xd52b13` | **INT_ADD** | `(unique, 0x10000108, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 132 | `0xd52b13` | **INT_ADD** | `(unique, 0x1000010c, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 133 | `0xd52b13` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000108, 4)` | Type cast without changing bit representation |
| 134 | `0xd52b13` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x1000010c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0xd52b25` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0xd52b2a, 4)` | Store value to memory address |
| 136 | `0xd52b25` | **CALL** | `` | `(ram, 0x172583c7, 8)` | Direct function call |
| 137 | `0xd52b25` | **INDIRECT** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0xd52b25` | **INDIRECT** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0xd52b25` | **INDIRECT** | `(register, 0x200, 1)` | `(register, 0x200, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0xd52b25` | **INDIRECT** | `(register, 0x202, 1)` | `(register, 0x202, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0xd52b25` | **INDIRECT** | `(register, 0x204, 1)` | `(register, 0x204, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0xd52b25` | **INDIRECT** | `(register, 0x206, 1)` | `(register, 0x206, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0xd52b25` | **INDIRECT** | `(register, 0x207, 1)` | `(register, 0x207, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 144 | `0xd52b25` | **INDIRECT** | `(register, 0x208, 1)` | `(register, 0x208, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 145 | `0xd52b25` | **INDIRECT** | `(register, 0x209, 1)` | `(register, 0x209, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 146 | `0xd52b25` | **INDIRECT** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0xd52b25` | **INDIRECT** | `(register, 0x20d, 1)` | `(register, 0x20d, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0xd52b25` | **INDIRECT** | `(register, 0x211, 1)` | `(register, 0x211, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0xd52b25` | **INDIRECT** | `(register, 0x212, 1)` | `(register, 0x212, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0xd52b25` | **INDIRECT** | `(register, 0x213, 1)` | `(register, 0x213, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0xd52b25` | **INDIRECT** | `(register, 0x214, 1)` | `(register, 0x214, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0xd52b25` | **INT_ADD** | `(unique, 0x10000114, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 153 | `0xd52b25` | **INT_ADD** | `(unique, 0x10000118, 4)` | `(register, 0x4, 4), (const, 0xffffffec, 4)` | Integer addition |
| 154 | `0xd52b25` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000114, 4)` | Type cast without changing bit representation |
| 155 | `0xd52b25` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000118, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0xd52b26` | **LOAD** | `(register, 0x280, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 157 | `0xd52b26` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x280, 4), (const, 0x4000, 4)` | Bitwise AND |
| 158 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 159 | `0xd52b26` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x280, 4), (const, 0x800, 4)` | Bitwise AND |
| 160 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0xd52b26` | **INT_AND** | `(unique, 0x43300, 4)` | `(register, 0x280, 4), (const, 0x400, 4)` | Bitwise AND |
| 162 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x20a, 1)` | `(unique, 0x43300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0xd52b26` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x280, 4), (const, 0x200, 4)` | Bitwise AND |
| 164 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 165 | `0xd52b26` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x280, 4), (const, 0x100, 4)` | Bitwise AND |
| 166 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0xd52b26` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x280, 4), (const, 0x80, 4)` | Bitwise AND |
| 168 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 169 | `0xd52b26` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x280, 4), (const, 0x40, 4)` | Bitwise AND |
| 170 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 171 | `0xd52b26` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x280, 4), (const, 0x10, 4)` | Bitwise AND |
| 172 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 173 | `0xd52b26` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x280, 4), (const, 0x4, 4)` | Bitwise AND |
| 174 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 175 | `0xd52b26` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x280, 4), (const, 0x1, 4)` | Bitwise AND |
| 176 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 177 | `0xd52b26` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise AND |
| 178 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 179 | `0xd52b26` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x280, 4), (const, 0x40000, 4)` | Bitwise AND |
| 180 | `0xd52b26` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0xd52b26` | **COPY** | `(register, 0x213, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 182 | `0xd52b26` | **COPY** | `(register, 0x212, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 183 | `0xd52b27` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 184 | `0xd52b28` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (unique, 0x87300, 4)` | Store value to memory address |
| | | | | | |
| 185 | `0xd52b29` | **INT_ADD** | `(unique, 0x10000110, 4)` | `(register, 0x4, 4), (const, 0xfffffff0, 4)` | Integer addition |
| 186 | `0xd52b29` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x104, 2)` | Store value to memory address |
| 187 | `0xd52b29` | **CAST** | `(register, 0x10, 4)` | `(unique, 0x10000110, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0xd52b2a` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 189 | `0xd52b2b` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 190 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0xd52b2b` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 192 | `0xd52b2b` | **INT_AND** | `(unique, 0x44a00, 1)` | `(register, 0x20b, 1), (const, 0x1, 1)` | Bitwise AND |
| 193 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(unique, 0x44a00, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0xd52b2b` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 195 | `0xd52b2b` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 196 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x44f00, 4)` | `(register, 0x20a, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0xd52b2b` | **INT_MULT** | `(unique, 0x45000, 4)` | `(unique, 0x44f00, 4), (const, 0x400, 4)` | Integer multiplication |
| 198 | `0xd52b2b` | **INT_OR** | `(unique, 0x45100, 4)` | `(unique, 0x44d00, 4), (unique, 0x45000, 4)` | Bitwise OR |
| 199 | `0xd52b2b` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 200 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0xd52b2b` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 202 | `0xd52b2b` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x45100, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 203 | `0xd52b2b` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 204 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 205 | `0xd52b2b` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 206 | `0xd52b2b` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 207 | `0xd52b2b` | **INT_AND** | `(unique, 0x45a00, 1)` | `(register, 0x207, 1), (const, 0x1, 1)` | Bitwise AND |
| 208 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(unique, 0x45a00, 1)` | Zero-extend integer to a larger bit-width |
| 209 | `0xd52b2b` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 210 | `0xd52b2b` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 211 | `0xd52b2b` | **INT_AND** | `(unique, 0x45e00, 1)` | `(register, 0x206, 1), (const, 0x1, 1)` | Bitwise AND |
| 212 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(unique, 0x45e00, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0xd52b2b` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 214 | `0xd52b2b` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 215 | `0xd52b2b` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 216 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 217 | `0xd52b2b` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 218 | `0xd52b2b` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 219 | `0xd52b2b` | **INT_AND** | `(unique, 0x46600, 1)` | `(register, 0x202, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(unique, 0x46600, 1)` | Zero-extend integer to a larger bit-width |
| 221 | `0xd52b2b` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 222 | `0xd52b2b` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 223 | `0xd52b2b` | **INT_AND** | `(unique, 0x46a00, 1)` | `(register, 0x200, 1), (const, 0x1, 1)` | Bitwise AND |
| 224 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(unique, 0x46a00, 1)` | Zero-extend integer to a larger bit-width |
| 225 | `0xd52b2b` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 226 | `0xd52b2b` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 227 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 228 | `0xd52b2b` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 229 | `0xd52b2b` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 230 | `0xd52b2b` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 231 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 232 | `0xd52b2b` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 233 | `0xd52b2b` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 234 | `0xd52b2b` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 235 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0xd52b2b` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 237 | `0xd52b2b` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 238 | `0xd52b2b` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 239 | `0xd52b2b` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 240 | `0xd52b2b` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 241 | `0xd52b2b` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| 242 | `0xd52b2b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0x280, 4)` | Store value to memory address |
| | | | | | |
| 243 | `0xd52b2c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 244 | `0xd52b2f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000006a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0xd52b2f` | **INT_AND** | `(unique, 0x1000006a, 4)` | `(unique, 0x17200, 4), (const, 0x100, 4)` | Bitwise AND |
| | | | | | |
| 246 | `0xd52b32` | **CBRANCH** | `` | `(ram, 0xd52b39, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 247 | `0xd52b32` | **COPY** | `(unique, 0x100000c0, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0xd52b34` | **COPY** | `(register, 0x4, 4)` | `(const, 0x7be, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 249 | `0xd52b39` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000c0, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 250 | `0xd52b3f` | **LOAD** | `(unique, 0x87300, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 251 | `0xd52b43` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x5c92cdb...` | Store value to memory address |
| 252 | `0xd52b43` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 253 | `0xd52b4b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (const, 0x20038, 4)` | Store value to memory address |
| | | | | | |
| 254 | `0xd52b53` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x4, 4)` | Store value to memory address |
| 255 | `0xd52b53` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x87300, 4)` | Direct copy/assignment of a value |
| 256 | `0xd52b53` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 257 | `0xd52b5c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (register, 0x18, 4)` | Store value to memory address |
| 258 | `0xd52b5c` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 259 | `0xd52b60` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0x100001...` | Store value to memory address |
| 260 | `0xd52b60` | **PTRSUB** | `(unique, 0x1000008a, 4)` | `(const, 0x0, 4), (const, 0xd52ac4, 4)` | Pointer subtraction or struct field offset access |
| 261 | `0xd52b60` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 262 | `0xd52b60` | **CAST** | `(unique, 0x1000011c, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 263 | `0xd52b64` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0xd52b66` | **LOAD** | `(unique, 0x10000120, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 265 | `0xd52b66` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 266 | `0xd52b66` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 267 | `0xd52b66` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000120, 4)` | Type cast without changing bit representation |
| | | | | | |
| 268 | `0xd52b6b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 269 | `0xd52b6d` | **INT_XOR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (unique, 0x17200, 4)` | Bitwise exclusive OR |
| | | | | | |
| 270 | `0xd52b6f` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x7600, 4)` | Load value from memory address |
| 271 | `0xd52b6f` | **INT_ADD** | `(unique, 0xa300, 4)` | `(unique, 0xa300, 4), (const, 0x4, 4)` | Integer addition |
| 272 | `0xd52b6f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (unique, 0xa300, 4)` | Store value to memory address |
| 273 | `0xd52b6f` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 274 | `0xd52b74` | **LOAD** | `(unique, 0x100000b8, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 275 | `0xd52b74` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0xffff, 2)` | Integer addition |
| 276 | `0xd52b74` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x10000124, 4), (unique, 0xa2...` | Store value to memory address |
| 277 | `0xd52b74` | **LOAD** | `(unique, 0x100000bc, 4)` | `(const, 0x1a1, 4), (register, 0x10, 4)` | Load value from memory address |
| 278 | `0xd52b74` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xa200, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 279 | `0xd52b74` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 280 | `0xd52b74` | **SUBPIECE** | `(unique, 0xa200, 2)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 281 | `0xd52b74` | **CAST** | `(unique, 0x10000124, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0xd52b79` | **CBRANCH** | `` | `(ram, 0xd52b66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 283 | `0xd52b7f` | **INT_ADD** | `(register, 0xc, 4)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 284 | `0xd52b87` | **PTRADD** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 285 | `0xd52b8b` | **CALLOTHER** | `` | `(const, 0x11, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 286 | `0xd52b8b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x10, 4), (register, 0xc, 4)` | Store value to memory address |
| 287 | `0xd52b8b` | **CALLOTHER** | `` | `(const, 0x12, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| | | | | | |
| 288 | `0xd52b8e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7600, 4), (const, 0x4b0004c...` | Store value to memory address |
| 289 | `0xd52b8e` | **PTRADD** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0xd52b92` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_XOR** | Bitwise exclusive OR |
| **PIECE** | Concatenate two values into a larger one |
| **LOAD** | Load value from memory address |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |