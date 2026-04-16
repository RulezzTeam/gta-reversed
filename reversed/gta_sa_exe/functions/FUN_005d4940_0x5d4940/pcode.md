# P-code Listing: `FUN_005d4940`

> **Function:** `FUN_005d4940` | **Entry:** `0x5d4940` | **Total ops:** 135

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |
| `FUN_00550020` | `0x550020` | — | [method.md](../FUN_00550020_0x550020/method.md) | No |
| `FUN_005d2160` | `0x5d2160` | — | [method.md](../FUN_005d2160_0x5d2160/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| uint | uint | — |
| int[2] | int[2 | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | `DAT_00b7449c` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b7449c/code.c) | [references.md](../../data/globals/DAT_00b7449c/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d494a` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5d494d` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d4951` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x5d4951` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5d4955` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d495a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 6 | `0x5d495a` | **CBRANCH** | `` | `(ram, 0x5d4987, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d495c` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x5d4960` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x5d4960` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d4960` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d4960` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 12 | `0x5d4960` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x5d4963` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Integer addition |
| 14 | `0x5d4963` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 15 | `0x5d4963` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x80, 1)` | Bitwise AND |
| 16 | `0x5d4963` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x5d4963` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x5d4967` | **CBRANCH** | `` | `(ram, 0x5d497c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d4969` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb7449c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x5d496b` | **INT_ADD** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 21 | `0x5d496b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 22 | `0x5d496d` | **CBRANCH** | `` | `(ram, 0x5d497c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x5d496f` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x4, 4), (const, 0x13c, 4)` | Integer addition |
| 24 | `0x5d496f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 25 | `0x5d496f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 26 | `0x5d496f` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 27 | `0x5d4976` | **CBRANCH** | `` | `(ram, 0x5d497c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x5d4978` | **INT_ADD** | `(unique, 0xa300, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 29 | `0x5d497c` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer addition |
| 30 | `0x5d497c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 31 | `0x5d497d` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 32 | `0x5d4983` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x0, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 33 | `0x5d4985` | **CBRANCH** | `` | `(ram, 0x5d4960, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 34 | `0x5d4987` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x5d4987` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 36 | `0x5d498e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 37 | `0x5d498e` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x5d498e` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x5d498e` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x5d498e` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x5d498e` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x5d4996` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x5d499a` | **INT_NOTEQUAL** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 44 | `0x5d499a` | **CBRANCH** | `` | `(ram, 0x5d4a2b, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x5d499a` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x5d49a5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 47 | `0x5d49a5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000fa, 4)` | SSA phi-node: merge values from multiple contro... |
| 48 | `0x5d49a5` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x5d49a5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x5d49a5` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x5d49a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x5d49a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 53 | `0x5d49a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x5d49a5` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 55 | `0x5d49a5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x5d49a8` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Integer addition |
| 57 | `0x5d49a8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 58 | `0x5d49a8` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 59 | `0x5d49a8` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x5d49ac` | **CBRANCH** | `` | `(ram, 0x5d4a1c, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 61 | `0x5d49ac` | **COPY** | `(unique, 0x100000e6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x5d49ae` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 63 | `0x5d49b0` | **INT_ADD** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (register, 0xc, 4)` | Integer addition |
| 64 | `0x5d49b0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 65 | `0x5d49b2` | **CBRANCH** | `` | `(ram, 0x5d4a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5d49b2` | **COPY** | `(unique, 0x100000ea, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 67 | `0x5d49b4` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4), (const, 0x13c, 4)` | Integer addition |
| 68 | `0x5d49b4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 69 | `0x5d49b4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 70 | `0x5d49b4` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x5d49bb` | **CBRANCH** | `` | `(ram, 0x5d4a1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5d49bb` | **COPY** | `(unique, 0x100000ee, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x5d49be` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x550020, 8), (register, 0x18, 4)` | Direct function call |
| 74 | `0x5d49be` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 75 | `0x5d49be` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x5d49be` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x5d49be` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x5d49be` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 79 | `0x5d49c7` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x18, 4), (const, 0x22, 4)` | Integer addition |
| 80 | `0x5d49c7` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 81 | `0x5d49c7` | **INT_SEXT** | `(register, 0x8, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 82 | `0x5d49c7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 83 | `0x5d49cb` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 84 | `0x5d49d6` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 85 | `0x5d49d6` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d49d6` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d49d6` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d49d6` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| 89 | `0x5d49d6` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 90 | `0x5d49db` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 91 | `0x5d49e2` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 92 | `0x5d49e2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d49e2` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d49e2` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 95 | `0x5d49e2` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| 96 | `0x5d49e2` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x113, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 97 | `0x5d49ef` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(const, 0x30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 98 | `0x5d49f7` | **CALL** | `` | `(ram, 0x5d2160, 8), (register, 0x18, 4)` | Direct function call |
| 99 | `0x5d49f7` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x5d49f7` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 101 | `0x5d49f7` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x5d49f7` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x5d49f7` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 104 | `0x5d49fc` | **PTRSUB** | `(unique, 0x100000da, 4)` | `(register, 0x10, 4), (const, 0xffffffc8, 4)` | Pointer subtraction or struct field offset access |
| 105 | `0x5d49fc` | **PTRADD** | `(unique, 0x100000ce, 4)` | `(unique, 0x100000da, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x5d4a03` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000ce, 4), (const, 0x4, 4)` | Direct function call |
| 107 | `0x5d4a03` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d4a03` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d4a03` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d4a03` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| 111 | `0x5d4a03` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 112 | `0x5d4a08` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xffffffd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 113 | `0x5d4a0f` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x30, 4)` | Direct function call |
| 114 | `0x5d4a0f` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 115 | `0x5d4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 116 | `0x5d4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 117 | `0x5d4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| 118 | `0x5d4a0f` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 119 | `0x5d4a19` | **COPY** | `(unique, 0x100000f2, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 120 | `0x5d4a1c` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| 121 | `0x5d4a1c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000ea, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 122 | `0x5d4a1c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| 123 | `0x5d4a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 124 | `0x5d4a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 125 | `0x5d4a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| 126 | `0x5d4a1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 127 | `0x5d4a1d` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x19c, 4)` | Integer addition |
| | | | | | |
| 128 | `0x5d4a23` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 129 | `0x5d4a25` | **CBRANCH** | `` | `(ram, 0x5d49a5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| 130 | `0x5d4a25` | **COPY** | `(unique, 0x100000f6, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 131 | `0x5d4a2b` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x5d4a2e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 133 | `0x5d4a34` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 134 | `0x5d4a34` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CAST** | Type cast without changing bit representation |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **RETURN** | Return from current function |