# P-code Listing: `FUN_00791e2c`

> **Function:** `FUN_00791e2c` | **Entry:** `0x791e2c` | **Total ops:** 125

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0078a0c2` | `0x78a0c2` | — | [method.md](../FUN_0078a0c2_0x78a0c2/method.md) | No |
| `FUN_0079099c` | `0x79099c` | — | [method.md](../FUN_0079099c_0x79099c/method.md) | No |
| `FUN_00785b11` | `0x785b11` | — | [method.md](../FUN_00785b11_0x785b11/method.md) | No |
| `FUN_0078a332` | `0x78a332` | — | [method.md](../FUN_0078a332_0x78a332/method.md) | No |
| `FUN_0078a54c` | `0x78a54c` | — | [method.md](../FUN_0078a54c_0x78a54c/method.md) | No |
| `FUN_0078a7ca` | `0x78a7ca` | — | [method.md](../FUN_0078a7ca_0x78a7ca/method.md) | No |
| `FUN_0078b343` | `0x78b343` | — | [method.md](../FUN_0078b343_0x78b343/method.md) | No |
| `FUN_0078c614` | `0x78c614` | — | [method.md](../FUN_0078c614_0x78c614/method.md) | No |
| `FUN_00789a10` | `0x789a10` | — | [method.md](../FUN_00789a10_0x789a10/method.md) | No |
| `FUN_0078c910` | `0x78c910` | — | [method.md](../FUN_0078c910_0x78c910/method.md) | No |
| `FUN_00785f11` | `0x785f11` | — | [method.md](../FUN_00785f11_0x785f11/method.md) | No |
| `FUN_0078cb70` | `0x78cb70` | — | [method.md](../FUN_0078cb70_0x78cb70/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791e33` | **INT_ADD** | `(unique, 0x100000c2, 4)` | `(register, 0x4, 4), (const, 0x34, 4)` | Integer addition |
| 1 | `0x791e33` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x791e33` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 3 | `0x791e33` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x791e33` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x791e37` | **CBRANCH** | `` | `(ram, 0x791e40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x791e39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x791e3b` | **BRANCH** | `` | `(ram, 0x791f7f, 1)` | Unconditional jump to target address |
| | | | | | |
| 8 | `0x791e42` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78a0c2, 8)` | Direct function call |
| | | | | | |
| 9 | `0x791e47` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 10 | `0x791e49` | **CBRANCH** | `` | `(ram, 0x791f7f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x791e4f` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x791e5a` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 13 | `0x791e5c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x79099c, 8)` | Direct function call |
| | | | | | |
| 14 | `0x791e61` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 15 | `0x791e63` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x791e6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x791e74` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785b11, 8)` | Direct function call |
| | | | | | |
| 18 | `0x791e79` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 19 | `0x791e7b` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x791e83` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x791e8c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78a332, 8)` | Direct function call |
| | | | | | |
| 22 | `0x791e91` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 23 | `0x791e93` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x791e9b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x791ea4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78a54c, 8)` | Direct function call |
| | | | | | |
| 26 | `0x791ea9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 27 | `0x791eab` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x791eb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 29 | `0x791ebc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78a7ca, 8)` | Direct function call |
| | | | | | |
| 30 | `0x791ec1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 31 | `0x791ec3` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 32 | `0x791ecb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 33 | `0x791ed4` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78b343, 8)` | Direct function call |
| | | | | | |
| 34 | `0x791ed9` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 35 | `0x791edb` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x791ee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 37 | `0x791eec` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78c614, 8)` | Direct function call |
| | | | | | |
| 38 | `0x791ef1` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 39 | `0x791ef3` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x791efb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 41 | `0x791f02` | **CBRANCH** | `` | `(ram, 0x791f10, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 42 | `0x791f02` | **BOOL_OR** | `(unique, 0x100000ae, 1)` | `(register, 0x206, 1), (unique, 0x100000b0, 1)` | Boolean OR |
| 43 | `0x791f02` | **BOOL_OR** | `(unique, 0x100000b0, 1)` | `(unique, 0x100000b1, 1), (register, 0x206, 1)` | Boolean OR |
| 44 | `0x791f02` | **BOOL_OR** | `(unique, 0x100000b1, 1)` | `(unique, 0x100000b3, 1), (register, 0x206, 1)` | Boolean OR |
| 45 | `0x791f02` | **BOOL_OR** | `(unique, 0x100000b3, 1)` | `(unique, 0x100000b5, 1), (register, 0x206, 1)` | Boolean OR |
| 46 | `0x791f02` | **BOOL_OR** | `(unique, 0x100000b5, 1)` | `(unique, 0x100000b7, 1), (register, 0x206, 1)` | Boolean OR |
| 47 | `0x791f02` | **BOOL_OR** | `(unique, 0x100000b7, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | Boolean OR |
| | | | | | |
| 48 | `0x791f04` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 49 | `0x791f07` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0xa300, 4), (const, 0x100, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 50 | `0x791f0a` | **CBRANCH** | `` | `(ram, 0x791e5a, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x791f10` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x100, 4)` | Integer equality comparison (==) |
| 52 | `0x791f10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (unique, 0xa300, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x791f13` | **CBRANCH** | `` | `(ram, 0x791f27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 54 | `0x791f1f` | **CALL** | `` | `(ram, 0x789a10, 8)` | Direct function call |
| | | | | | |
| 55 | `0x791f29` | **INT_ADD** | `(unique, 0x100000c6, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Integer addition |
| 56 | `0x791f29` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 4)` | Store value to memory address |
| 57 | `0x791f29` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 58 | `0x791f30` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78c910, 8)` | Direct function call |
| | | | | | |
| 59 | `0x791f35` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 60 | `0x791f37` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x791f3b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x785f11, 8)` | Direct function call |
| | | | | | |
| 62 | `0x791f40` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 63 | `0x791f42` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x791f46` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x78cb70, 8)` | Direct function call |
| | | | | | |
| 65 | `0x791f4b` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 66 | `0x791f4d` | **CBRANCH** | `` | `(ram, 0x791f7d, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x791f4f` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x791f51` | **INT_ADD** | `(unique, 0x100000ca, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 69 | `0x791f51` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 70 | `0x791f51` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ca, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x791f54` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 72 | `0x791f54` | **CBRANCH** | `` | `(ram, 0x791f7b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x791f56` | **INT_ADD** | `(unique, 0x100000ce, 4)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 74 | `0x791f56` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x791f56` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x791f56` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ce, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x791f59` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x8, 4), (const, 0x4, 4)` | Integer multiplication |
| 78 | `0x791f59` | **INT_ADD** | `(unique, 0x100000d2, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 79 | `0x791f59` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 80 | `0x791f59` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000d2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x791f5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x17200, 4)` | Load value from memory address |
| | | | | | |
| 82 | `0x791f5e` | **INT_ADD** | `(unique, 0x100000d6, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 83 | `0x791f5e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x791f5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x791f61` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer multiplication |
| 86 | `0x791f61` | **INT_ADD** | `(unique, 0x100000da, 4)` | `(unique, 0x17200, 4), (unique, 0x6a00, 4)` | Integer addition |
| 87 | `0x791f61` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x791f61` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000da, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x791f64` | **INT_ADD** | `(unique, 0x100000de, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 90 | `0x791f64` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x791f64` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000de, 4)` | Type cast without changing bit representation |
| | | | | | |
| 92 | `0x791f67` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 93 | `0x791f67` | **SUBPIECE** | `(register, 0x4, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 94 | `0x791f69` | **CBRANCH** | `` | `(ram, 0x791f75, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x791f6b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000009a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 96 | `0x791f6b` | **INT_AND** | `(unique, 0x1000009a, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 97 | `0x791f6e` | **CBRANCH** | `` | `(ram, 0x791f75, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 98 | `0x791f70` | **INT_ADD** | `(unique, 0x100000e2, 4)` | `(register, 0x4, 4), (const, 0x50, 4)` | Integer addition |
| 99 | `0x791f70` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 100 | `0x791f70` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e2, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x791f73` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x17200, 4), (unique, 0x17200...` | Store value to memory address |
| | | | | | |
| 102 | `0x791f75` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 103 | `0x791f76` | **INT_ADD** | `(unique, 0x100000e6, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 104 | `0x791f76` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x791f76` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x8, 4), (unique, 0xa300, 4)` | Unsigned integer less-than (<) |
| 106 | `0x791f76` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x791f79` | **CBRANCH** | `` | `(ram, 0x791f56, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x791f7b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 109 | `0x791f7f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| 110 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 111 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 112 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 114 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 115 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x791f7f` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 117 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 118 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 119 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 120 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 121 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 122 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 123 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 124 | `0x791f81` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BOOL_OR** | Boolean OR |
| **INT_LESS** | Unsigned integer less-than (<) |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_MULT** | Integer multiplication |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **RETURN** | Return from current function |