# P-code Listing: `FUN_008289f5`

> **Function:** `FUN_008289f5` | **Entry:** `0x8289f5` | **Total ops:** 144

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(const, 0x2e, 4)` | — | — | No |
| `FUN_008289c0` | `0x8289c0` | — | [method.md](../FUN_008289c0_0x8289c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| uint | uint | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8289f5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| 1 | `0x8289f5` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x8289f8` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x10, 4), (unique, 0x10000040, 4)` | Unsigned integer less-than (<) |
| 3 | `0x8289f8` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(unique, 0x10000058, 4), (const, 0x4, 4)` | Produce signed borrow flag from subtraction |
| 4 | `0x8289f8` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x1000005c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 5 | `0x8289f8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000003c, 4), (unique, 0x10000044, 4)` | Integer equality comparison (==) |
| 6 | `0x8289f8` | **INT_AND** | `(unique, 0x49800, 4)` | `(unique, 0x10000060, 4), (const, 0xff, 4)` | Bitwise AND |
| 7 | `0x8289f8` | **POPCOUNT** | `(unique, 0x49900, 1)` | `(unique, 0x49800, 4)` | Count the number of set (1) bits (population co... |
| 8 | `0x8289f8` | **INT_AND** | `(unique, 0x49a00, 1)` | `(unique, 0x49900, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x8289f8` | **INT_EQUAL** | `(register, 0x202, 1)` | `(unique, 0x49a00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x8289f8` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(register, 0x10, 4), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x8289f8` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0x4, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x8289f8` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0x8, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x8289f8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x8289f8` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x8289f8` | **CAST** | `(unique, 0x10000058, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 16 | `0x8289f8` | **CAST** | `(unique, 0x1000005c, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| 17 | `0x8289f8` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x10, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x8289fe` | **INT_AND** | `(unique, 0x44700, 1)` | `(register, 0x20d, 1), (const, 0x1, 1)` | Bitwise AND |
| 19 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(unique, 0x44700, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x8289fe` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 21 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 22 | `0x8289fe` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 23 | `0x8289fe` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 24 | `0x8289fe` | **INT_AND** | `(unique, 0x45200, 1)` | `(register, 0x209, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(unique, 0x45200, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x8289fe` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 27 | `0x8289fe` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 28 | `0x8289fe` | **INT_AND** | `(unique, 0x45600, 1)` | `(register, 0x208, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(unique, 0x45600, 1)` | Zero-extend integer to a larger bit-width |
| 30 | `0x8289fe` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 31 | `0x8289fe` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 32 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 33 | `0x8289fe` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 34 | `0x8289fe` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 35 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 36 | `0x8289fe` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 37 | `0x8289fe` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 38 | `0x8289fe` | **INT_AND** | `(unique, 0x46200, 1)` | `(register, 0x204, 1), (const, 0x1, 1)` | Bitwise AND |
| 39 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(unique, 0x46200, 1)` | Zero-extend integer to a larger bit-width |
| 40 | `0x8289fe` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 41 | `0x8289fe` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 42 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 43 | `0x8289fe` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 44 | `0x8289fe` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 45 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x8289fe` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 47 | `0x8289fe` | **INT_AND** | `(unique, 0x46e00, 1)` | `(register, 0x214, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(unique, 0x46e00, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x8289fe` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 50 | `0x8289fe` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 51 | `0x8289fe` | **INT_AND** | `(unique, 0x47200, 1)` | `(register, 0x213, 1), (const, 0x1, 1)` | Bitwise AND |
| 52 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x47300, 4)` | `(unique, 0x47200, 1)` | Zero-extend integer to a larger bit-width |
| 53 | `0x8289fe` | **INT_MULT** | `(unique, 0x47400, 4)` | `(unique, 0x47300, 4), (const, 0x100000, 4)` | Integer multiplication |
| 54 | `0x8289fe` | **INT_OR** | `(unique, 0x47500, 4)` | `(unique, 0x47100, 4), (unique, 0x47400, 4)` | Bitwise OR |
| 55 | `0x8289fe` | **INT_AND** | `(unique, 0x47600, 1)` | `(register, 0x212, 1), (const, 0x1, 1)` | Bitwise AND |
| 56 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x47700, 4)` | `(unique, 0x47600, 1)` | Zero-extend integer to a larger bit-width |
| 57 | `0x8289fe` | **INT_MULT** | `(unique, 0x47800, 4)` | `(unique, 0x47700, 4), (const, 0x80000, 4)` | Integer multiplication |
| 58 | `0x8289fe` | **INT_OR** | `(unique, 0x47900, 4)` | `(unique, 0x47500, 4), (unique, 0x47800, 4)` | Bitwise OR |
| 59 | `0x8289fe` | **INT_AND** | `(unique, 0x47a00, 1)` | `(register, 0x211, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x8289fe` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(unique, 0x47a00, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x8289fe` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 62 | `0x8289fe` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47900, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 63 | `0x828a02` | **INT_XOR** | `(register, 0x0, 4)` | `(register, 0x280, 4), (const, 0x200000, 4)` | Bitwise exclusive OR |
| | | | | | |
| 64 | `0x828a08` | **INT_AND** | `(unique, 0x42f00, 4)` | `(register, 0x0, 4), (const, 0x4000, 4)` | Bitwise AND |
| 65 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x20d, 1)` | `(unique, 0x42f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 66 | `0x828a08` | **INT_AND** | `(unique, 0x43100, 4)` | `(register, 0x0, 4), (const, 0x800, 4)` | Bitwise AND |
| 67 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x20b, 1)` | `(unique, 0x43100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 68 | `0x828a08` | **INT_AND** | `(unique, 0x43500, 4)` | `(register, 0x0, 4), (const, 0x200, 4)` | Bitwise AND |
| 69 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x209, 1)` | `(unique, 0x43500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x828a08` | **INT_AND** | `(unique, 0x43700, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Bitwise AND |
| 71 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x208, 1)` | `(unique, 0x43700, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x828a08` | **INT_AND** | `(unique, 0x43900, 4)` | `(register, 0x0, 4), (const, 0x80, 4)` | Bitwise AND |
| 73 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x207, 1)` | `(unique, 0x43900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 74 | `0x828a08` | **INT_AND** | `(unique, 0x43b00, 4)` | `(register, 0x0, 4), (const, 0x40, 4)` | Bitwise AND |
| 75 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x43b00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x828a08` | **INT_AND** | `(unique, 0x43d00, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| 77 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x204, 1)` | `(unique, 0x43d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 78 | `0x828a08` | **INT_AND** | `(unique, 0x43f00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| 79 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x202, 1)` | `(unique, 0x43f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x828a08` | **INT_AND** | `(unique, 0x44100, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| 81 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(unique, 0x44100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x828a08` | **INT_AND** | `(unique, 0x44300, 4)` | `(register, 0x0, 4), (const, 0x200000, 4)` | Bitwise AND |
| 83 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x214, 1)` | `(unique, 0x44300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 84 | `0x828a08` | **INT_AND** | `(unique, 0x44500, 4)` | `(register, 0x0, 4), (const, 0x40000, 4)` | Bitwise AND |
| 85 | `0x828a08` | **INT_NOTEQUAL** | `(register, 0x211, 1)` | `(unique, 0x44500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 86 | `0x828a09` | **INT_ZEXT** | `(unique, 0x44800, 4)` | `(register, 0x20d, 1)` | Zero-extend integer to a larger bit-width |
| 87 | `0x828a09` | **INT_MULT** | `(unique, 0x44900, 4)` | `(unique, 0x44800, 4), (const, 0x4000, 4)` | Integer multiplication |
| 88 | `0x828a09` | **INT_ZEXT** | `(unique, 0x44b00, 4)` | `(register, 0x20b, 1)` | Zero-extend integer to a larger bit-width |
| 89 | `0x828a09` | **INT_MULT** | `(unique, 0x44c00, 4)` | `(unique, 0x44b00, 4), (const, 0x800, 4)` | Integer multiplication |
| 90 | `0x828a09` | **INT_OR** | `(unique, 0x44d00, 4)` | `(unique, 0x44900, 4), (unique, 0x44c00, 4)` | Bitwise OR |
| 91 | `0x828a09` | **INT_ZEXT** | `(unique, 0x45300, 4)` | `(register, 0x209, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x828a09` | **INT_MULT** | `(unique, 0x45400, 4)` | `(unique, 0x45300, 4), (const, 0x200, 4)` | Integer multiplication |
| 93 | `0x828a09` | **INT_OR** | `(unique, 0x45500, 4)` | `(unique, 0x44d00, 4), (unique, 0x45400, 4)` | Bitwise OR |
| 94 | `0x828a09` | **INT_ZEXT** | `(unique, 0x45700, 4)` | `(register, 0x208, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x828a09` | **INT_MULT** | `(unique, 0x45800, 4)` | `(unique, 0x45700, 4), (const, 0x100, 4)` | Integer multiplication |
| 96 | `0x828a09` | **INT_OR** | `(unique, 0x45900, 4)` | `(unique, 0x45500, 4), (unique, 0x45800, 4)` | Bitwise OR |
| 97 | `0x828a09` | **INT_ZEXT** | `(unique, 0x45b00, 4)` | `(register, 0x207, 1)` | Zero-extend integer to a larger bit-width |
| 98 | `0x828a09` | **INT_MULT** | `(unique, 0x45c00, 4)` | `(unique, 0x45b00, 4), (const, 0x80, 4)` | Integer multiplication |
| 99 | `0x828a09` | **INT_OR** | `(unique, 0x45d00, 4)` | `(unique, 0x45900, 4), (unique, 0x45c00, 4)` | Bitwise OR |
| 100 | `0x828a09` | **INT_ZEXT** | `(unique, 0x45f00, 4)` | `(register, 0x206, 1)` | Zero-extend integer to a larger bit-width |
| 101 | `0x828a09` | **INT_MULT** | `(unique, 0x46000, 4)` | `(unique, 0x45f00, 4), (const, 0x40, 4)` | Integer multiplication |
| 102 | `0x828a09` | **INT_OR** | `(unique, 0x46100, 4)` | `(unique, 0x45d00, 4), (unique, 0x46000, 4)` | Bitwise OR |
| 103 | `0x828a09` | **INT_ZEXT** | `(unique, 0x46300, 4)` | `(register, 0x204, 1)` | Zero-extend integer to a larger bit-width |
| 104 | `0x828a09` | **INT_MULT** | `(unique, 0x46400, 4)` | `(unique, 0x46300, 4), (const, 0x10, 4)` | Integer multiplication |
| 105 | `0x828a09` | **INT_OR** | `(unique, 0x46500, 4)` | `(unique, 0x46100, 4), (unique, 0x46400, 4)` | Bitwise OR |
| 106 | `0x828a09` | **INT_ZEXT** | `(unique, 0x46700, 4)` | `(register, 0x202, 1)` | Zero-extend integer to a larger bit-width |
| 107 | `0x828a09` | **INT_MULT** | `(unique, 0x46800, 4)` | `(unique, 0x46700, 4), (const, 0x4, 4)` | Integer multiplication |
| 108 | `0x828a09` | **INT_OR** | `(unique, 0x46900, 4)` | `(unique, 0x46500, 4), (unique, 0x46800, 4)` | Bitwise OR |
| 109 | `0x828a09` | **INT_ZEXT** | `(unique, 0x46b00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 110 | `0x828a09` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x46900, 4), (unique, 0x46b00, 4)` | Bitwise OR |
| 111 | `0x828a09` | **INT_ZEXT** | `(unique, 0x46f00, 4)` | `(register, 0x214, 1)` | Zero-extend integer to a larger bit-width |
| 112 | `0x828a09` | **INT_MULT** | `(unique, 0x47000, 4)` | `(unique, 0x46f00, 4), (const, 0x200000, 4)` | Integer multiplication |
| 113 | `0x828a09` | **INT_OR** | `(unique, 0x47100, 4)` | `(register, 0x280, 4), (unique, 0x47000, 4)` | Bitwise OR |
| 114 | `0x828a09` | **INT_ZEXT** | `(unique, 0x47b00, 4)` | `(register, 0x211, 1)` | Zero-extend integer to a larger bit-width |
| 115 | `0x828a09` | **INT_MULT** | `(unique, 0x47c00, 4)` | `(unique, 0x47b00, 4), (const, 0x40000, 4)` | Integer multiplication |
| 116 | `0x828a09` | **INT_OR** | `(register, 0x280, 4)` | `(unique, 0x47100, 4), (unique, 0x47c00, 4)` | Bitwise OR |
| | | | | | |
| 117 | `0x828a0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x280, 4), (register, 0x280, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 118 | `0x828a0d` | **CBRANCH** | `` | `(ram, 0x828a18, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 119 | `0x828a0d` | **COPY** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x828a16` | **CALLOTHER** | `(unique, 0x68f00, 4)` | `(const, 0x2e, 4), (const, 0x1, 4)` | Special/user-defined call (intrinsic, syscall, ... |
| 121 | `0x828a16` | **INT_ADD** | `(unique, 0x10000064, 4)` | `(unique, 0x68f00, 4), (const, 0x8, 4)` | Integer addition |
| 122 | `0x828a16` | **LOAD** | `(register, 0x8, 4)` | `(const, 0x1a1, 4), (unique, 0x6b400, 4)` | Load value from memory address |
| 123 | `0x828a16` | **CAST** | `(unique, 0x6b400, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x828a18` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x10000038, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 125 | `0x828a1b` | **COPY** | `(ram, 0xc9c404, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 126 | `0x828a22` | **COPY** | `(ram, 0xc9c400, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x828a29` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000032, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 128 | `0x828a29` | **INT_AND** | `(unique, 0x10000032, 4)` | `(register, 0x8, 4), (const, 0x4000000, 4)` | Bitwise AND |
| | | | | | |
| 129 | `0x828a2d` | **CBRANCH** | `` | `(ram, 0x828a45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x828a2f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8289c0, 8)` | Direct function call |
| 131 | `0x828a2f` | **INDIRECT** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 132 | `0x828a2f` | **INDIRECT** | `(ram, 0xc9c404, 4)` | `(ram, 0xc9c404, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x828a2f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(register, 0x8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 134 | `0x828a34` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 135 | `0x828a36` | **CBRANCH** | `` | `(ram, 0x828a45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x828a3b` | **COPY** | `(ram, 0xc9c404, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 137 | `0x828a40` | **COPY** | `(ram, 0xc9c400, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 138 | `0x828a45` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 139 | `0x828a45` | **MULTIEQUAL** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4), (ram, 0xc9c400, 4), (ram, 0xc9c400, 4)` | SSA phi-node: merge values from multiple contro... |
| 140 | `0x828a45` | **MULTIEQUAL** | `(ram, 0xc9c404, 4)` | `(ram, 0xc9c404, 4), (ram, 0xc9c404, 4), (ram, 0xc9c404, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 141 | `0x828a4b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 142 | `0x828a4b` | **COPY** | `(ram, 0xc9c400, 4)` | `(ram, 0xc9c400, 4)` | Direct copy/assignment of a value |
| 143 | `0x828a4b` | **COPY** | `(ram, 0xc9c404, 4)` | `(ram, 0xc9c404, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **POPCOUNT** | Count the number of set (1) bits (population count) |
| **CAST** | Type cast without changing bit representation |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_OR** | Bitwise OR |
| **INT_XOR** | Bitwise exclusive OR |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |