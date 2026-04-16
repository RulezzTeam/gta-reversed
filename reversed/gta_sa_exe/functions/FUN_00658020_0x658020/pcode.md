# P-code Listing: `FUN_00658020`

> **Function:** `FUN_00658020` | **Entry:** `0x658020` | **Total ops:** 153

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `thunk_FUN_00403788` | `0x654c80` | — | [method.md](../thunk_FUN_00403788_0x654c80/method.md) | No |
| `FUN_0054f560` | `0x54f560` | — | [method.md](../FUN_0054f560_0x54f560/method.md) | No |
| `FUN_0054f1b0` | `0x54f1b0` | — | [method.md](../FUN_0054f1b0_0x54f1b0/method.md) | No |
| `FUN_0059c670` | `0x59c670` | — | [method.md](../FUN_0059c670_0x59c670/method.md) | No |
| `FUN_00657ba0` | `0x657ba0` | — | [method.md](../FUN_00657ba0_0x657ba0/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| int | int | — |
| byte | byte | — |
| float | float | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x658026` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 1 | `0x658026` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x658026` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x658029` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise AND |
| 4 | `0x658029` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x65802b` | **CBRANCH** | `` | `(ram, 0x658037, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x65802d` | **INT_ADD** | `(unique, 0x100001f6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 7 | `0x65802d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x65802d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 9 | `0x65802d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x658034` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 11 | `0x658037` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 12 | `0x658037` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x65803a` | **CBRANCH** | `` | `(ram, 0x6580e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x658040` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x4, 4), (const, 0x38, 4)` | Integer addition |
| 15 | `0x658040` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x658040` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x658043` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x658045` | **CBRANCH** | `` | `(ram, 0x658061, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x658048` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 20 | `0x658051` | **INT_ADD** | `(unique, 0x100001ee, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 21 | `0x658051` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 22 | `0x658051` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ee, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x658054` | **CALL** | `(unique, 0x100001f2, 4)` | `(ram, 0x654c80, 8), (const, 0xcb, 4), (const, 0x0, 4)` | Direct function call |
| 24 | `0x658054` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001f2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x65805e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 26 | `0x658061` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 27 | `0x658061` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x658061` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x658064` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 30 | `0x658066` | **CBRANCH** | `` | `(ram, 0x65807b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 31 | `0x65806a` | **CALL** | `` | `(ram, 0x54f560, 8)` | Direct function call |
| | | | | | |
| 32 | `0x65806f` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 33 | `0x65806f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 34 | `0x65806f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x658076` | **CALL** | `` | `(ram, 0x54f1b0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 36 | `0x65807b` | **INT_ADD** | `(unique, 0x1000018a, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 37 | `0x65807b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 38 | `0x65807b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x65807e` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| | | | | | |
| 40 | `0x658087` | **CALL** | `` | `(ram, 0x59c670, 8), (unique, 0x17200, 4), (unique, 0x6600...` | Direct function call |
| | | | | | |
| 41 | `0x658090` | **INT_ADD** | `(unique, 0x1000018e, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x658090` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x658090` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(stack, 0xfffffffffffffff4, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 44 | `0x658090` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000018e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 45 | `0x658097` | **INT_ADD** | `(unique, 0x10000192, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 46 | `0x658097` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x658097` | **FLOAT_SUB** | `(unique, 0x100000e0, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 48 | `0x658097` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000192, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x65809e` | **INT_ADD** | `(unique, 0x10000196, 4)` | `(register, 0x4, 4), (const, 0x1c, 4)` | Integer addition |
| 50 | `0x65809e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x65809e` | **FLOAT_SUB** | `(unique, 0x100000b8, 4)` | `(stack, 0xfffffffffffffffc, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x65809e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000196, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x6580a3` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000b8, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x6580a7` | **FLOAT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000e0, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 55 | `0x6580a9` | **FLOAT_ADD** | `(unique, 0x100000a8, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000b0, 4)` | Floating-point addition |
| | | | | | |
| 56 | `0x6580ad` | **FLOAT_MULT** | `(unique, 0x10000090, 4)` | `(unique, 0x10000070, 4), (unique, 0x10000070, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x6580af` | **FLOAT_ADD** | `(unique, 0x10000094, 4)` | `(unique, 0x10000090, 4), (unique, 0x100000a8, 4)` | Floating-point addition |
| | | | | | |
| 58 | `0x6580bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x41800000, 4), (unique, 0x10000094, 4)` | Floating-point less-than |
| | | | | | |
| 59 | `0x6580c2` | **CBRANCH** | `` | `(ram, 0x6580e3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x6580c4` | **INT_ADD** | `(unique, 0x100001e2, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 61 | `0x6580c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x6580c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 63 | `0x6580c9` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 64 | `0x6580d3` | **INT_ADD** | `(unique, 0x100001e6, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 65 | `0x6580d3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 66 | `0x6580d3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 67 | `0x6580d6` | **CALL** | `(unique, 0x100001ea, 4)` | `(ram, 0x654c80, 8), (const, 0xcb, 4), (const, 0x0, 4)` | Direct function call |
| 68 | `0x6580d6` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ea, 4)` | Type cast without changing bit representation |
| | | | | | |
| 69 | `0x6580e0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 70 | `0x6580e3` | **INT_ADD** | `(unique, 0x1000019a, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 71 | `0x6580e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 72 | `0x6580e3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x6580e6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 74 | `0x6580e6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 75 | `0x6580ec` | **CBRANCH** | `` | `(ram, 0x658151, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 76 | `0x6580f1` | **CALL** | `` | `(ram, 0x657ba0, 8), (stack, 0x4, 4)` | Direct function call |
| | | | | | |
| 77 | `0x6580f7` | **INT_ADD** | `(unique, 0x100001be, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 78 | `0x6580f7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x6580f7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001be, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x6580fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 81 | `0x6580ff` | **INT_ADD** | `(unique, 0x100001c2, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 82 | `0x6580ff` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x6580ff` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 84 | `0x6580ff` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x658102` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x389, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x658107` | **CBRANCH** | `` | `(ram, 0x658146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x658109` | **INT_ADD** | `(unique, 0x100001c6, 4)` | `(stack, 0x4, 4), (const, 0x47c, 4)` | Integer addition |
| 88 | `0x658109` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 89 | `0x658109` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x65810f` | **INT_ADD** | `(unique, 0x100001ca, 4)` | `(unique, 0x17200, 4), (const, 0x274, 4)` | Integer addition |
| 91 | `0x65810f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 92 | `0x65810f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100001ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 93 | `0x65811b` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x1e, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 94 | `0x65811b` | **CBRANCH** | `` | `(ram, 0x658146, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x65811d` | **INT_ADD** | `(unique, 0x100001ce, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 96 | `0x65811d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 97 | `0x65811d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x658120` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 99 | `0x658127` | **INT_ADD** | `(unique, 0x100001d2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 100 | `0x658127` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 101 | `0x658127` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 102 | `0x658127` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x65812a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x65812c` | **CBRANCH** | `` | `(ram, 0x658146, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x65812e` | **INT_ADD** | `(unique, 0x100001d6, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 106 | `0x65812e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 107 | `0x65812e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x658132` | **INT_OR** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 109 | `0x65813c` | **INT_ADD** | `(unique, 0x100001da, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 110 | `0x65813c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 111 | `0x65813c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x65813f` | **CALL** | `(unique, 0x100001de, 4)` | `(ram, 0x654c80, 8), (const, 0x19b, 4), (stack, 0x4, 4)` | Direct function call |
| 113 | `0x65813f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x658146` | **COPY** | `(register, 0x0, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| 115 | `0x658146` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 116 | `0x65814e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 117 | `0x658151` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 118 | `0x658151` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 119 | `0x658153` | **CBRANCH** | `` | `(ram, 0x6580f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x658155` | **INT_ADD** | `(unique, 0x1000019e, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 121 | `0x658155` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x658155` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000019e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x658158` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x65815f` | **INT_ADD** | `(unique, 0x100001a2, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 125 | `0x65815f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x65815f` | **CALLIND** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4), (const, 0x1, 4), (...` | Indirect (virtual/computed) function call |
| 127 | `0x65815f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x658162` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 129 | `0x658164` | **CBRANCH** | `` | `(ram, 0x6580f6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x658166` | **INT_ADD** | `(unique, 0x100001a6, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 131 | `0x658166` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 132 | `0x658166` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001a6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x658169` | **INT_ADD** | `(unique, 0x100001aa, 4)` | `(register, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 134 | `0x658169` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 135 | `0x658169` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001aa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 136 | `0x65816c` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise OR |
| | | | | | |
| 137 | `0x65816e` | **INT_ADD** | `(unique, 0x100001ae, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 138 | `0x65816e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 139 | `0x65816e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001ae, 4)` | Type cast without changing bit representation |
| | | | | | |
| 140 | `0x658171` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| 141 | `0x658171` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 142 | `0x658178` | **CBRANCH** | `` | `(ram, 0x65818c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 143 | `0x65817f` | **CALL** | `(unique, 0x100001ba, 4)` | `(ram, 0x654c80, 8), (const, 0x389, 4), (const, 0x0, 4)` | Direct function call |
| 144 | `0x65817f` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001ba, 4)` | Type cast without changing bit representation |
| | | | | | |
| 145 | `0x658189` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 146 | `0x65818c` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x30, 1)` | Bitwise OR |
| | | | | | |
| 147 | `0x658193` | **INT_ADD** | `(unique, 0x100001b2, 4)` | `(register, 0x4, 4), (const, 0x49, 4)` | Integer addition |
| 148 | `0x658193` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 149 | `0x658193` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100001b2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 150 | `0x658196` | **CALL** | `(unique, 0x100001b6, 4)` | `(ram, 0x654c80, 8), (const, 0x19b, 4), (const, 0x0, 4)` | Direct function call |
| 151 | `0x658196` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100001b6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 152 | `0x6581a0` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **CALL** | Direct function call |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |