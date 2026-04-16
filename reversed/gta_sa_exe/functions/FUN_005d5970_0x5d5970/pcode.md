# P-code Listing: `FUN_005d5970`

> **Function:** `FUN_005d5970` | **Entry:** `0x5d5970` | **Total ops:** 115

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

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0x96a7d8` | `DAT_0096a7d8` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_0096a7d8/code.c) | [references.md](../../data/globals/DAT_0096a7d8/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d597e` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x100000d1, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d597e` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d597e` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d597e` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x5d597e` | **PTRSUB** | `(unique, 0x100000d1, 4)` | `(const, 0x0, 4), (const, 0x96a7c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 5 | `0x5d598b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x5d598f` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (ram, 0x96a7c4, 4)` | Signed integer less-than (<) |
| 7 | `0x5d598f` | **CBRANCH** | `` | `(ram, 0x5d59d1, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5d5991` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d5991` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d5991` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d5991` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5d5996` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0x96a7d8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x5d5998` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 14 | `0x5d5998` | **PTRSUB** | `(unique, 0x100000cd, 4)` | `(const, 0x0, 4), (const, 0x96a720, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d5998` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000cd, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x5d599f` | **INT_SUB** | `(register, 0x4, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 17 | `0x5d59aa` | **INT_SDIV** | `(unique, 0x100000a0, 4)` | `(register, 0x4, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 18 | `0x5d59b8` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 19 | `0x5d59bf` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 20 | `0x5d59bf` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x5d59bf` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x5d59bf` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x100000a0, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d59bf` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 24 | `0x5d59cc` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x5d59cf` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x96a7c4, 4)` | Signed integer less-than (<) |
| 26 | `0x5d59cf` | **CBRANCH** | `` | `(ram, 0x5d5991, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x5d59d1` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x5d59d1` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x5d59d1` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x5d59d7` | **COPY** | `(register, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x5d59d9` | **COPY** | `(register, 0x14, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x5d59db` | **BRANCH** | `` | `(ram, 0x5d59e0, 1)` | Unconditional jump to target address |
| 33 | `0x5d59db` | **COPY** | `(unique, 0x10000101, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x5d59e0` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x5d59e0` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(register, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x5d59e0` | **MULTIEQUAL** | `(register, 0x14, 4)` | `(register, 0x14, 4), (register, 0x14, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x5d59e0` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x10000101, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x5d59e0` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x5d59e0` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 40 | `0x5d59e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x5d59e0` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x5d59e3` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(register, 0xc, 4), (unique, 0x17200, 4)` | Integer addition |
| 43 | `0x5d59e3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 44 | `0x5d59e3` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xff, 1), (unique, 0x17000, 1)` | Signed integer less-than (<) |
| 45 | `0x5d59e3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x5d59e7` | **CBRANCH** | `` | `(ram, 0x5d5a5b, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5d59e7` | **COPY** | `(unique, 0x100000f5, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 48 | `0x5d59e9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| | | | | | |
| 49 | `0x5d59eb` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x17200, 4), (register, 0x14, 4)` | Integer addition |
| 50 | `0x5d59eb` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x5d59ed` | **CBRANCH** | `` | `(ram, 0x5d5a5b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5d59ed` | **COPY** | `(unique, 0x100000f9, 4)` | `(register, 0x18, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x5d59f3` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(register, 0x1c, 4), (const, 0x38, 4)` | Integer addition |
| 54 | `0x5d59f3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x5d59f3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x5d59f6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 57 | `0x5d59f8` | **CBRANCH** | `` | `(ram, 0x5d5a27, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x5d59fa` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 59 | `0x5d59fa` | **INT_SUB** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer subtraction |
| | | | | | |
| 60 | `0x5d5a07` | **INT_SDIV** | `(unique, 0x100000bc, 4)` | `(register, 0x0, 4), (const, 0x3c, 4)` | Signed integer division |
| | | | | | |
| 61 | `0x5d5a11` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x100000bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 62 | `0x5d5a13` | **CBRANCH** | `` | `(ram, 0x5d5a27, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 63 | `0x5d5a15` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 64 | `0x5d5a15` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x5d5a18` | **INT_SLESSEQUAL** | `(unique, 0x18900, 1)` | `(unique, 0xa300, 4), (unique, 0x100000bc, 4)` | Signed integer less-than-or-equal (<=) |
| 66 | `0x5d5a18` | **CBRANCH** | `` | `(ram, 0x5d5a27, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x5d5a1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x5d5a1a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 69 | `0x5d5a1d` | **INT_ADD** | `(unique, 0x10000111, 4)` | `(unique, 0x100000bc, 4), (unique, 0x17200, 4)` | Integer addition |
| 70 | `0x5d5a1d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 71 | `0x5d5a1d` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 72 | `0x5d5a1d` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000111, 4)` | Type cast without changing bit representation |
| | | | | | |
| 73 | `0x5d5a25` | **CBRANCH** | `` | `(ram, 0x5d5a2f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 74 | `0x5d5a27` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 75 | `0x5d5a2f` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x100000bc, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| 76 | `0x5d5a2f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 77 | `0x5d5a36` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 78 | `0x5d5a36` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x5d5a36` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x5d5a36` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(unique, 0x10000105, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x5d5a36` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified thro... |
| 82 | `0x5d5a36` | **COPY** | `(unique, 0x10000105, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x5d5a3d` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 84 | `0x5d5a41` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x1c, 4), (const, 0x2, 4)` | Direct function call |
| 85 | `0x5d5a41` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 86 | `0x5d5a41` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 87 | `0x5d5a41` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x5d5a41` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x5d5a46` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 90 | `0x5d5a4d` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 91 | `0x5d5a4d` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x5d5a4d` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x5d5a4d` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x5d5a4d` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 95 | `0x5d5a58` | **COPY** | `(unique, 0x100000fd, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 96 | `0x5d5a5b` | **INT_ADD** | `(register, 0x14, 4)` | `(register, 0x14, 4), (const, 0x3c, 4)` | Integer addition |
| 97 | `0x5d5a5b` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x100000f5, 4), (unique, 0x100000f9, 4), (unique...` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x5d5a5b` | **MULTIEQUAL** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4), (ram, 0x96a7c4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x5d5a5b` | **MULTIEQUAL** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4), (ram, 0x96a7d8, 4)` | SSA phi-node: merge values from multiple contro... |
| 100 | `0x5d5a5b` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 101 | `0x5d5a5e` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 102 | `0x5d5a65` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x5dbf, 4), (register, 0x14, 4)` | Signed integer less-than (<) |
| 103 | `0x5d5a65` | **CBRANCH** | `` | `(ram, 0x5d59e0, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x5d5a6b` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff8, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 105 | `0x5d5a72` | **COPY** | `(stack, 0xfffffffffffffff8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 106 | `0x5d5a7a` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x2, 4)` | Direct function call |
| 107 | `0x5d5a7a` | **INDIRECT** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x5d5a7a` | **INDIRECT** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 109 | `0x5d5a7a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| 110 | `0x5d5a7a` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 111 | `0x5d5a85` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 112 | `0x5d5a8b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 113 | `0x5d5a8b` | **COPY** | `(ram, 0x96a7c4, 4)` | `(ram, 0x96a7c4, 4)` | Direct copy/assignment of a value |
| 114 | `0x5d5a8b` | **COPY** | `(ram, 0x96a7d8, 4)` | `(ram, 0x96a7d8, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SUB** | Integer subtraction |
| **INT_SDIV** | Signed integer division |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **RETURN** | Return from current function |