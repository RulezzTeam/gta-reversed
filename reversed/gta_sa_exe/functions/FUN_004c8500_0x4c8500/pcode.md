# P-code Listing: `FUN_004c8500`

> **Function:** `FUN_004c8500` | **Entry:** `0x4c8500` | **Total ops:** 202

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c8505` | **INT_ADD** | `(unique, 0x1000004a, 4)` | `(register, 0x4, 4), (const, 0x2d0, 4)` | Integer addition |
| 1 | `0x4c8505` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x4c8505` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4c850b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x4c850e` | **CBRANCH** | `` | `(ram, 0x4c867f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4c8519` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969151, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x4c851b` | **CBRANCH** | `` | `(ram, 0x4c867f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x4c8526` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x969150, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 8 | `0x4c8528` | **CBRANCH** | `` | `(ram, 0x4c854d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x4c8537` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x7e, 1)` | Store value to memory address |
| 10 | `0x4c8537` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x4c8537` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x4c853f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x7e, 1)` | Store value to memory address |
| 13 | `0x4c853f` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x4c853f` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x48, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x4c8543` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x7e, 1)` | Store value to memory address |
| 16 | `0x4c8543` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x4c8543` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4c8546` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x7e, 1)` | Store value to memory address |
| 19 | `0x4c8546` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4c8546` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4c854a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x4c854a` | **COPY** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1)` | Direct copy/assignment of a value |
| 23 | `0x4c854a` | **COPY** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x4c854d` | **INT_ADD** | `(unique, 0x1000004e, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 25 | `0x4c854d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 26 | `0x4c854d` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 27 | `0x4c854d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000004e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4c8554` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 29 | `0x4c8558` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 30 | `0x4c855c` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x10000052, 4), (unique, 0x10000056, 4)` | Signed integer remainder / modulo |
| 31 | `0x4c855c` | **CAST** | `(unique, 0x10000052, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 32 | `0x4c855c` | **CAST** | `(unique, 0x10000056, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x4c856a` | **INT_ADD** | `(unique, 0x1000005a, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 34 | `0x4c856a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 35 | `0x4c856a` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 36 | `0x4c856a` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4c856a` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x4c856a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000005a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x4c8570` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x4c8573` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2b0, 4)` | Integer addition |
| 41 | `0x4c8573` | **INT_ADD** | `(unique, 0x1000005e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 42 | `0x4c8573` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 43 | `0x4c8573` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000005e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x4c857a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 45 | `0x4c857a` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x4c857a` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 47 | `0x4c857c` | **INT_ADD** | `(unique, 0x10000062, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 48 | `0x4c857c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 49 | `0x4c857c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 50 | `0x4c857c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000062, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x4c8583` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2b8, 4)` | Integer addition |
| 52 | `0x4c8583` | **INT_ADD** | `(unique, 0x10000066, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 53 | `0x4c8583` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 54 | `0x4c8583` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000066, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x4c858a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 56 | `0x4c858a` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x4c858a` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 58 | `0x4c858c` | **INT_ADD** | `(unique, 0x1000006a, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 59 | `0x4c858c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 60 | `0x4c858c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 61 | `0x4c858c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000006a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x4c8593` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer addition |
| 63 | `0x4c8593` | **INT_ADD** | `(unique, 0x1000006e, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 64 | `0x4c8593` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 65 | `0x4c8593` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x4c859a` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 67 | `0x4c859a` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x4c859a` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 69 | `0x4c859d` | **INT_ADD** | `(unique, 0x10000072, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 70 | `0x4c859d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x4c859d` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x4c859d` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000072, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x4c85a4` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 74 | `0x4c85a4` | **INT_ADD** | `(unique, 0x10000076, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 75 | `0x4c85a4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 76 | `0x4c85a4` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x10000076, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x4c85af` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 78 | `0x4c85af` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4c85af` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 80 | `0x4c85b1` | **INT_ADD** | `(unique, 0x1000007a, 4)` | `(register, 0x4, 4), (const, 0x2d0, 4)` | Integer addition |
| 81 | `0x4c85b1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 82 | `0x4c85b1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000007a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x4c85b8` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1, 1), (unique, 0x17000, 1)` | Unsigned integer less-than (<) |
| 84 | `0x4c85b8` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x4c85c2` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 86 | `0x4c85c2` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x4c85c2` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 88 | `0x4c85ca` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 89 | `0x4c85cc` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 90 | `0x4c85d2` | **INT_ADD** | `(unique, 0x1000007e, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 91 | `0x4c85d2` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x4c85d2` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 93 | `0x4c85d2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000007e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4c85d6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 95 | `0x4c85d6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (register, 0x4, 4)` | Integer equality comparison (==) |
| 96 | `0x4c85d6` | **PTRSUB** | `(unique, 0x10000042, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 97 | `0x4c85d6` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000042, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 98 | `0x4c85dd` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x4c85e3` | **INT_ADD** | `(unique, 0x10000082, 4)` | `(register, 0x0, 4), (const, 0x434, 4)` | Integer addition |
| 100 | `0x4c85e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 101 | `0x4c85e3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000082, 4)` | Type cast without changing bit representation |
| | | | | | |
| 102 | `0x4c85e9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 103 | `0x4c85e9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 104 | `0x4c85eb` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x4c85f1` | **INT_ADD** | `(unique, 0x10000086, 4)` | `(register, 0x0, 4), (const, 0x435, 4)` | Integer addition |
| 106 | `0x4c85f1` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 107 | `0x4c85f1` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000086, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x4c85f7` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 109 | `0x4c85f7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 110 | `0x4c85f9` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x4c85ff` | **INT_ADD** | `(unique, 0x1000008a, 4)` | `(register, 0x0, 4), (const, 0x436, 4)` | Integer addition |
| 112 | `0x4c85ff` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 113 | `0x4c85ff` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4c8605` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 115 | `0x4c8605` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 116 | `0x4c8608` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 117 | `0x4c860e` | **INT_ADD** | `(unique, 0x1000008e, 4)` | `(register, 0x0, 4), (const, 0x437, 4)` | Integer addition |
| 118 | `0x4c860e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 119 | `0x4c860e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000008e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 120 | `0x4c8618` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 121 | `0x4c8618` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 122 | `0x4c861a` | **CBRANCH** | `` | `(ram, 0x4c869b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x4c861c` | **INT_ADD** | `(unique, 0x10000092, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 124 | `0x4c861c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 125 | `0x4c861c` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 126 | `0x4c861c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000092, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x4c8623` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (stack, 0x14, 4)` | Integer addition |
| | | | | | |
| 128 | `0x4c8627` | **INT_ADD** | `(unique, 0x10000096, 4)` | `(register, 0x4, 4), (const, 0x2d0, 4)` | Integer addition |
| 129 | `0x4c8627` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 130 | `0x4c8627` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4c8627` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000096, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x4c862f` | **INT_SREM** | `(register, 0x8, 4)` | `(unique, 0x1000009a, 4), (unique, 0x1000009e, 4)` | Signed integer remainder / modulo |
| 133 | `0x4c862f` | **CAST** | `(unique, 0x1000009a, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| 134 | `0x4c862f` | **CAST** | `(unique, 0x1000009e, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4c8631` | **INT_ADD** | `(unique, 0x100000a2, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 136 | `0x4c8631` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x8, 1)` | Store value to memory address |
| 137 | `0x4c8631` | **SUBPIECE** | `(register, 0x8, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 138 | `0x4c8631` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4c8631` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4c8631` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x4c8637` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 142 | `0x4c863a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2b0, 4)` | Integer addition |
| 143 | `0x4c863a` | **INT_ADD** | `(unique, 0x100000a6, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 144 | `0x4c863a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 145 | `0x4c863a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 146 | `0x4c8641` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 147 | `0x4c8641` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4c8641` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 149 | `0x4c8643` | **INT_ADD** | `(unique, 0x100000aa, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 150 | `0x4c8643` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 151 | `0x4c8643` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x4c8643` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x4c864a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x2b8, 4)` | Integer addition |
| 154 | `0x4c864a` | **INT_ADD** | `(unique, 0x100000ae, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 155 | `0x4c864a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 156 | `0x4c864a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4c8651` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 158 | `0x4c8651` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4c8651` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x4c8653` | **INT_ADD** | `(unique, 0x100000b2, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 161 | `0x4c8653` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 162 | `0x4c8653` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 163 | `0x4c8653` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x4c865a` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x0, 4), (const, 0x2c0, 4)` | Integer addition |
| 165 | `0x4c865a` | **INT_ADD** | `(unique, 0x100000b6, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 166 | `0x4c865a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 167 | `0x4c865a` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x4c8661` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 169 | `0x4c8661` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x4c8661` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 171 | `0x4c8664` | **INT_ADD** | `(unique, 0x100000ba, 4)` | `(register, 0x4, 4), (const, 0x2d1, 4)` | Integer addition |
| 172 | `0x4c8664` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 173 | `0x4c8664` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x4c8664` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 175 | `0x4c866b` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x8, 4), (const, 0x2c8, 4)` | Integer addition |
| 176 | `0x4c866b` | **INT_ADD** | `(unique, 0x100000be, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| 177 | `0x4c866b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x7d00, 4)` | Load value from memory address |
| 178 | `0x4c866b` | **CAST** | `(unique, 0x7d00, 4)` | `(unique, 0x100000be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x4c8679` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 180 | `0x4c8679` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| 181 | `0x4c8679` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x17e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 182 | `0x4c867c` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 183 | `0x4c867c` | **COPY** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1)` | Direct copy/assignment of a value |
| 184 | `0x4c867c` | **COPY** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 185 | `0x4c868b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 1)` | Store value to memory address |
| 186 | `0x4c868b` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x4c868b` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 188 | `0x4c8692` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (const, 0x0, 1)` | Store value to memory address |
| 189 | `0x4c8692` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x4c8692` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 191 | `0x4c8695` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 1)` | Store value to memory address |
| 192 | `0x4c8695` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| 193 | `0x4c8695` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 194 | `0x4c8698` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (const, 0x0, 1)` | Store value to memory address |
| 195 | `0x4c8698` | **INDIRECT** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4c8698` | **INDIRECT** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 197 | `0x4c869b` | **MULTIEQUAL** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1), (ram, 0x969150, 1), (ram, 0x969150, 1...` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x4c869b` | **MULTIEQUAL** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1), (ram, 0x969151, 1), (ram, 0x969151, 1...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 199 | `0x4c869f` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 200 | `0x4c869f` | **COPY** | `(ram, 0x969150, 1)` | `(ram, 0x969150, 1)` | Direct copy/assignment of a value |
| 201 | `0x4c869f` | **COPY** | `(ram, 0x969151, 1)` | `(ram, 0x969151, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_SREM** | Signed integer remainder / modulo |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_AND** | Bitwise AND |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |