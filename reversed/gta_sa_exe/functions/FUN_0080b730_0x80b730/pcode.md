# P-code Listing: `FUN_0080b730`

> **Function:** `FUN_0080b730` | **Entry:** `0x80b730` | **Total ops:** 160

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0080b910` | `0x80b910` | — | [method.md](../FUN_0080b910_0x80b910/method.md) | No |
| `FUN_0080b730` | `0x80b730` | — | [method.md](../FUN_0080b730_0x80b730/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80b737` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x80b73d` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x80b74d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x80b74d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x80b750` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x80b756` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x80b756` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x80b75e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x80b75e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 9 | `0x80b761` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 10 | `0x80b761` | **INT_LEFT** | `(register, 0x0, 4)` | `(const, 0x1, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 11 | `0x80b761` | **SUBPIECE** | `(register, 0x4, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x80b767` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 13 | `0x80b76e` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 14 | `0x80b775` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 15 | `0x80b784` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 16 | `0x80b78e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x80b791` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 18 | `0x80b793` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 19 | `0x80b793` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 20 | `0x80b795` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (unique, 0x1000008f, 1)` | Conditional branch based on boolean condition |
| 21 | `0x80b795` | **BOOL_AND** | `(unique, 0x1000008f, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 22 | `0x80b79b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x80b79b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x80b7a2` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 25 | `0x80b7a4` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 26 | `0x80b7a4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x80b7a6` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 28 | `0x80b7a6` | **BOOL_AND** | `(unique, 0x10000092, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 29 | `0x80b7ac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x80b7ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x80b7b3` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 32 | `0x80b7b5` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 33 | `0x80b7b5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x6c00, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 34 | `0x80b7b7` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (unique, 0x10000095, 1)` | Conditional branch based on boolean condition |
| 35 | `0x80b7b7` | **BOOL_AND** | `(unique, 0x10000095, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 36 | `0x80b7bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x80b7bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x80b7c4` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 39 | `0x80b7c6` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 40 | `0x80b7c6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 41 | `0x80b7c8` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (unique, 0x10000098, 1)` | Conditional branch based on boolean condition |
| 42 | `0x80b7c8` | **BOOL_AND** | `(unique, 0x10000098, 1)` | `(register, 0x206, 1), (register, 0x207, 1)` | Boolean AND |
| | | | | | |
| 43 | `0x80b7ce` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x80b7ce` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 45 | `0x80b7d3` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 46 | `0x80b7d3` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 47 | `0x80b7d9` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x80b7df` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x80b7df` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 50 | `0x80b7e4` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 51 | `0x80b7e4` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 52 | `0x80b7ea` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x80b7f0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 54 | `0x80b7f0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 55 | `0x80b7f7` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 56 | `0x80b7f7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 57 | `0x80b7fd` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x80b803` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x80b803` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x80b80a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 61 | `0x80b80a` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x80b80c` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x80b812` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 64 | `0x80b812` | **INT_SUB** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 65 | `0x80b812` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| | | | | | |
| 66 | `0x80b815` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x80b817` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x80b817` | **INT_SUB** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 69 | `0x80b817` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x8, 4)` | Signed integer less-than (<) |
| 70 | `0x80b817` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 71 | `0x80b81a` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 72 | `0x80b81c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 73 | `0x80b81c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x80b823` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 75 | `0x80b823` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 76 | `0x80b825` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x80b827` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x80b827` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 79 | `0x80b82e` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 80 | `0x80b82e` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 81 | `0x80b830` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 82 | `0x80b83a` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer subtraction |
| 83 | `0x80b83a` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 84 | `0x80b83c` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x80b846` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer subtraction |
| 86 | `0x80b846` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 87 | `0x80b848` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 88 | `0x80b852` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x6c00, 4)` | Integer subtraction |
| 89 | `0x80b852` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 90 | `0x80b854` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x80b856` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x0, 4)` | Integer subtraction |
| 92 | `0x80b856` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| | | | | | |
| 93 | `0x80b85a` | **CBRANCH** | `` | `(ram, 0x80b877, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 94 | `0x80b867` | **CALL** | `` | `(ram, 0x80b910, 8), (stack, 0x14, 4), (stack, 0x14, 4), (...` | Direct function call |
| 95 | `0x80b867` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6c00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x80b867` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6c00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 97 | `0x80b867` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| 98 | `0x80b867` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 99 | `0x80b876` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 100 | `0x80b879` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 101 | `0x80b879` | **CBRANCH** | `` | `(ram, 0x80b904, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x80b883` | **INT_ADD** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 103 | `0x80b884` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 104 | `0x80b886` | **INT_ADD** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000f0, 4), (const, 0x1c, 4)` | Integer addition |
| 105 | `0x80b886` | **CAST** | `(unique, 0x100000f0, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| 106 | `0x80b886` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x100000f4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x80b88d` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 108 | `0x80b88d` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x80b88d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff0, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff0, 4)` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x80b88d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff4, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff4, 4)` | SSA phi-node: merge values from multiple contro... |
| 111 | `0x80b88d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x6c00, 4), (stack, 0xfffffffffffffff8, 4)` | SSA phi-node: merge values from multiple contro... |
| 112 | `0x80b88d` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 113 | `0x80b891` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000f8, 4), (const, 0x3, 4)` | Signed (arithmetic) right bit shift |
| 114 | `0x80b891` | **CAST** | `(unique, 0x100000f8, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x80b894` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 116 | `0x80b899` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 117 | `0x80b899` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| 118 | `0x80b899` | **SUBPIECE** | `(register, 0x4, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 119 | `0x80b89b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x80b89d` | **INT_SRIGHT** | `(register, 0x8, 4)` | `(unique, 0x100000fc, 4), (const, 0x2, 4)` | Signed (arithmetic) right bit shift |
| 121 | `0x80b89d` | **CAST** | `(unique, 0x100000fc, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x80b8a0` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 123 | `0x80b8a3` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 124 | `0x80b8a7` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 125 | `0x80b8a7` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 126 | `0x80b8ad` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 127 | `0x80b8ad` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x80b8b0` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 129 | `0x80b8b4` | **INT_SRIGHT** | `(register, 0x0, 4)` | `(unique, 0x10000100, 4), (const, 0x1, 4)` | Signed (arithmetic) right bit shift |
| 130 | `0x80b8b4` | **CAST** | `(unique, 0x10000100, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 131 | `0x80b8b6` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 132 | `0x80b8bd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x80b8bd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 134 | `0x80b8c0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 135 | `0x80b8c0` | **INT_LEFT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 136 | `0x80b8c2` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 137 | `0x80b8c6` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 138 | `0x80b8cd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x80b8cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x80b8d0` | **INT_AND** | `(unique, 0xa5d00, 1)` | `(register, 0x4, 1), (const, 0x1f, 1)` | Bitwise AND |
| 141 | `0x80b8d0` | **INT_LEFT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0xa5d00, 1)` | Left bit shift |
| | | | | | |
| 142 | `0x80b8d2` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 143 | `0x80b8d6` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 144 | `0x80b8e6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 145 | `0x80b8eb` | **CALL** | `` | `(ram, 0x80b730, 8), (unique, 0x17200, 4), (unique, 0x7600...` | Direct function call |
| 146 | `0x80b8eb` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 4)` | `(register, 0x0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x80b8eb` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(register, 0x8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x80b8eb` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(register, 0x0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x80b8eb` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(register, 0x8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 150 | `0x80b8eb` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 4)` | `(stack, 0xfffffffffffffff0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 151 | `0x80b8eb` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x80b8eb` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x80b8eb` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 154 | `0x80b8f7` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 155 | `0x80b8f8` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 156 | `0x80b902` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000104, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 157 | `0x80b902` | **CBRANCH** | `` | `(ram, 0x80b88d, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 158 | `0x80b902` | **CAST** | `(unique, 0x10000104, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x80b90b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_AND** | Bitwise AND |
| **INT_LEFT** | Left bit shift |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_ADD** | Integer addition |
| **INT_SUB** | Integer subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **BOOL_AND** | Boolean AND |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **CAST** | Type cast without changing bit representation |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **PTRSUB** | Pointer subtraction or struct field offset access |