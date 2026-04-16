# P-code Listing: `FUN_00642ae0`

> **Function:** `FUN_00642ae0` | **Entry:** `0x642ae0` | **Total ops:** 381

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `0x5df8f0` | — | [method.md](../FUN_005df8f0_0x5df8f0/method.md) | No |
| `FUN_006d30b0` | `0x6d30b0` | — | [method.md](../FUN_006d30b0_0x6d30b0/method.md) | No |
| `FUN_006d3080` | `0x6d3080` | — | [method.md](../FUN_006d3080_0x6d3080/method.md) | No |
| `FUN_004d68b0` | `0x4d68b0` | — | [method.md](../FUN_004d68b0_0x4d68b0/method.md) | No |
| `FUN_00407180` | `0x407180` | — | [method.md](../FUN_00407180_0x407180/method.md) | No |
| `FUN_0064f110` | `0x64f110` | — | [method.md](../FUN_0064f110_0x64f110/method.md) | No |
| `FUN_006c2250` | `0x6c2250` | — | [method.md](../FUN_006c2250_0x6c2250/method.md) | No |
| `FUN_0064ee10` | `0x64ee10` | — | [method.md](../FUN_0064ee10_0x64ee10/method.md) | No |
| `thunk_FUN_004011cd` | `0x6d5cf0` | — | [method.md](../thunk_FUN_004011cd_0x6d5cf0/method.md) | No |
| `FUN_004d4610` | `0x4d4610` | — | [method.md](../FUN_004d4610_0x4d4610/method.md) | No |
| `FUN_00642760` | `0x642760` | — | [method.md](../FUN_00642760_0x642760/method.md) | No |
| `FUN_007eb7c0` | `0x7eb7c0` | — | [method.md](../FUN_007eb7c0_0x7eb7c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| ushort | ushort | — |
| bool | bool | — |
| char | char | — |
| float | float | — |
| byte | byte | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x642ae0` | **COPY** | `(unique, 0x10000221, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x642aed` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x5df8f0, 8)` | Direct function call |
| 2 | `0x642aed` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x642aed` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x642af2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x642af4` | **CBRANCH** | `` | `(ram, 0x642e68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x642b00` | **INT_ADD** | `(unique, 0x1000022d, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 7 | `0x642b00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 8 | `0x642b00` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000022d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x642b0e` | **FLOAT_LESSEQUAL** | `(register, 0x206, 1)` | `(ram, 0xc81324, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 10 | `0x642b11` | **CBRANCH** | `` | `(ram, 0x642b48, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x642b15` | **CALL** | `` | `(ram, 0x6d30b0, 8), (const, 0xa, 4)` | Direct function call |
| 12 | `0x642b15` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x642b15` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 14 | `0x642b22` | **CALL** | `` | `(ram, 0x6d30b0, 8), (const, 0x8, 4)` | Direct function call |
| 15 | `0x642b22` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x642b22` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 17 | `0x642b2f` | **CALL** | `` | `(ram, 0x6d30b0, 8), (const, 0xb, 4)` | Direct function call |
| 18 | `0x642b2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x642b2f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x642b3c` | **CALL** | `` | `(ram, 0x6d30b0, 8), (const, 0x9, 4)` | Direct function call |
| 21 | `0x642b3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x642b3c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 23 | `0x642b41` | **COPY** | `(stack, 0x8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x642b46` | **BRANCH** | `` | `(ram, 0x642b7b, 1)` | Unconditional jump to target address |
| | | | | | |
| 25 | `0x642b48` | **INT_ADD** | `(unique, 0x10000231, 4)` | `(unique, 0x17200, 4), (const, 0x460, 4)` | Integer addition |
| 26 | `0x642b48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 27 | `0x642b48` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 28 | `0x642b48` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000231, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x642b4e` | **CBRANCH** | `` | `(ram, 0x642b54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x642b50` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x642b52` | **BRANCH** | `` | `(ram, 0x642b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 32 | `0x642b54` | **INT_ADD** | `(unique, 0x10000235, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 33 | `0x642b54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 34 | `0x642b54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 35 | `0x642b54` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000235, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x642b5a` | **CBRANCH** | `` | `(ram, 0x642b60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x642b5c` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x642b5e` | **BRANCH** | `` | `(ram, 0x642b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 39 | `0x642b60` | **INT_ADD** | `(unique, 0x10000239, 4)` | `(unique, 0x17200, 4), (const, 0x468, 4)` | Integer addition |
| 40 | `0x642b60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x642b60` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 42 | `0x642b60` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000239, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x642b66` | **CBRANCH** | `` | `(ram, 0x642b6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 44 | `0x642b68` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x642b6a` | **BRANCH** | `` | `(ram, 0x642b76, 1)` | Unconditional jump to target address |
| | | | | | |
| 46 | `0x642b6c` | **INT_ADD** | `(unique, 0x1000023d, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 47 | `0x642b6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 48 | `0x642b6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer inequality comparison (!=) |
| 49 | `0x642b6c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000023d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x642b72` | **CBRANCH** | `` | `(ram, 0x642b7b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x642b74` | **COPY** | `(stack, 0xffffffffffffffdc, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 52 | `0x642b76` | **CALL** | `` | `(ram, 0x6d3080, 8), (stack, 0xffffffffffffffdc, 4)` | Direct function call |
| 53 | `0x642b76` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x642b76` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x642b76` | **MULTIEQUAL** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (stack, 0xffffffffffffffd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 56 | `0x642b7b` | **INT_ADD** | `(unique, 0x10000241, 4)` | `(stack, 0x4, 4), (const, 0x58c, 4)` | Integer addition |
| 57 | `0x642b7b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 58 | `0x642b7b` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x642b7b` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x642b7b` | **MULTIEQUAL** | `(stack, 0x8, 1)` | `(stack, 0x8, 1), (stack, 0x8, 1), (stack, 0x8, 1)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x642b7b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000241, 4)` | Type cast without changing bit representation |
| | | | | | |
| 62 | `0x642b81` | **INT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x17200, 4), (const, 0x464, 4)` | Integer addition |
| 63 | `0x642b81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x642b81` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (stack, 0x4, 4)` | Integer equality comparison (==) |
| 65 | `0x642b81` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000245, 4)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x642b89` | **COPY** | `(register, 0x14, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x642b8e` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xa2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x642b92` | **CBRANCH** | `` | `(ram, 0x642b9c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x642b94` | **INT_ADD** | `(unique, 0x10000249, 4)` | `(unique, 0x17200, 4), (const, 0x46c, 4)` | Integer addition |
| 70 | `0x642b94` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 71 | `0x642b94` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x10000221, 4)` | Integer equality comparison (==) |
| 72 | `0x642b94` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000249, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x642b9a` | **CBRANCH** | `` | `(ram, 0x642ba8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x642b9c` | **COPY** | `(stack, 0x4, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x642ba4` | **COPY** | `(unique, 0x17200, 4)` | `(const, 0xa3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 76 | `0x642ba8` | **INT_ADD** | `(unique, 0x1000024d, 4)` | `(unique, 0x10000221, 4), (const, 0x18, 4)` | Integer addition |
| 77 | `0x642ba8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x642ba8` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 79 | `0x642ba8` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 80 | `0x642ba8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000024d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x642bad` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4d68b0, 8), (unique, 0x17200, 4), (register, 0x14...` | Direct function call |
| 82 | `0x642bad` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x642bad` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 84 | `0x642bbb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x642bbd` | **CBRANCH** | `` | `(ram, 0x642e47, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x642bc3` | **INT_ADD** | `(unique, 0x10000251, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 87 | `0x642bc3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 88 | `0x642bc3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000251, 4)` | Type cast without changing bit representation |
| | | | | | |
| 89 | `0x642bc6` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise AND |
| 90 | `0x642bc6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 91 | `0x642bc8` | **CBRANCH** | `` | `(ram, 0x642d87, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x642bd5` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 93 | `0x642bd5` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x642bd5` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x642be2` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e3, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 96 | `0x642be2` | **CBRANCH** | `` | `(ram, 0x642e66, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 97 | `0x642be8` | **INT_ADD** | `(unique, 0x10000285, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 98 | `0x642be8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x642be8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000285, 4)` | Type cast without changing bit representation |
| | | | | | |
| 100 | `0x642beb` | **INT_ADD** | `(unique, 0x10000289, 4)` | `(unique, 0x17200, 4), (const, 0x594, 4)` | Integer addition |
| 101 | `0x642beb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 102 | `0x642beb` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000289, 4)` | Type cast without changing bit representation |
| | | | | | |
| 103 | `0x642bf1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 104 | `0x642bf3` | **COPY** | `(unique, 0x1000014b, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 105 | `0x642bf5` | **CBRANCH** | `` | `(ram, 0x642d30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 106 | `0x642bf5` | **COPY** | `(unique, 0x10000225, 4)` | `(register, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 107 | `0x642bfd` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x64f110, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 108 | `0x642bfd` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x642bfd` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x642c11` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x6c2250, 8), (register, 0x0, 4)` | Direct function call |
| 111 | `0x642c11` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x642c11` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 113 | `0x642c16` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 114 | `0x642c18` | **CBRANCH** | `` | `(ram, 0x642c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 115 | `0x642c1a` | **INT_ADD** | `(unique, 0x1000028d, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 116 | `0x642c1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 117 | `0x642c1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000028d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x642c1f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x64ee10, 8), (unique, 0x17200, 4), (register, 0x0, 4)` | Direct function call |
| 119 | `0x642c1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| 120 | `0x642c1f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 121 | `0x642c27` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 122 | `0x642c29` | **CBRANCH** | `` | `(ram, 0x642c38, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x642c2f` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x6d5cf0, 8), (unique, 0x10000221, 4)` | Direct function call |
| 124 | `0x642c2f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x642c2f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 126 | `0x642c34` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x642c36` | **CBRANCH** | `` | `(ram, 0x642c3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x642c38` | **COPY** | `(unique, 0x1000014a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 129 | `0x642c38` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 130 | `0x642c38` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 131 | `0x642c3a` | **INT_ADD** | `(unique, 0x10000291, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 132 | `0x642c3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x642c3a` | **MULTIEQUAL** | `(unique, 0x10000149, 1)` | `(unique, 0x1000014b, 1), (unique, 0x1000014a, 1)` | SSA phi-node: merge values from multiple contro... |
| 134 | `0x642c3a` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 135 | `0x642c3a` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x642c3a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000291, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x642c3d` | **INT_ADD** | `(unique, 0x10000295, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 138 | `0x642c3d` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 139 | `0x642c3d` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 140 | `0x642c3d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000295, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x642c41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 142 | `0x642c41` | **PTRSUB** | `(unique, 0x10000210, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x642c41` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000210, 4), (register, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x642c48` | **INT_ADD** | `(unique, 0x10000299, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 145 | `0x642c48` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x642c48` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000299, 4)` | Type cast without changing bit representation |
| | | | | | |
| 147 | `0x642c4b` | **INT_ADD** | `(unique, 0x1000029d, 4)` | `(unique, 0x17200, 4), (const, 0x78, 4)` | Integer addition |
| 148 | `0x642c4b` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000029d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x642c4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 150 | `0x642c54` | **INT_ADD** | `(unique, 0x100002a1, 4)` | `(unique, 0x17200, 4), (const, 0x7c, 4)` | Integer addition |
| 151 | `0x642c54` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 152 | `0x642c54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 153 | `0x642c5b` | **INT_ADD** | `(unique, 0x100002a5, 4)` | `(unique, 0x17200, 4), (const, 0x80, 4)` | Integer addition |
| 154 | `0x642c5b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 155 | `0x642c5b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x642c5e` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 157 | `0x642c71` | **CBRANCH** | `` | `(ram, 0x642c99, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 158 | `0x642c77` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 159 | `0x642c82` | **CBRANCH** | `` | `(ram, 0x642c99, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x642c88` | **FLOAT_NOTEQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| | | | | | |
| 161 | `0x642c93` | **CBRANCH** | `` | `(ram, 0x642e66, 1), (unique, 0x53000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x642c99` | **INT_ADD** | `(unique, 0x100002a9, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 163 | `0x642c99` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 164 | `0x642c99` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x642cac` | **INT_ADD** | `(unique, 0x100002ad, 4)` | `(unique, 0x17200, 4), (const, 0x38, 4)` | Integer addition |
| 166 | `0x642cac` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 167 | `0x642cac` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 168 | `0x642cb3` | **INT_ADD** | `(unique, 0x100002b1, 4)` | `(unique, 0x17200, 4), (const, 0x429, 4)` | Integer addition |
| 169 | `0x642cb3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 170 | `0x642cb3` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x8, 1)` | Bitwise AND |
| 171 | `0x642cb3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 172 | `0x642cb3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x642cbe` | **FLOAT_SUB** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Floating-point subtraction |
| | | | | | |
| 174 | `0x642cc2` | **CBRANCH** | `` | `(ram, 0x642e64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 175 | `0x642cc8` | **INT_ADD** | `(unique, 0x100002b5, 4)` | `(unique, 0x17200, 4), (const, 0x384, 4)` | Integer addition |
| 176 | `0x642cc8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 177 | `0x642cc8` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 178 | `0x642cce` | **INT_ADD** | `(unique, 0x100002b9, 4)` | `(unique, 0x17200, 4), (const, 0xde, 4)` | Integer addition |
| 179 | `0x642cce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 180 | `0x642cce` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x642cce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100002b9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x642cd5` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer multiplication |
| | | | | | |
| 183 | `0x642cdb` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000214, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 184 | `0x642cdb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100002bd, 4)` | Load value from memory address |
| 185 | `0x642cdb` | **PTRSUB** | `(unique, 0x10000214, 4)` | `(const, 0x0, 4), (const, 0xc1cdc8, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x642cdb` | **CAST** | `(unique, 0x100002bd, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x642ce1` | **INT_RIGHT** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 188 | `0x642ce4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000013e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 189 | `0x642ce4` | **INT_AND** | `(unique, 0x1000013e, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 190 | `0x642ce7` | **CBRANCH** | `` | `(ram, 0x642d02, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 191 | `0x642ce9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011e, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| | | | | | |
| 192 | `0x642cf4` | **CBRANCH** | `` | `(ram, 0x642e64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 193 | `0x642cfa` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011e, 4), (const, 0x3ee147ae, 4)` | Floating-point less-than |
| 194 | `0x642cfa` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000011e, 4), (const, 0x3ee147ae, 4)` | Floating-point equality comparison |
| 195 | `0x642cfa` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 196 | `0x642cfa` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 197 | `0x642cfa` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 198 | `0x642cfa` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 199 | `0x642cfa` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 200 | `0x642d00` | **BRANCH** | `` | `(ram, 0x642d19, 1)` | Unconditional jump to target address |
| | | | | | |
| 201 | `0x642d02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011e, 4), (const, 0x3ec7ae14, 4)` | Floating-point less-than |
| | | | | | |
| 202 | `0x642d0d` | **CBRANCH** | `` | `(ram, 0x642e64, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 203 | `0x642d13` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000011e, 4), (const, 0x3eeb851f, 4)` | Floating-point less-than |
| 204 | `0x642d13` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000011e, 4), (const, 0x3eeb851f, 4)` | Floating-point equality comparison |
| 205 | `0x642d13` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 206 | `0x642d13` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 207 | `0x642d13` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 208 | `0x642d13` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 209 | `0x642d13` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53300, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 210 | `0x642d19` | **MULTIEQUAL** | `(register, 0x10a2, 2)` | `(register, 0x10a2, 2), (register, 0x10a2, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 211 | `0x642d1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x10a2, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 212 | `0x642d1e` | **CBRANCH** | `` | `(ram, 0x642e66, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x642d26` | **CBRANCH** | `` | `(ram, 0x642e66, 1), (unique, 0x10000149, 1)` | Conditional branch based on boolean condition |
| 214 | `0x642d26` | **COPY** | `(unique, 0x10000229, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 215 | `0x642d30` | **INT_ADD** | `(unique, 0x100002c1, 4)` | `(unique, 0x10000221, 4), (const, 0x18, 4)` | Integer addition |
| 216 | `0x642d30` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 217 | `0x642d30` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(unique, 0x10000225, 4), (unique, 0x10000229, 4)` | SSA phi-node: merge values from multiple contro... |
| 218 | `0x642d30` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 219 | `0x642d30` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 220 | `0x642d30` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x642d3c` | **CALL** | `` | `(ram, 0x4d4610, 8), (unique, 0x17200, 4), (const, 0x0, 4)...` | Direct function call |
| 222 | `0x642d3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| 223 | `0x642d3c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x321, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 224 | `0x642d41` | **INT_ADD** | `(unique, 0x100002c5, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 225 | `0x642d41` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 226 | `0x642d41` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x642d47` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| | | | | | |
| 228 | `0x642d4a` | **CBRANCH** | `` | `(ram, 0x642d6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 229 | `0x642d4f` | **CALL** | `` | `(ram, 0x642760, 8), (unique, 0x10000221, 4)` | Direct function call |
| 230 | `0x642d4f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x642d4f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 232 | `0x642d54` | **INT_ADD** | `(unique, 0x100002d5, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 233 | `0x642d54` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 234 | `0x642d54` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 235 | `0x642d57` | **INT_ADD** | `(unique, 0x100002d9, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 236 | `0x642d57` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 237 | `0x642d57` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x642d5b` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 239 | `0x642d5e` | **INT_ADD** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 240 | `0x642d5e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 241 | `0x642d5e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 242 | `0x642d5e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified thro... |
| 243 | `0x642d5e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 244 | `0x642d61` | **INT_ADD** | `(unique, 0x100002e1, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 245 | `0x642d61` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 246 | `0x642d61` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 247 | `0x642d61` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified thro... |
| 248 | `0x642d61` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 249 | `0x642d69` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 250 | `0x642d69` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 251 | `0x642d69` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 252 | `0x642d6c` | **INT_ADD** | `(unique, 0x100002c9, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 253 | `0x642d6c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 254 | `0x642d6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 255 | `0x642d76` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 256 | `0x642d79` | **INT_ADD** | `(unique, 0x100002cd, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 257 | `0x642d79` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xb7cb84, 4)` | Store value to memory address |
| 258 | `0x642d79` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 259 | `0x642d79` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified thro... |
| 260 | `0x642d79` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002cd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 261 | `0x642d7c` | **INT_ADD** | `(unique, 0x100002d1, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 262 | `0x642d7c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 263 | `0x642d7c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 264 | `0x642d7c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified thro... |
| 265 | `0x642d7c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 266 | `0x642d84` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 267 | `0x642d84` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 268 | `0x642d84` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 269 | `0x642d87` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 270 | `0x642d89` | **CBRANCH** | `` | `(ram, 0x642e55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 271 | `0x642d93` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(stack, 0xc, 4), (const, 0x42800000, 4)` | Floating-point less-than |
| | | | | | |
| 272 | `0x642d9e` | **CBRANCH** | `` | `(ram, 0x642e07, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 273 | `0x642da6` | **INT_ADD** | `(unique, 0x10000255, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 274 | `0x642da6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x642da6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000255, 4)` | Type cast without changing bit representation |
| | | | | | |
| 276 | `0x642da9` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(const, 0x3f400000, 4), (unique, 0xa900, 4)` | Floating-point less-than-or-equal |
| 277 | `0x642da9` | **COPY** | `(unique, 0x1000017c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 278 | `0x642db4` | **CBRANCH** | `` | `(ram, 0x642dc7, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 279 | `0x642db8` | **INT_ADD** | `(unique, 0x10000259, 4)` | `(register, 0x4, 4), (const, 0x2c, 4)` | Integer addition |
| 280 | `0x642db8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 281 | `0x642db8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000259, 4)` | Type cast without changing bit representation |
| | | | | | |
| 282 | `0x642dbb` | **FLOAT_SUB** | `(unique, 0x10000190, 4)` | `(unique, 0xa900, 4), (const, 0x3f400000, 4)` | Floating-point subtraction |
| | | | | | |
| 283 | `0x642dc1` | **FLOAT_MULT** | `(unique, 0x10000188, 4)` | `(unique, 0x10000190, 4), (const, 0x42340000, 4)` | Floating-point multiplication |
| | | | | | |
| 284 | `0x642dc7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x14, 4), (const, 0xa2, 4)` | Integer equality comparison (==) |
| 285 | `0x642dc7` | **MULTIEQUAL** | `(unique, 0x10000180, 4)` | `(unique, 0x1000017c, 4), (unique, 0x10000188, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 286 | `0x642dcd` | **CBRANCH** | `` | `(ram, 0x642dd7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 287 | `0x642dcf` | **INT_ADD** | `(unique, 0x10000261, 4)` | `(unique, 0x10000221, 4), (const, 0x49c, 4)` | Integer addition |
| 288 | `0x642dcf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 289 | `0x642dcf` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000261, 4)` | Type cast without changing bit representation |
| | | | | | |
| 290 | `0x642dd5` | **BRANCH** | `` | `(ram, 0x642ddd, 1)` | Unconditional jump to target address |
| | | | | | |
| 291 | `0x642dd7` | **INT_ADD** | `(unique, 0x1000025d, 4)` | `(unique, 0x10000221, 4), (const, 0x4a0, 4)` | Integer addition |
| 292 | `0x642dd7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 293 | `0x642dd7` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000025d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 294 | `0x642ddd` | **INT_ADD** | `(unique, 0x10000265, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 295 | `0x642ddd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x642ddd` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x642ddd` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000265, 4)` | Type cast without changing bit representation |
| | | | | | |
| 298 | `0x642de0` | **FLOAT_NEG** | `(unique, 0x10000184, 4)` | `(unique, 0x10000180, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 299 | `0x642dee` | **CALL** | `` | `(ram, 0x7eb7c0, 8), (unique, 0x17200, 4), (unique, 0x1000...` | Direct function call |
| 300 | `0x642dee` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 301 | `0x642dee` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified thro... |
| 302 | `0x642dee` | **PTRSUB** | `(unique, 0x1000020c, 4)` | `(const, 0x0, 4), (const, 0x86ebe0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 303 | `0x642df3` | **INT_ADD** | `(unique, 0x10000269, 4)` | `(unique, 0x10000221, 4), (const, 0x470, 4)` | Integer addition |
| 304 | `0x642df3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 305 | `0x642df3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000269, 4)` | Type cast without changing bit representation |
| | | | | | |
| 306 | `0x642dfc` | **INT_OR** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x4000, 4)` | Bitwise OR |
| | | | | | |
| 307 | `0x642e01` | **INT_ADD** | `(unique, 0x1000026d, 4)` | `(unique, 0x10000221, 4), (const, 0x470, 4)` | Integer addition |
| 308 | `0x642e01` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (register, 0x0, 4)` | Store value to memory address |
| 309 | `0x642e01` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 310 | `0x642e01` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x4e5, 4)` | Indirect effect: value implicitly modified thro... |
| 311 | `0x642e01` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000026d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x642e07` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 313 | `0x642e07` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 314 | `0x642e0d` | **INT_ADD** | `(unique, 0x10000271, 4)` | `(register, 0x4, 4), (const, 0x48, 4)` | Integer addition |
| 315 | `0x642e0d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x642e0d` | **INT_SUB** | `(register, 0x4, 4)` | `(ram, 0xb7cb84, 4), (unique, 0x17200, 4)` | Integer subtraction |
| 317 | `0x642e0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000271, 4)` | Type cast without changing bit representation |
| | | | | | |
| 318 | `0x642e16` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(const, 0x1388, 4), (unique, 0x10000275, 4)` | Unsigned integer less-than (<) |
| 319 | `0x642e16` | **CBRANCH** | `` | `(ram, 0x642e66, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 320 | `0x642e16` | **CAST** | `(unique, 0x10000275, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 321 | `0x642e1f` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x407180, 8), (const, 0x0, 4), (const, 0x3e8, 4)` | Direct function call |
| 322 | `0x642e1f` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| 323 | `0x642e1f` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x508, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 324 | `0x642e2c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3e3, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 325 | `0x642e2c` | **CBRANCH** | `` | `(ram, 0x642e66, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 326 | `0x642e2e` | **INT_ADD** | `(unique, 0x10000279, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 327 | `0x642e2e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 328 | `0x642e2e` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 329 | `0x642e2e` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x520, 4)` | Indirect effect: value implicitly modified thro... |
| 330 | `0x642e2e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000279, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x642e35` | **INT_ADD** | `(unique, 0x1000027d, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 332 | `0x642e35` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 333 | `0x642e35` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000027d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 334 | `0x642e39` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 335 | `0x642e3c` | **INT_ADD** | `(unique, 0x10000281, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 336 | `0x642e3c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 337 | `0x642e3c` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 338 | `0x642e3c` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x537, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x642e3c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000281, 4)` | Type cast without changing bit representation |
| | | | | | |
| 340 | `0x642e44` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 341 | `0x642e44` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 342 | `0x642e44` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 343 | `0x642e47` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 344 | `0x642e49` | **CBRANCH** | `` | `(ram, 0x642e52, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 345 | `0x642e4b` | **INT_ADD** | `(unique, 0x100002e5, 4)` | `(register, 0x0, 4), (const, 0x1c, 4)` | Integer addition |
| 346 | `0x642e4b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0xc080000...` | Store value to memory address |
| 347 | `0x642e4b` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 348 | `0x642e4b` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x585, 4)` | Indirect effect: value implicitly modified thro... |
| 349 | `0x642e4b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 350 | `0x642e52` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 351 | `0x642e52` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x642e52` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 353 | `0x642e52` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| 354 | `0x642e52` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 355 | `0x642e55` | **MULTIEQUAL** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 356 | `0x642e55` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 357 | `0x642e55` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 358 | `0x642e56` | **INT_AND** | `(register, 0x0, 1)` | `(register, 0x0, 1), (const, 0xfd, 1)` | Bitwise AND |
| | | | | | |
| 359 | `0x642e59` | **INT_ADD** | `(unique, 0x100002ed, 4)` | `(register, 0x4, 4), (const, 0x5c, 4)` | Integer addition |
| 360 | `0x642e59` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 361 | `0x642e59` | **INDIRECT** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 362 | `0x642e59` | **INDIRECT** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (const, 0x563, 4)` | Indirect effect: value implicitly modified thro... |
| 363 | `0x642e59` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002ed, 4)` | Type cast without changing bit representation |
| | | | | | |
| 364 | `0x642e61` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 365 | `0x642e61` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 366 | `0x642e61` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 367 | `0x642e68` | **MULTIEQUAL** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4), (ram, 0xb7cb84, 4...` | SSA phi-node: merge values from multiple contro... |
| 368 | `0x642e68` | **MULTIEQUAL** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4), (ram, 0xc81324, 4), (ram, 0xc81324, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 369 | `0x642e6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 370 | `0x642e6d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 371 | `0x642e6d` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 372 | `0x642e6d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 373 | `0x642e6d` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 374 | `0x642e6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 375 | `0x642e6d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 376 | `0x642e6d` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 377 | `0x642e6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 378 | `0x642e6d` | **COPY** | `(ram, 0xb7cb84, 4)` | `(ram, 0xb7cb84, 4)` | Direct copy/assignment of a value |
| 379 | `0x642e6d` | **COPY** | `(ram, 0xc81324, 4)` | `(ram, 0xc81324, 4)` | Direct copy/assignment of a value |
| 380 | `0x642e6d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **BRANCH** | Unconditional jump to target address |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_NOTEQUAL** | Floating-point inequality comparison |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **INT_SUB** | Integer subtraction |
| **INT_LESS** | Unsigned integer less-than (<) |