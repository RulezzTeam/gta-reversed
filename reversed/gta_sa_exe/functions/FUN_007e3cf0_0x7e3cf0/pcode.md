# P-code Listing: `FUN_007e3cf0`

> **Function:** `FUN_007e3cf0` | **Entry:** `0x7e3cf0` | **Total ops:** 481

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `0x7d34f0` | — | [method.md](../FUN_007d34f0_0x7d34f0/method.md) | No |
| `FUN_007debd0` | `0x7debd0` | — | [method.md](../FUN_007debd0_0x7debd0/method.md) | No |
| `FUN_007da850` | `0x7da850` | — | [method.md](../FUN_007da850_0x7da850/method.md) | No |
| `FUN_007d2e30` | `0x7d2e30` | — | [method.md](../FUN_007d2e30_0x7d2e30/method.md) | No |
| `FUN_007d3510` | `0x7d3510` | — | [method.md](../FUN_007d3510_0x7d3510/method.md) | No |
| `FUN_007d3620` | `0x7d3620` | — | [method.md](../FUN_007d3620_0x7d3620/method.md) | No |
| `FUN_007d3550` | `0x7d3550` | — | [method.md](../FUN_007d3550_0x7d3550/method.md) | No |
| `FUN_007dec70` | `0x7dec70` | — | [method.md](../FUN_007dec70_0x7dec70/method.md) | No |
| `FUN_007e1c90` | `0x7e1c90` | — | [method.md](../FUN_007e1c90_0x7e1c90/method.md) | No |
| `FUN_007d2330` | `0x7d2330` | — | [method.md](../FUN_007d2330_0x7d2330/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| byte | byte | — |
| undefined1 | undefined1 | — |
| char * | char | — |
| undefined4 | undefined4 | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7e3cfb` | **INT_ADD** | `(unique, 0x1000043d, 4)` | `(stack, 0x4, 4), (const, 0x68, 4)` | Integer addition |
| 1 | `0x7e3cfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x7e3cfb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000043d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x7e3cfe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000be, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x7e3cfe` | **INT_AND** | `(unique, 0x100000be, 4)` | `(unique, 0x17200, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x7e3d00` | **CBRANCH** | `` | `(ram, 0x7e3d60, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x7e3d08` | **CALL** | `` | `(ram, 0x7d34f0, 8), (stack, 0x4, 4), (unique, 0x1000040c, 4)` | Direct function call |
| 7 | `0x7e3d08` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 8 | `0x7e3d08` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 9 | `0x7e3d08` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x7e3d08` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x7e3d08` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x7e3d08` | **PTRSUB** | `(unique, 0x1000040c, 4)` | `(const, 0x0, 4), (const, 0x8e087c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 13 | `0x7e3d10` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4), (stack, 0xc, 4), (stack...` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x7e3d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x7e3d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 16 | `0x7e3d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x7e3d10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 18 | `0x7e3d10` | **COPY** | `(unique, 0x10000429, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x7e3d14` | **INT_ADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 20 | `0x7e3d19` | **CALL** | `(unique, 0x1000048d, 4)` | `(ram, 0x7debd0, 8), (stack, 0x4, 4), (unique, 0x6600, 4)` | Direct function call |
| 21 | `0x7e3d19` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x7e3d19` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x7e3d19` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x7e3d19` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x7e3d19` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7e3d19` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x1000048d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x7e3d23` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 28 | `0x7e3d23` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x7e3d23` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x7e3d23` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x7e3d23` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7e3d23` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x52, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7e3d2b` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (register, 0x0, 4), ...` | Direct function call |
| 34 | `0x7e3d2b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 35 | `0x7e3d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x7e3d2b` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x7e3d2b` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x7e3d2b` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x5e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x7e3d30` | **INT_ADD** | `(unique, 0x10000491, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 40 | `0x7e3d30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 41 | `0x7e3d30` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000491, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x7e3d39` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 43 | `0x7e3d39` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 44 | `0x7e3d3b` | **COPY** | `(unique, 0x10000246, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 45 | `0x7e3d40` | **CBRANCH** | `` | `(ram, 0x7e3fc1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 46 | `0x7e3d46` | **INT_ADD** | `(unique, 0x10000499, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 47 | `0x7e3d46` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7e3d46` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000499, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x7e3d49` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 50 | `0x7e3d4f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x7e3d55` | **CBRANCH** | `` | `(ram, 0x7e3fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7e3d60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000fe, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x7e3d60` | **INT_AND** | `(unique, 0x100000fe, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 54 | `0x7e3d62` | **CBRANCH** | `` | `(ram, 0x7e3e54, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 55 | `0x7e3d6e` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000408, 4)` | Direct function call |
| 56 | `0x7e3d6e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x7e3d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x7e3d6e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 59 | `0x7e3d6e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 60 | `0x7e3d6e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x7e3d6e` | **PTRSUB** | `(unique, 0x10000408, 4)` | `(const, 0x0, 4), (const, 0x8e0864, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 62 | `0x7e3d73` | **INT_ADD** | `(unique, 0x10000441, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 63 | `0x7e3d73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 64 | `0x7e3d73` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000441, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x7e3d86` | **INT_LESS** | `(unique, 0x100003d3, 1)` | `(unique, 0x17200, 4), (unique, 0x100003d4, 4)` | Unsigned integer less-than (<) |
| 66 | `0x7e3d86` | **CBRANCH** | `` | `(ram, 0x7e3db1, 1), (unique, 0x100003d3, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7e3d86` | **MULTIEQUAL** | `(unique, 0x100003d4, 4)` | `(unique, 0x10000439, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 68 | `0x7e3d86` | **MULTIEQUAL** | `(unique, 0x100003d8, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 69 | `0x7e3d86` | **MULTIEQUAL** | `(unique, 0x100003dc, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x7e3d86` | **MULTIEQUAL** | `(unique, 0x100003dd, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x7e3d86` | **MULTIEQUAL** | `(unique, 0x100003de, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x7e3d86` | **MULTIEQUAL** | `(unique, 0x100003df, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 73 | `0x7e3d86` | **COPY** | `(unique, 0x10000439, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 74 | `0x7e3d88` | **INT_ADD** | `(unique, 0x10000445, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 75 | `0x7e3d88` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 76 | `0x7e3d88` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000445, 4)` | Type cast without changing bit representation |
| | | | | | |
| 77 | `0x7e3d8e` | **INT_ADD** | `(unique, 0x10000449, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 78 | `0x7e3d8e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 79 | `0x7e3d8e` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000449, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x7e3d97` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 81 | `0x7e3d97` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003d8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x7e3d97` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100003dc, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 83 | `0x7e3d97` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100003dd, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 84 | `0x7e3d97` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100003de, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| 85 | `0x7e3d97` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100003df, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 86 | `0x7e3d9f` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 87 | `0x7e3d9f` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x7e3d9f` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x7e3d9f` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 90 | `0x7e3d9f` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| 91 | `0x7e3d9f` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 92 | `0x7e3dab` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100003d4, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 93 | `0x7e3db1` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 94 | `0x7e3db3` | **CBRANCH** | `` | `(ram, 0x7e3dce, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 95 | `0x7e3db5` | **INT_ADD** | `(unique, 0x1000044d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 96 | `0x7e3db5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 97 | `0x7e3db5` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000044d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x7e3dbe` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 99 | `0x7e3dbe` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003d8, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x7e3dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100003dc, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x7e3dbe` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100003dd, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x7e3dbe` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100003de, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x7e3dbe` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100003df, 1), (const, 0x52a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x7e3dc6` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 105 | `0x7e3dc6` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 106 | `0x7e3dc6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x7e3dc6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x7e3dc6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x7e3dc6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 110 | `0x7e3dce` | **INT_ADD** | `(unique, 0x10000451, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 111 | `0x7e3dce` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 112 | `0x7e3dce` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003d8, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 113 | `0x7e3dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100003dc, 1), (stack, 0xfffffffffffffff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 114 | `0x7e3dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100003dd, 1), (stack, 0xfffffffffffffff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 115 | `0x7e3dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100003de, 1), (stack, 0xfffffffffffffffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 116 | `0x7e3dce` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100003df, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 117 | `0x7e3dce` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000451, 4)` | Type cast without changing bit representation |
| | | | | | |
| 118 | `0x7e3dd4` | **COPY** | `(unique, 0x10000176, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 119 | `0x7e3dd9` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 120 | `0x7e3dd9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x7e3ddb` | **INT_ADD** | `(unique, 0x10000455, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 122 | `0x7e3ddb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 123 | `0x7e3ddb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000455, 4)` | Type cast without changing bit representation |
| | | | | | |
| 124 | `0x7e3dde` | **CBRANCH** | `` | `(ram, 0x7e3dee, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 125 | `0x7e3de0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 126 | `0x7e3de5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 127 | `0x7e3dea` | **CBRANCH** | `` | `(ram, 0x7e3df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x7e3dee` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000015e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 129 | `0x7e3dee` | **INT_AND** | `(unique, 0x1000015e, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 130 | `0x7e3df1` | **CBRANCH** | `` | `(ram, 0x7e3df5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 131 | `0x7e3df3` | **COPY** | `(unique, 0x10000175, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 132 | `0x7e3df5` | **MULTIEQUAL** | `(unique, 0x10000172, 1)` | `(unique, 0x10000176, 1), (unique, 0x10000175, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 133 | `0x7e3df5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 134 | `0x7e3dfd` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 135 | `0x7e3dfd` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 136 | `0x7e3dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 137 | `0x7e3dfd` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 138 | `0x7e3dfd` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x7e3dfd` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x57c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 140 | `0x7e3e05` | **BOOL_NEGATE** | `(unique, 0x10000174, 1)` | `(unique, 0x10000172, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 141 | `0x7e3e07` | **CBRANCH** | `` | `(ram, 0x7e416d, 1), (unique, 0x10000174, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x7e3e0d` | **PIECE** | `(unique, 0x1000032f, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 143 | `0x7e3e0d` | **PIECE** | `(unique, 0x10000331, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x1000032f, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 144 | `0x7e3e11` | **PIECE** | `(unique, 0x1000034a, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 145 | `0x7e3e11` | **PIECE** | `(unique, 0x1000034c, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000034a, 2)` | Concatenate two values into a larger one |
| 146 | `0x7e3e11` | **INT_ZEXT** | `(unique, 0x10000346, 4)` | `(unique, 0x1000034c, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 147 | `0x7e3e15` | **PIECE** | `(unique, 0x10000365, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 148 | `0x7e3e15` | **INT_ZEXT** | `(unique, 0x10000361, 4)` | `(unique, 0x10000365, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 149 | `0x7e3e19` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100003b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 150 | `0x7e3e19` | **INT_ZEXT** | `(unique, 0x100003b0, 4)` | `(unique, 0x10000331, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 151 | `0x7e3e1f` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 152 | `0x7e3e22` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000346, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 153 | `0x7e3e27` | **INT_ADD** | `(unique, 0x10000459, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 154 | `0x7e3e27` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 155 | `0x7e3e27` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000459, 4)` | Type cast without changing bit representation |
| | | | | | |
| 156 | `0x7e3e2d` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 157 | `0x7e3e2f` | **INT_ZEXT** | `(unique, 0x1000037c, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 158 | `0x7e3e33` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 159 | `0x7e3e36` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000361, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 160 | `0x7e3e41` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 161 | `0x7e3e43` | **INT_MULT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 162 | `0x7e3e46` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (unique, 0x1000037c, 4)` | Integer addition |
| | | | | | |
| 163 | `0x7e3e4a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 164 | `0x7e3e4f` | **BRANCH** | `` | `(ram, 0x7e3f6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 165 | `0x7e3e54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000017b, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 166 | `0x7e3e54` | **INT_AND** | `(unique, 0x1000017b, 4)` | `(unique, 0x17200, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 167 | `0x7e3e56` | **CBRANCH** | `` | `(ram, 0x7e3e68, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 168 | `0x7e3e5e` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000404, 4)` | Direct function call |
| 169 | `0x7e3e5e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 170 | `0x7e3e5e` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 171 | `0x7e3e5e` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 172 | `0x7e3e5e` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 173 | `0x7e3e5e` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x7e3e5e` | **PTRSUB** | `(unique, 0x10000404, 4)` | `(const, 0x0, 4), (const, 0x8e084c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 175 | `0x7e3e63` | **BRANCH** | `` | `(ram, 0x7e3d0d, 1)` | Unconditional jump to target address |
| | | | | | |
| 176 | `0x7e3e6c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 177 | `0x7e3e6e` | **CBRANCH** | `` | `(ram, 0x7e3d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 178 | `0x7e3e74` | **INT_ADD** | `(unique, 0x1000045d, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 179 | `0x7e3e74` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 180 | `0x7e3e74` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000045d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 181 | `0x7e3e77` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000018b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x7e3e77` | **INT_AND** | `(unique, 0x1000018b, 4)` | `(unique, 0x17200, 4), (const, 0x1000, 4)` | Bitwise AND |
| | | | | | |
| 183 | `0x7e3e7a` | **CBRANCH** | `` | `(ram, 0x7e3d10, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 184 | `0x7e3e86` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x10000400, 4)` | Direct function call |
| 185 | `0x7e3e86` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 186 | `0x7e3e86` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 187 | `0x7e3e86` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x7e3e86` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x7e3e86` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x73b, 4)` | Indirect effect: value implicitly modified thro... |
| 190 | `0x7e3e86` | **PTRSUB** | `(unique, 0x10000400, 4)` | `(const, 0x0, 4), (const, 0x8e0834, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 191 | `0x7e3e8b` | **INT_ADD** | `(unique, 0x10000461, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 192 | `0x7e3e8b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 193 | `0x7e3e8b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000461, 4)` | Type cast without changing bit representation |
| | | | | | |
| 194 | `0x7e3e9e` | **INT_LESS** | `(unique, 0x100003c0, 1)` | `(unique, 0x17200, 4), (unique, 0x100003c1, 4)` | Unsigned integer less-than (<) |
| 195 | `0x7e3e9e` | **CBRANCH** | `` | `(ram, 0x7e3ec9, 1), (unique, 0x100003c0, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7e3e9e` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(unique, 0x10000431, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 197 | `0x7e3e9e` | **MULTIEQUAL** | `(unique, 0x100003c5, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 198 | `0x7e3e9e` | **MULTIEQUAL** | `(unique, 0x100003c9, 1)` | `(stack, 0xfffffffffffffff8, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 199 | `0x7e3e9e` | **MULTIEQUAL** | `(unique, 0x100003ca, 1)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 200 | `0x7e3e9e` | **MULTIEQUAL** | `(unique, 0x100003cb, 1)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 201 | `0x7e3e9e` | **MULTIEQUAL** | `(unique, 0x100003cc, 1)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 202 | `0x7e3e9e` | **COPY** | `(unique, 0x10000431, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 203 | `0x7e3ea0` | **INT_ADD** | `(unique, 0x10000465, 4)` | `(stack, 0x4, 4), (const, 0xb0, 4)` | Integer addition |
| 204 | `0x7e3ea0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 205 | `0x7e3ea0` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000465, 4)` | Type cast without changing bit representation |
| | | | | | |
| 206 | `0x7e3ea6` | **INT_ADD** | `(unique, 0x10000469, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 207 | `0x7e3ea6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 208 | `0x7e3ea6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000469, 4)` | Type cast without changing bit representation |
| | | | | | |
| 209 | `0x7e3eaf` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 210 | `0x7e3eaf` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003c5, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 211 | `0x7e3eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100003c9, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 212 | `0x7e3eaf` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100003ca, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 213 | `0x7e3eaf` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100003cb, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| 214 | `0x7e3eaf` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100003cc, 1), (const, 0x76b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 215 | `0x7e3eb7` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 216 | `0x7e3eb7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 217 | `0x7e3eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 218 | `0x7e3eb7` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x7e3eb7` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x7e3eb7` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x7e3ec3` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100003c1, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 222 | `0x7e3ec9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100003c1, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 223 | `0x7e3ecb` | **CBRANCH** | `` | `(ram, 0x7e3ee6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 224 | `0x7e3ecd` | **INT_ADD** | `(unique, 0x1000046d, 4)` | `(stack, 0x4, 4), (const, 0xac, 4)` | Integer addition |
| 225 | `0x7e3ecd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 226 | `0x7e3ecd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000046d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 227 | `0x7e3ed6` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 228 | `0x7e3ed6` | **INDIRECT** | `(stack, 0xc, 4)` | `(unique, 0x100003c5, 4), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 229 | `0x7e3ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100003c9, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 230 | `0x7e3ed6` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100003ca, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 231 | `0x7e3ed6` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100003cb, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| 232 | `0x7e3ed6` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100003cc, 1), (const, 0x7b2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 233 | `0x7e3ede` | **CALL** | `` | `(ram, 0x7d2e30, 8), (stack, 0x4, 4), (unique, 0x17200, 4)...` | Direct function call |
| 234 | `0x7e3ede` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 235 | `0x7e3ede` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x7e3ede` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x7e3ede` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| 238 | `0x7e3ede` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x7be, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 239 | `0x7e3ee6` | **INT_ADD** | `(unique, 0x10000471, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 240 | `0x7e3ee6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 241 | `0x7e3ee6` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x100003c5, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 242 | `0x7e3ee6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff8, 1)` | `(unique, 0x100003c9, 1), (stack, 0xfffffffffffffff8, 1)` | SSA phi-node: merge values from multiple contro... |
| 243 | `0x7e3ee6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffff9, 1)` | `(unique, 0x100003ca, 1), (stack, 0xfffffffffffffff9, 1)` | SSA phi-node: merge values from multiple contro... |
| 244 | `0x7e3ee6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffa, 1)` | `(unique, 0x100003cb, 1), (stack, 0xfffffffffffffffa, 1)` | SSA phi-node: merge values from multiple contro... |
| 245 | `0x7e3ee6` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffb, 1)` | `(unique, 0x100003cc, 1), (stack, 0xfffffffffffffffb, 1)` | SSA phi-node: merge values from multiple contro... |
| 246 | `0x7e3ee6` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000471, 4)` | Type cast without changing bit representation |
| | | | | | |
| 247 | `0x7e3eec` | **COPY** | `(unique, 0x10000203, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 248 | `0x7e3ef1` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 249 | `0x7e3ef1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 250 | `0x7e3ef3` | **CBRANCH** | `` | `(ram, 0x7e3f08, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 251 | `0x7e3ef5` | **INT_ADD** | `(unique, 0x10000479, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 252 | `0x7e3ef5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 253 | `0x7e3ef5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000479, 4)` | Type cast without changing bit representation |
| | | | | | |
| 254 | `0x7e3ef8` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (const, 0x300, 4)` | Bitwise AND |
| | | | | | |
| 255 | `0x7e3efe` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x300, 4)` | Integer equality comparison (==) |
| | | | | | |
| 256 | `0x7e3f04` | **CBRANCH** | `` | `(ram, 0x7e3f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 257 | `0x7e3f08` | **INT_ADD** | `(unique, 0x10000475, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 258 | `0x7e3f08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 259 | `0x7e3f08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000475, 4)` | Type cast without changing bit representation |
| | | | | | |
| 260 | `0x7e3f0b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100001eb, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 261 | `0x7e3f0b` | **INT_AND** | `(unique, 0x100001eb, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 262 | `0x7e3f0e` | **CBRANCH** | `` | `(ram, 0x7e3f12, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 263 | `0x7e3f10` | **COPY** | `(unique, 0x10000202, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 264 | `0x7e3f12` | **MULTIEQUAL** | `(unique, 0x100001ff, 1)` | `(unique, 0x10000203, 1), (unique, 0x10000202, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 265 | `0x7e3f12` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 266 | `0x7e3f1a` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 267 | `0x7e3f1a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 268 | `0x7e3f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 269 | `0x7e3f1a` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 270 | `0x7e3f1a` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| 271 | `0x7e3f1a` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0x805, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 272 | `0x7e3f22` | **BOOL_NEGATE** | `(unique, 0x10000201, 1)` | `(unique, 0x100001ff, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 273 | `0x7e3f24` | **CBRANCH** | `` | `(ram, 0x7e416d, 1), (unique, 0x10000201, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x7e3f2a` | **PIECE** | `(unique, 0x10000338, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 275 | `0x7e3f2a` | **PIECE** | `(unique, 0x1000033a, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000338, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 276 | `0x7e3f2e` | **PIECE** | `(unique, 0x10000353, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 277 | `0x7e3f2e` | **PIECE** | `(unique, 0x10000355, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x10000353, 2)` | Concatenate two values into a larger one |
| 278 | `0x7e3f2e` | **INT_ZEXT** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000355, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 279 | `0x7e3f32` | **PIECE** | `(unique, 0x1000036e, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 280 | `0x7e3f32` | **INT_ZEXT** | `(unique, 0x1000036a, 4)` | `(unique, 0x1000036e, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 281 | `0x7e3f36` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003b4, 4), (const, 0xff, 4)` | Bitwise AND |
| 282 | `0x7e3f36` | **INT_ZEXT** | `(unique, 0x100003b4, 4)` | `(unique, 0x1000033a, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 283 | `0x7e3f3b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 284 | `0x7e3f3e` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x1000034f, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 285 | `0x7e3f44` | **INT_ADD** | `(unique, 0x1000047d, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 286 | `0x7e3f44` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 287 | `0x7e3f44` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000047d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 288 | `0x7e3f4a` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 289 | `0x7e3f4c` | **INT_ZEXT** | `(unique, 0x10000385, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 290 | `0x7e3f50` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 291 | `0x7e3f53` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000036a, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 292 | `0x7e3f5f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 293 | `0x7e3f63` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 294 | `0x7e3f66` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x10000385, 4)` | Integer addition |
| | | | | | |
| 295 | `0x7e3f68` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 296 | `0x7e3f6f` | **MULTIEQUAL** | `(unique, 0x10000208, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 297 | `0x7e3f6f` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 298 | `0x7e3f71` | **CBRANCH** | `` | `(ram, 0x7e416d, 1), (unique, 0x10000425, 1)` | Conditional branch based on boolean condition |
| 299 | `0x7e3f71` | **BOOL_NEGATE** | `(unique, 0x10000425, 1)` | `(unique, 0x10000208, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 300 | `0x7e3f77` | **INT_ADD** | `(unique, 0x10000481, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 301 | `0x7e3f77` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 302 | `0x7e3f77` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000481, 4)` | Type cast without changing bit representation |
| | | | | | |
| 303 | `0x7e3f7d` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 304 | `0x7e3f7d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 305 | `0x7e3f7f` | **CBRANCH** | `` | `(ram, 0x7e3f89, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 306 | `0x7e3f81` | **INT_ADD** | `(unique, 0x10000485, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 307 | `0x7e3f81` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 308 | `0x7e3f81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000485, 4)` | Type cast without changing bit representation |
| | | | | | |
| 309 | `0x7e3f84` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000020e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x7e3f84` | **INT_AND** | `(unique, 0x1000020e, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 311 | `0x7e3f87` | **CBRANCH** | `` | `(ram, 0x7e3f95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 312 | `0x7e3f89` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 313 | `0x7e3f8b` | **CBRANCH** | `` | `(ram, 0x7e3fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 314 | `0x7e3f8d` | **INT_ADD** | `(unique, 0x10000489, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 315 | `0x7e3f8d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 316 | `0x7e3f8d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000489, 4)` | Type cast without changing bit representation |
| | | | | | |
| 317 | `0x7e3f90` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000212, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 318 | `0x7e3f90` | **INT_AND** | `(unique, 0x10000212, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 319 | `0x7e3f93` | **CBRANCH** | `` | `(ram, 0x7e3fab, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 320 | `0x7e3f9b` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100003e0, 4)` | Direct function call |
| 321 | `0x7e3f9b` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified thro... |
| 322 | `0x7e3f9b` | **PTRSUB** | `(unique, 0x100003e0, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 323 | `0x7e3faa` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 324 | `0x7e3fb1` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100003e4, 4)` | Direct function call |
| 325 | `0x7e3fb1` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x6d5, 4)` | Indirect effect: value implicitly modified thro... |
| 326 | `0x7e3fb1` | **PTRSUB** | `(unique, 0x100003e4, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 327 | `0x7e3fc0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 328 | `0x7e3fc1` | **INT_ADD** | `(unique, 0x10000495, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 329 | `0x7e3fc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 330 | `0x7e3fc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000495, 4)` | Type cast without changing bit representation |
| | | | | | |
| 331 | `0x7e3fc4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000022e, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x7e3fc4` | **INT_AND** | `(unique, 0x1000022e, 4)` | `(unique, 0x17200, 4), (const, 0x800, 4)` | Bitwise AND |
| | | | | | |
| 333 | `0x7e3fc7` | **CBRANCH** | `` | `(ram, 0x7e3fcb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 334 | `0x7e3fc9` | **COPY** | `(unique, 0x10000245, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 335 | `0x7e3fcb` | **MULTIEQUAL** | `(unique, 0x10000242, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000245, 1), (unique...` | SSA phi-node: merge values from multiple contro... |
| 336 | `0x7e3fcb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 337 | `0x7e3fd3` | **CALL** | `` | `(ram, 0x7da850, 8), (stack, 0x4, 4), (unique, 0x7600, 4),...` | Direct function call |
| 338 | `0x7e3fd3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 339 | `0x7e3fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 1)` | `(stack, 0xfffffffffffffff8, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 340 | `0x7e3fd3` | **INDIRECT** | `(stack, 0xfffffffffffffff9, 1)` | `(stack, 0xfffffffffffffff9, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 341 | `0x7e3fd3` | **INDIRECT** | `(stack, 0xfffffffffffffffa, 1)` | `(stack, 0xfffffffffffffffa, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| 342 | `0x7e3fd3` | **INDIRECT** | `(stack, 0xfffffffffffffffb, 1)` | `(stack, 0xfffffffffffffffb, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 343 | `0x7e3fdd` | **CBRANCH** | `` | `(ram, 0x7e408a, 1), (unique, 0x10000242, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 344 | `0x7e3fe3` | **PIECE** | `(unique, 0x10000341, 2)` | `(stack, 0xfffffffffffffff9, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 345 | `0x7e3fe3` | **PIECE** | `(unique, 0x10000343, 3)` | `(stack, 0xfffffffffffffffa, 1), (unique, 0x10000341, 2)` | Concatenate two values into a larger one |
| | | | | | |
| 346 | `0x7e3fe7` | **PIECE** | `(unique, 0x1000035c, 2)` | `(stack, 0xfffffffffffffffa, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 347 | `0x7e3fe7` | **PIECE** | `(unique, 0x1000035e, 3)` | `(stack, 0xfffffffffffffffb, 1), (unique, 0x1000035c, 2)` | Concatenate two values into a larger one |
| 348 | `0x7e3fe7` | **INT_ZEXT** | `(unique, 0x10000358, 4)` | `(unique, 0x1000035e, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 349 | `0x7e3feb` | **PIECE** | `(unique, 0x10000377, 2)` | `(stack, 0xfffffffffffffffb, 1), (stack, 0xfffffffffffffff...` | Concatenate two values into a larger one |
| 350 | `0x7e3feb` | **INT_ZEXT** | `(unique, 0x10000373, 4)` | `(unique, 0x10000377, 2)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 351 | `0x7e3fef` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x100003b8, 4), (const, 0xff, 4)` | Bitwise AND |
| 352 | `0x7e3fef` | **INT_ZEXT** | `(unique, 0x100003b8, 4)` | `(unique, 0x10000343, 3)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 353 | `0x7e3ff4` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 354 | `0x7e3ff7` | **INT_AND** | `(register, 0x4, 4)` | `(unique, 0x10000358, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 355 | `0x7e3ffd` | **INT_ADD** | `(unique, 0x1000049d, 4)` | `(stack, 0x4, 4), (const, 0x110, 4)` | Integer addition |
| 356 | `0x7e3ffd` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 357 | `0x7e3ffd` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000049d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 358 | `0x7e4003` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 359 | `0x7e4005` | **INT_ZEXT** | `(unique, 0x1000038e, 4)` | `(stack, 0xfffffffffffffffb, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 360 | `0x7e4009` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 361 | `0x7e400c` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000373, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 362 | `0x7e4018` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer addition |
| | | | | | |
| 363 | `0x7e401c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x100, 4)` | Integer multiplication |
| | | | | | |
| 364 | `0x7e401f` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x1000038e, 4)` | Integer addition |
| | | | | | |
| 365 | `0x7e4021` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 366 | `0x7e402a` | **CBRANCH** | `` | `(ram, 0x7e408a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 367 | `0x7e402c` | **INT_ADD** | `(unique, 0x100004a1, 4)` | `(stack, 0x4, 4), (const, 0x11c, 4)` | Integer addition |
| 368 | `0x7e402c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 369 | `0x7e402c` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100004a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 370 | `0x7e4032` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x20, 1)` | Bitwise AND |
| 371 | `0x7e4032` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 372 | `0x7e4034` | **CBRANCH** | `` | `(ram, 0x7e403e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 373 | `0x7e4036` | **INT_ADD** | `(unique, 0x100004a5, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 374 | `0x7e4036` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 375 | `0x7e4036` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 376 | `0x7e4039` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000024f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 377 | `0x7e4039` | **INT_AND** | `(unique, 0x1000024f, 4)` | `(unique, 0x17200, 4), (const, 0x200, 4)` | Bitwise AND |
| | | | | | |
| 378 | `0x7e403c` | **CBRANCH** | `` | `(ram, 0x7e404a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 379 | `0x7e403e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 380 | `0x7e4040` | **CBRANCH** | `` | `(ram, 0x7e406a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 381 | `0x7e4042` | **INT_ADD** | `(unique, 0x100004a9, 4)` | `(stack, 0x4, 4), (const, 0x6c, 4)` | Integer addition |
| 382 | `0x7e4042` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 383 | `0x7e4042` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100004a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 384 | `0x7e4045` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000253, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 385 | `0x7e4045` | **INT_AND** | `(unique, 0x10000253, 4)` | `(unique, 0x17200, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 386 | `0x7e4048` | **CBRANCH** | `` | `(ram, 0x7e406a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 387 | `0x7e4050` | **CALL** | `` | `(ram, 0x7d3620, 8), (stack, 0x4, 4), (unique, 0x100003e8, 4)` | Direct function call |
| 388 | `0x7e4050` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified thro... |
| 389 | `0x7e4050` | **PTRSUB** | `(unique, 0x100003e8, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 390 | `0x7e405a` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 391 | `0x7e405a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 392 | `0x7e4069` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 393 | `0x7e4070` | **CALL** | `` | `(ram, 0x7d3550, 8), (stack, 0x4, 4), (unique, 0x100003ec, 4)` | Direct function call |
| 394 | `0x7e4070` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 395 | `0x7e4070` | **PTRSUB** | `(unique, 0x100003ec, 4)` | `(const, 0x0, 4), (const, 0x8e02e8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 396 | `0x7e407a` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 397 | `0x7e407a` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 398 | `0x7e4089` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 399 | `0x7e408a` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x0, 4), (unique, 0x10000429, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 400 | `0x7e408f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 1)` | Store value to memory address |
| | | | | | |
| 401 | `0x7e4092` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 402 | `0x7e4094` | **INT_NOTEQUAL** | `(unique, 0x100003cd, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 403 | `0x7e4096` | **CBRANCH** | `` | `(ram, 0x7e40a0, 1), (unique, 0x100003cd, 1)` | Conditional branch based on boolean condition |
| 404 | `0x7e4096` | **MULTIEQUAL** | `(unique, 0x100003ce, 4)` | `(unique, 0x10000435, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 405 | `0x7e4096` | **MULTIEQUAL** | `(unique, 0x17000, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 406 | `0x7e4096` | **COPY** | `(unique, 0x10000435, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 407 | `0x7e4098` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100003ce, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 408 | `0x7e4098` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 409 | `0x7e409b` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003ce, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 410 | `0x7e40a0` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003ce, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 411 | `0x7e40a1` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x6c00, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 412 | `0x7e40a3` | **CBRANCH** | `` | `(ram, 0x7e40c2, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 413 | `0x7e40a7` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 414 | `0x7e40a7` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 415 | `0x7e40b2` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003fc, 4)` | Direct function call |
| 416 | `0x7e40b2` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified thro... |
| 417 | `0x7e40b2` | **PTRSUB** | `(unique, 0x100003fc, 4)` | `(const, 0x0, 4), (const, 0x8e081c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 418 | `0x7e40c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 419 | `0x7e40c2` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 420 | `0x7e40c5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 421 | `0x7e40cb` | **CBRANCH** | `` | `(ram, 0x7e40e0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 422 | `0x7e40d3` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003f8, 4)` | Direct function call |
| 423 | `0x7e40d3` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x2d9, 4)` | Indirect effect: value implicitly modified thro... |
| 424 | `0x7e40d3` | **PTRSUB** | `(unique, 0x100003f8, 4)` | `(const, 0x0, 4), (const, 0x8e07ec, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 425 | `0x7e40e0` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 426 | `0x7e40e8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 427 | `0x7e40ec` | **PTRADD** | `(register, 0x1c, 4)` | `(unique, 0x100003ce, 4), (unique, 0x1000041c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 428 | `0x7e40ec` | **INT_SUB** | `(unique, 0x1000041c, 4)` | `(const, 0x2, 4), (unique, 0x100004ad, 4)` | Integer subtraction |
| 429 | `0x7e40ec` | **CAST** | `(unique, 0x100004ad, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 430 | `0x7e40fa` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7e1c90, 8), (stack, 0x4, 4), (const, 0x0, 4), (re...` | Direct function call |
| 431 | `0x7e40fa` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 432 | `0x7e4105` | **INT_SUB** | `(register, 0x0, 4)` | `(stack, 0xc, 4), (unique, 0x100004b1, 4)` | Integer subtraction |
| 433 | `0x7e4105` | **CAST** | `(unique, 0x100004b1, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 434 | `0x7e410a` | **INT_LESS** | `(register, 0x200, 1)` | `(const, 0x3, 4), (register, 0x0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 435 | `0x7e410d` | **CBRANCH** | `` | `(ram, 0x7e412c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 436 | `0x7e4111` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 437 | `0x7e4111` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 438 | `0x7e411c` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003f4, 4)` | Direct function call |
| 439 | `0x7e411c` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified thro... |
| 440 | `0x7e411c` | **PTRSUB** | `(unique, 0x100003f4, 4)` | `(const, 0x0, 4), (const, 0x8e07c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 441 | `0x7e412b` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 442 | `0x7e412c` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 443 | `0x7e412c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 444 | `0x7e412c` | **INT_SEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 445 | `0x7e4130` | **PTRADD** | `(unique, 0x6c00, 4)` | `(register, 0x1c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 446 | `0x7e4133` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 447 | `0x7e4136` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x1, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 448 | `0x7e4136` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 449 | `0x7e4136` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 450 | `0x7e413a` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 451 | `0x7e413c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x2, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 452 | `0x7e413c` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 453 | `0x7e413c` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 454 | `0x7e4140` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 455 | `0x7e4143` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 456 | `0x7e4145` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x6c00, 4), (const, 0x3, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 457 | `0x7e4145` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 458 | `0x7e4145` | **INT_SEXT** | `(register, 0x1c, 4)` | `(unique, 0x17000, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 459 | `0x7e4149` | **INT_LEFT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Left bit shift |
| | | | | | |
| 460 | `0x7e414c` | **INT_OR** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 461 | `0x7e414e` | **INT_LESSEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than-or-equal (<=) |
| | | | | | |
| 462 | `0x7e4150` | **CBRANCH** | `` | `(ram, 0x7e4175, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 463 | `0x7e4154` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000042d, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 464 | `0x7e415e` | **CALL** | `` | `(ram, 0x7d2330, 8), (stack, 0x4, 4), (stack, 0x8, 4), (re...` | Direct function call |
| 465 | `0x7e415e` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 466 | `0x7e4165` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 467 | `0x7e4165` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 468 | `0x7e4174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 469 | `0x7e4174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 470 | `0x7e4174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 471 | `0x7e4174` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 472 | `0x7e4175` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Unsigned integer less-than (<) |
| 473 | `0x7e4175` | **CBRANCH** | `` | `(ram, 0x7e4154, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 474 | `0x7e4175` | **COPY** | `(unique, 0x1000042d, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 475 | `0x7e4179` | **CALL** | `` | `(ram, 0x7dec70, 8), (stack, 0x4, 4), (register, 0x0, 4)` | Direct function call |
| 476 | `0x7e4179` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 477 | `0x7e4184` | **CALL** | `` | `(ram, 0x7d3510, 8), (stack, 0x4, 4), (unique, 0x100003f0, 4)` | Direct function call |
| 478 | `0x7e4184` | **INDIRECT** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (const, 0x46e, 4)` | Indirect effect: value implicitly modified thro... |
| 479 | `0x7e4184` | **PTRSUB** | `(unique, 0x100003f0, 4)` | `(const, 0x0, 4), (const, 0x8e079c, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 480 | `0x7e4193` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_SUB** | Integer subtraction |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **PIECE** | Concatenate two values into a larger one |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_MULT** | Integer multiplication |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **INT_LEFT** | Left bit shift |
| **INT_OR** | Bitwise OR |
| **INT_LESSEQUAL** | Unsigned integer less-than-or-equal (<=) |