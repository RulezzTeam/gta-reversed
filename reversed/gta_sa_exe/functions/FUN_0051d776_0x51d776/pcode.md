_Part 1 of 3_ | [Next part](pcode_2.md)

---

# P-code Listing: `FUN_0051d776`

> **Function:** `FUN_0051d776` | **Entry:** `0x51d776` | **Total ops:** 2272

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0053fb70` | `0x53fb70` | — | [method.md](../FUN_0053fb70_0x53fb70/method.md) | No |
| `FUN_0056e0d0` | `0x56e0d0` | — | [method.md](../FUN_0056e0d0_0x56e0d0/method.md) | No |
| `FUN_0056a490` | `0x56a490` | — | [method.md](../FUN_0056a490_0x56a490/method.md) | No |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_0040fe60` | `0x40fe60` | — | [method.md](../FUN_0040fe60_0x40fe60/method.md) | No |
| `FUN_004082c0` | `0x4082c0` | — | [method.md](../FUN_004082c0_0x4082c0/method.md) | No |
| `FUN_0056e090` | `0x56e090` | — | [method.md](../FUN_0056e090_0x56e090/method.md) | No |
| `FUN_007ee1d0` | `0x7ee1d0` | — | [method.md](../FUN_007ee1d0_0x7ee1d0/method.md) | No |
| `FUN_00534540` | `0x534540` | — | [method.md](../FUN_00534540_0x534540/method.md) | No |
| `thunk_FUN_00409b4b` | `0x51a740` | — | [method.md](../thunk_FUN_00409b4b_0x51a740/method.md) | No |
| `thunk_FUN_00401279` | `0x51b120` | — | [method.md](../thunk_FUN_00401279_0x51b120/method.md) | No |
| `FUN_0051b850` | `0x51b850` | — | [method.md](../FUN_0051b850_0x51b850/method.md) | No |
| `thunk_FUN_00401dc0` | `0x51c250` | — | [method.md](../thunk_FUN_00401dc0_0x51c250/method.md) | No |
| `FUN_0051c760` | `0x51c760` | — | [method.md](../FUN_0051c760_0x51c760/method.md) | No |
| `thunk_FUN_0040801d` | `0x51cc30` | — | [method.md](../thunk_FUN_0040801d_0x51cc30/method.md) | No |
| `FUN_0051d100` | `0x51d100` | — | [method.md](../FUN_0051d100_0x51d100/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| float | float | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x51d776` | **COPY** | `(unique, 0x10000bfb, 4)` | `(stack, 0x15c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x51d77f` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x15c, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 2 | `0x51d783` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x51d78e` | **INT2FLOAT** | `(unique, 0x10000a89, 4)` | `(unique, 0x10000bff, 4)` | P-code operation |
| 4 | `0x51d78e` | **CAST** | `(unique, 0x10000bff, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x51d794` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000c03, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 6 | `0x51d794` | **CAST** | `(unique, 0x10000c03, 4)` | `(ram, 0xb7cb84, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x51d796` | **CBRANCH** | `` | `(ram, 0x51d79e, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x51d798` | **FLOAT_ADD** | `(unique, 0x10000a75, 4)` | `(unique, 0x10000a89, 4), (const, 0x4f800000, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x51d79e` | **MULTIEQUAL** | `(unique, 0x10000a79, 4)` | `(unique, 0x10000a89, 4), (unique, 0x10000a75, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x51d79e` | **FLOAT_SUB** | `(unique, 0x10000a7d, 4)` | `(unique, 0x10000a79, 4), (unique, 0x10000a85, 4)` | Floating-point subtraction |
| 11 | `0x51d79e` | **INT2FLOAT** | `(unique, 0x10000a85, 4)` | `(stack, 0x160, 4)` | P-code operation |
| | | | | | |
| 12 | `0x51d7b1` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf8, 4), (unique, 0x10000a7d, 4)` | Floating-point less-than |
| | | | | | |
| 13 | `0x51d7b4` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x51d7bc` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x53fb70, 8), (const, 0x0, 4)` | Direct function call |
| 15 | `0x51d7bc` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x51d7bc` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x51d7bc` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x51d7bc` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x51d7bc` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x51d7bc` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x51d7bc` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x51d7bc` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x51d7bc` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x10000a7d, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x51d7bc` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x51d7bc` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x51d7c1` | **INT_ADD** | `(unique, 0x10000c07, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 27 | `0x51d7c1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x51d7c1` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 29 | `0x51d7c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000c07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x51d7cc` | **INT2FLOAT** | `(unique, 0x100001b7, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 31 | `0x51d7d4` | **FLOAT_ABS** | `(unique, 0x100001bb, 4)` | `(unique, 0x100001b7, 4)` | Floating-point absolute value |
| | | | | | |
| 32 | `0x51d7d6` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001bb, 4), (const, 0x42000000, 4)` | Floating-point less-than |
| 33 | `0x51d7d6` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001bb, 4), (const, 0x42000000, 4)` | Floating-point equality comparison |
| | | | | | |
| 34 | `0x51d7de` | **INT_EQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer equality comparison (==) |
| | | | | | |
| 35 | `0x51d7e1` | **CBRANCH** | `` | `(ram, 0x51d7fc, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x51d7e5` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x51d7ec` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 38 | `0x51d7f5` | **BRANCHIND** | `` | `(unique, 0x10000bfb, 4)` | Indirect (computed) branch; target from registe... |
| | | | | | |
| 39 | `0x51d807` | **CBRANCH** | `` | `(ram, 0x51d7ec, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| 40 | `0x51d807` | **FLOAT_LESS** | `(unique, 0x10000a8d, 1)` | `(const, 0x42c00000, 4), (unique, 0x100001bb, 4)` | Floating-point less-than |
| | | | | | |
| 41 | `0x51d80e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 42 | `0x51d810` | **CBRANCH** | `` | `(ram, 0x51d7ec, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x51d816` | **COPY** | `(ram, 0x8cc471, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 44 | `0x51d828` | **CBRANCH** | `` | `(ram, 0x51d831, 1), (unique, 0x10000a91, 1)` | Conditional branch based on boolean condition |
| 45 | `0x51d828` | **FLOAT_LESSEQUAL** | `(unique, 0x10000a91, 1)` | `(unique, 0x100001b7, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 46 | `0x51d82a` | **COPY** | `(ram, 0x8cc471, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 47 | `0x51d831` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 48 | `0x51d832` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 49 | `0x51d839` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 50 | `0x51d842` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 51 | `0x51d842` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 52 | `0x51d842` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 53 | `0x51d842` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 54 | `0x51d842` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 55 | `0x51d842` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 56 | `0x51d842` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 57 | `0x51d842` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 58 | `0x51d842` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 59 | `0x51d849` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 60 | `0x51d849` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x51d849` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x51d849` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 63 | `0x51d849` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 64 | `0x51d849` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 65 | `0x51d849` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 66 | `0x51d849` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 67 | `0x51d849` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x51d849` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x51d849` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x51d849` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x136e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 71 | `0x51d851` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 72 | `0x51d853` | **CBRANCH** | `` | `(ram, 0x51d8c2, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x51d855` | **INT_ADD** | `(unique, 0x10000d27, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 74 | `0x51d855` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 75 | `0x51d855` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 76 | `0x51d855` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d27, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x51d85c` | **CBRANCH** | `` | `(ram, 0x51d870, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 78 | `0x51d85e` | **INT_ADD** | `(unique, 0x10000d2b, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 79 | `0x51d85e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 80 | `0x51d85e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d2b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x51d864` | **INT_ADD** | `(unique, 0x10000d2f, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 82 | `0x51d864` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 83 | `0x51d864` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 84 | `0x51d864` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d2f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 85 | `0x51d86a` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x51d870` | **INT_ADD** | `(unique, 0x10000d33, 4)` | `(register, 0x0, 4), (const, 0x22, 4)` | Integer addition |
| 87 | `0x51d870` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x51d870` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1b0, 2)` | Integer equality comparison (==) |
| 89 | `0x51d870` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d33, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x51d876` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 91 | `0x51d87c` | **INT_ADD** | `(unique, 0x10000d37, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 92 | `0x51d87c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 93 | `0x51d87c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d37, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x51d882` | **INT_ADD** | `(unique, 0x10000d3b, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 95 | `0x51d882` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x51d882` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x51d885` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 98 | `0x51d887` | **CBRANCH** | `` | `(ram, 0x51d88e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 99 | `0x51d889` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 100 | `0x51d88c` | **BRANCH** | `` | `(ram, 0x51d891, 1)` | Unconditional jump to target address |
| | | | | | |
| 101 | `0x51d88e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 102 | `0x51d891` | **INT_ADD** | `(unique, 0x10000d3f, 4)` | `(register, 0x4, 4), (const, 0x59, 4)` | Integer addition |
| 103 | `0x51d891` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 104 | `0x51d891` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 105 | `0x51d891` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 106 | `0x51d891` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d3f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 107 | `0x51d897` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x238, 4)` | Integer multiplication |
| | | | | | |
| 108 | `0x51d8a9` | **INT_ADD** | `(unique, 0x7a00, 4)` | `(register, 0x4, 4), (const, 0x310, 4)` | Integer addition |
| 109 | `0x51d8a9` | **INT_ADD** | `(unique, 0x7d00, 4)` | `(unique, 0x7a00, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 110 | `0x51d8b2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4), (unique, 0x7d00, ...` | Direct function call |
| 111 | `0x51d8b2` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x51d8b2` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x51d8b2` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 114 | `0x51d8b2` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x51d8b2` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x51d8b2` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x51d8b2` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x51d8b2` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 119 | `0x51d8b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x51d8b2` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| 121 | `0x51d8b2` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x13ed, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 122 | `0x51d8ba` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 123 | `0x51d8bc` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 124 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 128 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 129 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x51d8c2` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 132 | `0x51d8c2` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x51d8c2` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x51d8c2` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 135 | `0x51d8cf` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x160, 4), (const, 0x1388, 4)` | Integer addition |
| | | | | | |
| 136 | `0x51d8d6` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (ram, 0xb7cb84, 4)` | Unsigned integer less-than (<) |
| 137 | `0x51d8d6` | **CBRANCH** | `` | `(ram, 0x51dc82, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 138 | `0x51d8dd` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 139 | `0x51d8e6` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 140 | `0x51d8e6` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 141 | `0x51d8e6` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 142 | `0x51d8e6` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 143 | `0x51d8e6` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 144 | `0x51d8e6` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 145 | `0x51d8e6` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 146 | `0x51d8e6` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 147 | `0x51d8e6` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 148 | `0x51d8f8` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x10000a9f, 1)` | Conditional branch based on boolean condition |
| 149 | `0x51d8f8` | **FLOAT_LESS** | `(unique, 0x10000a9f, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 150 | `0x51d902` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 151 | `0x51d902` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 152 | `0x51d902` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 153 | `0x51d902` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 154 | `0x51d902` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 155 | `0x51d902` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 156 | `0x51d902` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 157 | `0x51d902` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 158 | `0x51d902` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x51d902` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x51d902` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x51d902` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x11a9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 162 | `0x51d90a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 163 | `0x51d90c` | **CBRANCH** | `` | `(ram, 0x51d937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 164 | `0x51d912` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 165 | `0x51d912` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x51d912` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x51d912` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x51d912` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x51d912` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x51d912` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x51d912` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x51d912` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x51d912` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x51d912` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| 175 | `0x51d912` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x11c5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 176 | `0x51d917` | **INT_ADD** | `(unique, 0x10000cff, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 177 | `0x51d917` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 178 | `0x51d917` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 179 | `0x51d920` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 180 | `0x51d923` | **CBRANCH** | `` | `(ram, 0x51d937, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 181 | `0x51d925` | **INT_ADD** | `(unique, 0x10000d03, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 182 | `0x51d925` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 183 | `0x51d925` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000d03, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x51d92b` | **INT_ADD** | `(unique, 0x10000d07, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 185 | `0x51d92b` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x51d92b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 187 | `0x51d92b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000d07, 4)` | Type cast without changing bit representation |
| | | | | | |
| 188 | `0x51d931` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 189 | `0x51d937` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 190 | `0x51d937` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 191 | `0x51d937` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 192 | `0x51d937` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x51d937` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x51d937` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x51d937` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 196 | `0x51d937` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x51d937` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x51d937` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x51d937` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 200 | `0x51d945` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 201 | `0x51d94c` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xf8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 202 | `0x51d956` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 203 | `0x51d956` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x51d956` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x51d956` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 206 | `0x51d956` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 207 | `0x51d956` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 208 | `0x51d956` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x51d956` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x51d956` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x51d956` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x51d956` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x51d956` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x121a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 214 | `0x51d95f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 215 | `0x51d95f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 216 | `0x51d95f` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x51d95f` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x51d95f` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x51d95f` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x51d95f` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x51d95f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 222 | `0x51d95f` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x51d95f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 224 | `0x51d95f` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| 225 | `0x51d95f` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x1229, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 226 | `0x51d967` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 227 | `0x51d969` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 228 | `0x51d970` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x128, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 229 | `0x51d97a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 230 | `0x51d97a` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x51d97a` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x51d97a` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 233 | `0x51d97a` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 234 | `0x51d97a` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x51d97a` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x51d97a` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x51d97a` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x51d97a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 239 | `0x51d97a` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| 240 | `0x51d97a` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x124a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 241 | `0x51d983` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x38, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 242 | `0x51d988` | **CALL** | `(unique, 0x10000d0b, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7600, 4), (register, 0x0, 4)` | Direct function call |
| 243 | `0x51d988` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 244 | `0x51d988` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 245 | `0x51d988` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 246 | `0x51d988` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x51d988` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x51d988` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x51d988` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x51d988` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 251 | `0x51d988` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 252 | `0x51d988` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 253 | `0x51d988` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x125e, 4)` | Indirect effect: value implicitly modified thro... |
| 254 | `0x51d988` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d0b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x51d98d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 256 | `0x51d98f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x51d98f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 258 | `0x51d9b0` | **CALL** | `(unique, 0x10000d0f, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 259 | `0x51d9b0` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x51d9b0` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 261 | `0x51d9b0` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 262 | `0x51d9b0` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 263 | `0x51d9b0` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x51d9b0` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x51d9b0` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 266 | `0x51d9b0` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 267 | `0x51d9b0` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x51d9b0` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x51d9b0` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x1280, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x51d9b0` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d0f, 10)` | Type cast without changing bit representation |
| | | | | | |
| 271 | `0x51d9b5` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42200000, 4)` | P-code operation |
| | | | | | |
| 272 | `0x51d9bd` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 273 | `0x51d9c0` | **CBRANCH** | `` | `(ram, 0x51d9f7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x51d9c4` | **CALL** | `(unique, 0x10000d19, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 275 | `0x51d9c4` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 276 | `0x51d9c4` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 277 | `0x51d9c4` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 278 | `0x51d9c4` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 279 | `0x51d9c4` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 280 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 281 | `0x51d9c4` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 282 | `0x51d9c4` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 283 | `0x51d9c4` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 284 | `0x51d9c4` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 285 | `0x51d9c4` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x12ae, 4)` | Indirect effect: value implicitly modified thro... |
| 286 | `0x51d9c4` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000d19, 4)` | Type cast without changing bit representation |
| | | | | | |
| 287 | `0x51d9cd` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 288 | `0x51d9cd` | **FLOAT_MULT** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 289 | `0x51d9cd` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 290 | `0x51d9d3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 291 | `0x51d9d3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 292 | `0x51d9d6` | **FLOAT_MULT** | `(unique, 0x100002e1, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 293 | `0x51d9dc` | **FLOAT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002b5, 4)` | Floating-point addition |
| | | | | | |
| 294 | `0x51d9e2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 295 | `0x51d9e2` | **FLOAT_MULT** | `(unique, 0x100002d5, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 296 | `0x51d9e4` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002d5, 4), (unique, 0x100002bd, 4)` | Floating-point addition |
| | | | | | |
| 297 | `0x51d9ee` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100002c9, 4)` | Floating-point less-than |
| | | | | | |
| 298 | `0x51d9f1` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 299 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 300 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 301 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 302 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 303 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 304 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 305 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 306 | `0x51d9f7` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 307 | `0x51d9f7` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 308 | `0x51d9f7` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 309 | `0x51d9f7` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 310 | `0x51d9fb` | **CALL** | `(unique, 0x10000d1d, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 311 | `0x51d9fb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 312 | `0x51d9fb` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 313 | `0x51d9fb` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 314 | `0x51d9fb` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 315 | `0x51d9fb` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 316 | `0x51d9fb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 317 | `0x51d9fb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 318 | `0x51d9fb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 319 | `0x51d9fb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 320 | `0x51d9fb` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 321 | `0x51d9fb` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x1328, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x51d9fb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000d1d, 10)` | Type cast without changing bit representation |
| | | | | | |
| 323 | `0x51da00` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x40900000, 4)` | P-code operation |
| 324 | `0x51da00` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than-or-equal |
| | | | | | |
| 325 | `0x51da0b` | **CBRANCH** | `` | `(ram, 0x51db9d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x51da12` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 327 | `0x51da1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 328 | `0x51da1b` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 329 | `0x51da1b` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 330 | `0x51da1b` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 331 | `0x51da1b` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 332 | `0x51da1b` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 333 | `0x51da1b` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 334 | `0x51da1b` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 335 | `0x51da1b` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 336 | `0x51da2a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 337 | `0x51da2d` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 338 | `0x51da37` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 339 | `0x51da37` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x51da37` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x51da37` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x51da37` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 343 | `0x51da37` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 344 | `0x51da37` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 345 | `0x51da37` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 346 | `0x51da37` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 347 | `0x51da37` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x51da37` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x51da37` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 350 | `0x51da3f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 351 | `0x51da41` | **CBRANCH** | `` | `(ram, 0x51da6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 352 | `0x51da47` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e0d0, 8), (const, 0xffffffff, 4), (const, 0x0, 4)` | Direct function call |
| 353 | `0x51da47` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 354 | `0x51da47` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 355 | `0x51da47` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 356 | `0x51da47` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 357 | `0x51da47` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 358 | `0x51da47` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 359 | `0x51da47` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 360 | `0x51da47` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 361 | `0x51da47` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x51da47` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x51da47` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xf6b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 364 | `0x51da4c` | **INT_ADD** | `(unique, 0x10000cbb, 4)` | `(register, 0x0, 4), (const, 0x590, 4)` | Integer addition |
| 365 | `0x51da4c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 366 | `0x51da4c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cbb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 367 | `0x51da55` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| | | | | | |
| 368 | `0x51da58` | **CBRANCH** | `` | `(ram, 0x51da6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x51da5a` | **INT_ADD** | `(unique, 0x10000cbf, 4)` | `(register, 0x4, 4), (const, 0x958, 4)` | Integer addition |
| 370 | `0x51da5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 371 | `0x51da5a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cbf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 372 | `0x51da60` | **INT_ADD** | `(unique, 0x10000cc3, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 373 | `0x51da60` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 374 | `0x51da60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x1cc, 2)` | Integer inequality comparison (!=) |
| 375 | `0x51da60` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000cc3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x51da66` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 377 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 378 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 379 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 380 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 381 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 382 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 383 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 384 | `0x51da6c` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 385 | `0x51da6c` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 386 | `0x51da6c` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 387 | `0x51da6c` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 388 | `0x51da7a` | **INT_ADD** | `(unique, 0x6800, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 389 | `0x51da81` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x51da8b` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 391 | `0x51da8b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 392 | `0x51da8b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 393 | `0x51da8b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 394 | `0x51da8b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x51da8b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 396 | `0x51da8b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 397 | `0x51da8b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 398 | `0x51da8b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 399 | `0x51da8b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 400 | `0x51da8b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| 401 | `0x51da8b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 402 | `0x51da94` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 403 | `0x51da94` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 404 | `0x51da94` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 405 | `0x51da94` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 406 | `0x51da94` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 407 | `0x51da94` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 408 | `0x51da94` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 409 | `0x51da94` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 410 | `0x51da94` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 411 | `0x51da94` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 412 | `0x51da94` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| 413 | `0x51da94` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xfc8, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 414 | `0x51da9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 415 | `0x51da9e` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 416 | `0x51daa5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0x50, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 417 | `0x51daac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7600, 4), (const, 0xffffff...` | Direct function call |
| 418 | `0x51daac` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 419 | `0x51daac` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 420 | `0x51daac` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 421 | `0x51daac` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 422 | `0x51daac` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 423 | `0x51daac` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x51daac` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 425 | `0x51daac` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 426 | `0x51daac` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 427 | `0x51daac` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| 428 | `0x51daac` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xfe9, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 429 | `0x51dab5` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 430 | `0x51dabd` | **CALL** | `(unique, 0x10000cc7, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 431 | `0x51dabd` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 432 | `0x51dabd` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 433 | `0x51dabd` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 434 | `0x51dabd` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 435 | `0x51dabd` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 436 | `0x51dabd` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 437 | `0x51dabd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 438 | `0x51dabd` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 439 | `0x51dabd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x51dabd` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 441 | `0x51dabd` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xffd, 4)` | Indirect effect: value implicitly modified thro... |
| 442 | `0x51dabd` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cc7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 443 | `0x51dac2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 444 | `0x51dac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 445 | `0x51dac4` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x51dae5` | **CALL** | `(unique, 0x10000ccb, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 447 | `0x51dae5` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 448 | `0x51dae5` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 449 | `0x51dae5` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 450 | `0x51dae5` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 451 | `0x51dae5` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 452 | `0x51dae5` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 453 | `0x51dae5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 454 | `0x51dae5` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 455 | `0x51dae5` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 456 | `0x51dae5` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 457 | `0x51dae5` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x101f, 4)` | Indirect effect: value implicitly modified thro... |
| 458 | `0x51dae5` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ccb, 10)` | Type cast without changing bit representation |
| | | | | | |
| 459 | `0x51daea` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 460 | `0x51daea` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 461 | `0x51daf5` | **CBRANCH** | `` | `(ram, 0x51db25, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 462 | `0x51dafb` | **CALL** | `(unique, 0x10000cd5, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 463 | `0x51dafb` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 464 | `0x51dafb` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 465 | `0x51dafb` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 466 | `0x51dafb` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 467 | `0x51dafb` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 468 | `0x51dafb` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 469 | `0x51dafb` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 470 | `0x51dafb` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 471 | `0x51dafb` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 472 | `0x51dafb` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 473 | `0x51dafb` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x104b, 4)` | Indirect effect: value implicitly modified thro... |
| 474 | `0x51dafb` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cd5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x51db00` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3f000000, 4)` | P-code operation |
| 476 | `0x51db00` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 477 | `0x51db06` | **FLOAT2FLOAT** | `(unique, 0xb4200, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| 478 | `0x51db06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4200, 10)` | Floating-point less-than |
| | | | | | |
| 479 | `0x51db11` | **CBRANCH** | `` | `(ram, 0x51db1b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 480 | `0x51db15` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3d4ccccd, 4)` | P-code operation |
| | | | | | |
| 481 | `0x51db1b` | **INT_ADD** | `(unique, 0x10000cdf, 4)` | `(register, 0x4, 4), (const, 0x138, 4)` | Integer addition |
| 482 | `0x51db1b` | **FLOAT2FLOAT** | `(unique, 0xa900, 4)` | `(register, 0x1100, 10)` | P-code operation |
| 483 | `0x51db1b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 484 | `0x51db1b` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 485 | `0x51db1b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 486 | `0x51db1b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 487 | `0x51db1b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 488 | `0x51db1b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 489 | `0x51db1b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 490 | `0x51db1b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 491 | `0x51db1b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 492 | `0x51db1b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified thro... |
| 493 | `0x51db1b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000cdf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 494 | `0x51db21` | **INT_ADD** | `(unique, 0x10000ce3, 4)` | `(register, 0x4, 4), (const, 0x31, 4)` | Integer addition |
| 495 | `0x51db21` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 496 | `0x51db21` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 497 | `0x51db21` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 498 | `0x51db21` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 499 | `0x51db21` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 500 | `0x51db21` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 501 | `0x51db21` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 502 | `0x51db21` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 503 | `0x51db21` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified thro... |
| 504 | `0x51db21` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000ce3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 505 | `0x51db25` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 506 | `0x51db25` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 507 | `0x51db25` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 508 | `0x51db25` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 509 | `0x51db25` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 510 | `0x51db25` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 511 | `0x51db25` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 512 | `0x51db25` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 513 | `0x51db25` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 514 | `0x51db25` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 515 | `0x51db25` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 516 | `0x51db29` | **CALL** | `(unique, 0x10000ce7, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 517 | `0x51db29` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 518 | `0x51db29` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 519 | `0x51db29` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 520 | `0x51db29` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 521 | `0x51db29` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 522 | `0x51db29` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 523 | `0x51db29` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 524 | `0x51db29` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 525 | `0x51db29` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 526 | `0x51db29` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 527 | `0x51db29` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x1095, 4)` | Indirect effect: value implicitly modified thro... |
| 528 | `0x51db29` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000ce7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 529 | `0x51db2e` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x41e80000, 4)` | P-code operation |
| | | | | | |
| 530 | `0x51db36` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 531 | `0x51db39` | **CBRANCH** | `` | `(ram, 0x51db70, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 532 | `0x51db3d` | **CALL** | `(unique, 0x10000cf1, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 533 | `0x51db3d` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 534 | `0x51db3d` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 535 | `0x51db3d` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 536 | `0x51db3d` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 537 | `0x51db3d` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 538 | `0x51db3d` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 539 | `0x51db3d` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 540 | `0x51db3d` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 541 | `0x51db3d` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 542 | `0x51db3d` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 543 | `0x51db3d` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified thro... |
| 544 | `0x51db3d` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000cf1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 545 | `0x51db46` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 546 | `0x51db46` | **FLOAT_MULT** | `(unique, 0x1000038f, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 547 | `0x51db46` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 548 | `0x51db4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 549 | `0x51db4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 550 | `0x51db4f` | **FLOAT_MULT** | `(unique, 0x100003bb, 4)` | `(unique, 0xa900, 4), (const, 0x0, 4)` | Floating-point multiplication |
| | | | | | |
| 551 | `0x51db55` | **FLOAT_ADD** | `(unique, 0x10000397, 4)` | `(unique, 0x100003bb, 4), (unique, 0x1000038f, 4)` | Floating-point addition |
| | | | | | |
| 552 | `0x51db5b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 553 | `0x51db5b` | **FLOAT_MULT** | `(unique, 0x100003af, 4)` | `(unique, 0x17200, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 554 | `0x51db5d` | **FLOAT_ADD** | `(unique, 0x100003a3, 4)` | `(unique, 0x100003af, 4), (unique, 0x10000397, 4)` | Floating-point addition |
| | | | | | |
| 555 | `0x51db67` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(const, 0x0, 4), (unique, 0x100003a3, 4)` | Floating-point less-than |
| | | | | | |
| 556 | `0x51db6a` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 557 | `0x51db70` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4)` | SSA phi-node: merge values from multiple contro... |
| 558 | `0x51db70` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1)` | SSA phi-node: merge values from multiple contro... |
| 559 | `0x51db70` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4)` | SSA phi-node: merge values from multiple contro... |
| 560 | `0x51db70` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1)` | SSA phi-node: merge values from multiple contro... |
| 561 | `0x51db70` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4)` | SSA phi-node: merge values from multiple contro... |
| 562 | `0x51db70` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1)` | SSA phi-node: merge values from multiple contro... |
| 563 | `0x51db70` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 564 | `0x51db70` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4)` | SSA phi-node: merge values from multiple contro... |
| 565 | `0x51db70` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 566 | `0x51db70` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4)` | SSA phi-node: merge values from multiple contro... |
| 567 | `0x51db70` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 568 | `0x51db74` | **CALL** | `(unique, 0x10000cf5, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 569 | `0x51db74` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 570 | `0x51db74` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 571 | `0x51db74` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 572 | `0x51db74` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 573 | `0x51db74` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 574 | `0x51db74` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 575 | `0x51db74` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 576 | `0x51db74` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 577 | `0x51db74` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 578 | `0x51db74` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 579 | `0x51db74` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0x113d, 4)` | Indirect effect: value implicitly modified thro... |
| 580 | `0x51db74` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cf5, 10)` | Type cast without changing bit representation |
| | | | | | |
| 581 | `0x51db79` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(ram, 0x858ca0, 4)` | P-code operation |
| 582 | `0x51db79` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1100, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| | | | | | |
| 583 | `0x51db84` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 584 | `0x51db95` | **CALL** | `` | `(ram, 0x7ee1d0, 8), (ram, 0xc1703c, 4), (const, 0x3e19999...` | Direct function call |
| 585 | `0x51db95` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 586 | `0x51db95` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 587 | `0x51db95` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 588 | `0x51db95` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1...` | SSA phi-node: merge values from multiple contro... |
| 589 | `0x51db95` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 590 | `0x51db95` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 591 | `0x51db95` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 592 | `0x51db95` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1...` | SSA phi-node: merge values from multiple contro... |
| 593 | `0x51db95` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 594 | `0x51db95` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 595 | `0x51db95` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 596 | `0x51db95` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 597 | `0x51db95` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 598 | `0x51db95` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 599 | `0x51db95` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 600 | `0x51db95` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| 601 | `0x51db95` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 602 | `0x51db95` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 603 | `0x51db95` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 604 | `0x51db95` | **MULTIEQUAL** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (stack, 0x15c, 4), (stack, 0x15c, 4), ...` | SSA phi-node: merge values from multiple contro... |
| 605 | `0x51db95` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xf09, 4)` | Indirect effect: value implicitly modified thro... |
| 606 | `0x51db95` | **MULTIEQUAL** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (stack, 0x160, 4), (stack, 0x160, 4), ...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 607 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (ram, 0x858ca0, 4), (ram, 0x858ca0, 4...` | SSA phi-node: merge values from multiple contro... |
| 608 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (ram, 0x8cc471, 1), (ram, 0x8cc471, 1...` | SSA phi-node: merge values from multiple contro... |
| 609 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4), (ram, 0x8ccdf0, 4...` | SSA phi-node: merge values from multiple contro... |
| 610 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1), (ram, 0x8ccdf4, 1...` | SSA phi-node: merge values from multiple contro... |
| 611 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4), (ram, 0x8ccdf8, 4...` | SSA phi-node: merge values from multiple contro... |
| 612 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (ram, 0xb6f059, 1), (ram, 0xb6f059, 1...` | SSA phi-node: merge values from multiple contro... |
| 613 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 614 | `0x51db9d` | **MULTIEQUAL** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (ram, 0xc1703c, 4), (ram, 0xc1703c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 615 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 616 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 617 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 618 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 619 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 620 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 621 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 622 | `0x51db9e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 623 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 624 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 625 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 626 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 627 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 628 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 629 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 630 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 631 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 632 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 633 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 634 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 635 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 636 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 637 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 638 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 639 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 640 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 641 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 642 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 643 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 644 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 645 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 646 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 647 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 648 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 649 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 650 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 651 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 652 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 653 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 654 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 655 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 656 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 657 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 658 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 659 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 660 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 661 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 662 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 663 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 664 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 665 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 666 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 667 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 668 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 669 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 670 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 671 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 672 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 673 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 674 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 675 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 676 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 677 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 678 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 679 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 680 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 681 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 682 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 683 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 684 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 685 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 686 | `0x51dba7` | **COPY** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4)` | Direct copy/assignment of a value |
| 687 | `0x51dba7` | **COPY** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1)` | Direct copy/assignment of a value |
| 688 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4)` | Direct copy/assignment of a value |
| 689 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1)` | Direct copy/assignment of a value |
| 690 | `0x51dba7` | **COPY** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4)` | Direct copy/assignment of a value |
| 691 | `0x51dba7` | **COPY** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1)` | Direct copy/assignment of a value |
| 692 | `0x51dba7` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 693 | `0x51dba7` | **COPY** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4)` | Direct copy/assignment of a value |
| 694 | `0x51dba7` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 695 | `0x51dbb6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8ccdf0, 4), (stack, 0xc, 4)` | Floating-point less-than |
| | | | | | |
| 696 | `0x51dbb9` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 697 | `0x51dbcd` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x4, 4), (const, 0x86c, 4)` | Integer addition |
| | | | | | |
| 698 | `0x51dbd4` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x68, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 699 | `0x51dbde` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 700 | `0x51dbde` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 701 | `0x51dbde` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 702 | `0x51dbde` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 703 | `0x51dbde` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 704 | `0x51dbde` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 705 | `0x51dbde` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 706 | `0x51dbde` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 707 | `0x51dbde` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 708 | `0x51dbde` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 709 | `0x51dbde` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| 710 | `0x51dbde` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 711 | `0x51dbe7` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x56a490, 8), (register, 0x0, 4)` | Direct function call |
| 712 | `0x51dbe7` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 713 | `0x51dbe7` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 714 | `0x51dbe7` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 715 | `0x51dbe7` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 716 | `0x51dbe7` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 717 | `0x51dbe7` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 718 | `0x51dbe7` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 719 | `0x51dbe7` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 720 | `0x51dbe7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 721 | `0x51dbe7` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| 722 | `0x51dbe7` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 723 | `0x51dbef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 724 | `0x51dbf1` | **CBRANCH** | `` | `(ram, 0x51e4d8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 725 | `0x51dbf8` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0xe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 726 | `0x51dc02` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x56e010, 8), (unique, 0x7f00, 4), (const, 0xffffff...` | Direct function call |
| 727 | `0x51dc02` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 728 | `0x51dc02` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 729 | `0x51dc02` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 730 | `0x51dc02` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 731 | `0x51dc02` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 732 | `0x51dc02` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 733 | `0x51dc02` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 734 | `0x51dc02` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 735 | `0x51dc02` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 736 | `0x51dc02` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| 737 | `0x51dc02` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xe25, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 738 | `0x51dc0b` | **PTRSUB** | `(unique, 0x7f00, 4)` | `(register, 0x10, 4), (const, 0x80, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 739 | `0x51dc13` | **CALL** | `(unique, 0x10000ca9, 4)` | `(ram, 0x40fe60, 8), (unique, 0x7f00, 4), (register, 0x0, 4)` | Direct function call |
| 740 | `0x51dc13` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 741 | `0x51dc13` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 742 | `0x51dc13` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 743 | `0x51dc13` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 744 | `0x51dc13` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 745 | `0x51dc13` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 746 | `0x51dc13` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 747 | `0x51dc13` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 748 | `0x51dc13` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 749 | `0x51dc13` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 750 | `0x51dc13` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified thro... |
| 751 | `0x51dc13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000ca9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 752 | `0x51dc18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 753 | `0x51dc1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 754 | `0x51dc1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 755 | `0x51dc3b` | **CALL** | `(unique, 0x10000cad, 10)` | `(ram, 0x4082c0, 8)` | Direct function call |
| 756 | `0x51dc3b` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 757 | `0x51dc3b` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 758 | `0x51dc3b` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 759 | `0x51dc3b` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 760 | `0x51dc3b` | **INDIRECT** | `(ram, 0x8ccdf8, 4)` | `(ram, 0x8ccdf8, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 761 | `0x51dc3b` | **INDIRECT** | `(ram, 0xb6f059, 1)` | `(ram, 0xb6f059, 1), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 762 | `0x51dc3b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 763 | `0x51dc3b` | **INDIRECT** | `(ram, 0xc1703c, 4)` | `(ram, 0xc1703c, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 764 | `0x51dc3b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 765 | `0x51dc3b` | **INDIRECT** | `(stack, 0x15c, 4)` | `(stack, 0x15c, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 766 | `0x51dc3b` | **INDIRECT** | `(stack, 0x160, 4)` | `(stack, 0x160, 4), (const, 0xe5b, 4)` | Indirect effect: value implicitly modified thro... |
| 767 | `0x51dc3b` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x10000cad, 10)` | Type cast without changing bit representation |
| | | | | | |
| 768 | `0x51dc40` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x42400000, 4)` | P-code operation |
| | | | | | |
| 769 | `0x51dc48` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 770 | `0x51dc4b` | **CBRANCH** | `` | `(ram, 0x51dc82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 771 | `0x51dc4f` | **CALL** | `(unique, 0x10000cb7, 4)` | `(ram, 0x56e090, 8), (const, 0xffffffff, 4)` | Direct function call |
| 772 | `0x51dc4f` | **INDIRECT** | `(ram, 0x858ca0, 4)` | `(ram, 0x858ca0, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 773 | `0x51dc4f` | **INDIRECT** | `(ram, 0x8cc471, 1)` | `(ram, 0x8cc471, 1), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 774 | `0x51dc4f` | **INDIRECT** | `(ram, 0x8ccdf0, 4)` | `(ram, 0x8ccdf0, 4), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |
| 775 | `0x51dc4f` | **INDIRECT** | `(ram, 0x8ccdf4, 1)` | `(ram, 0x8ccdf4, 1), (const, 0xe89, 4)` | Indirect effect: value implicitly modified thro... |

---

[Next part →](pcode_2.md)