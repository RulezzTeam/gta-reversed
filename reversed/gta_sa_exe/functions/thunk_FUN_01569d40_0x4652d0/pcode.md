# P-code Listing: `thunk_FUN_01569d40`

> **Function:** `thunk_FUN_01569d40` | **Entry:** `0x4652d0` | **Total ops:** 222

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00405600` | `0x405600` | — | [method.md](../FUN_00405600_0x405600/method.md) | No |
| `thunk_FUN_015619f0` | `0x4633e0` | — | [method.md](../thunk_FUN_015619f0_0x4633e0/method.md) | No |
| `FUN_00542800` | `0x542800` | — | [method.md](../FUN_00542800_0x542800/method.md) | No |
| `FUN_00410ce0` | `0x410ce0` | — | [method.md](../FUN_00410ce0_0x410ce0/method.md) | No |
| `thunk_FUN_00401c57` | `0x6af420` | — | [method.md](../thunk_FUN_00401c57_0x6af420/method.md) | No |
| `FUN_006beeb0` | `0x6beeb0` | — | [method.md](../FUN_006beeb0_0x6beeb0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| char | char | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xb74494` | `DAT_00b74494` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00b74494/code.c) | [references.md](../../data/globals/DAT_00b74494/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x1569d45` | **INT_ADD** | `(unique, 0x100000f6, 4)` | `(register, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 1 | `0x1569d45` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f6, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x1569d48` | **COPY** | `(stack, 0xfffffffffffffffc, 4)` | `(const, 0x4b, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x1569d5c` | **LOAD** | `(unique, 0x100000ea, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x1569d5c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x6600, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x1569d5c` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x1569d5c` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x1569d5c` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x1569d5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x1569d5c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x1569d5c` | **SUBPIECE** | `(unique, 0x17000, 1)` | `(unique, 0x100000ea, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 11 | `0x1569d5f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x1569d61` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x1569d6a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x1569d6b` | **CBRANCH** | `` | `(ram, 0x1569e43, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x1569d71` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| | | | | | |
| 16 | `0x1569d72` | **CBRANCH** | `` | `(ram, 0x1569dfb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x1569d78` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| | | | | | |
| 18 | `0x1569d79` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x1569d7f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 20 | `0x1569d87` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x1569d87` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb7449c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x1569d8c` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 23 | `0x1569d8f` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 24 | `0x1569d8f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 25 | `0x1569d8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x1569d8f` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 27 | `0x1569d8f` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x1569d92` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 29 | `0x1569d98` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x19c, 4)` | Integer multiplication |
| 30 | `0x1569d98` | **COPY** | `(unique, 0x100000f2, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x1569d9e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 32 | `0x1569d9e` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| 33 | `0x1569d9e` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000f2, 4), (unique, 0x100000ee, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x1569d9e` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x1569da0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 36 | `0x1569da2` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 37 | `0x1569da8` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 38 | `0x1569da8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x1569da8` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 40 | `0x1569da8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x1569da8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x1569dab` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 43 | `0x1569db1` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x1569db1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x1569db1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x1569db4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 47 | `0x1569db6` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 48 | `0x1569db6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x1569db6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x1569db9` | **CBRANCH** | `` | `(ram, 0x1569e1c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 51 | `0x1569dbb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 52 | `0x1569dbe` | **BRANCH** | `` | `(ram, 0x1569e1f, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x1569dc0` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 54 | `0x1569dc3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 55 | `0x1569dc8` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x405600, 8), (register, 0x0, 4), (unique, 0x17000, 1)` | Direct function call |
| 56 | `0x1569dc8` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 57 | `0x1569dc8` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| 58 | `0x1569dc8` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 59 | `0x1569dd0` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 60 | `0x1569dd2` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 61 | `0x1569dd8` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 62 | `0x1569dd8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x1569dd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x1569ddb` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| | | | | | |
| 65 | `0x1569ddf` | **INT_ADD** | `(unique, 0x1000013e, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 66 | `0x1569ddf` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 67 | `0x1569ddf` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x1569ddf` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x1569ddf` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified thro... |
| 70 | `0x1569ddf` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 71 | `0x1569de2` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 72 | `0x1569de2` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 73 | `0x1569de2` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| 74 | `0x1569de2` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 75 | `0x1569de7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 76 | `0x1569de9` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 77 | `0x1569df1` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 78 | `0x1569df1` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x1569df1` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x1569df1` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 81 | `0x1569df6` | **BRANCH** | `` | `(ram, 0x1569eef, 1)` | Unconditional jump to target address |
| | | | | | |
| 82 | `0x1569dfb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 83 | `0x1569e03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 84 | `0x1569e03` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74490, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 85 | `0x1569e08` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 86 | `0x1569e0b` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 87 | `0x1569e0b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 88 | `0x1569e0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x1569e0b` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 90 | `0x1569e0b` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 91 | `0x1569e0e` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 92 | `0x1569e14` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x7c4, 4)` | Integer multiplication |
| | | | | | |
| 93 | `0x1569e1a` | **BRANCH** | `` | `(ram, 0x1569d9e, 1)` | Unconditional jump to target address |
| 94 | `0x1569e1a` | **COPY** | `(unique, 0x100000ee, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 95 | `0x1569e1c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 96 | `0x1569e1f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 97 | `0x1569e24` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x410ce0, 8), (register, 0x0, 4), (unique, 0x17000, 1)` | Direct function call |
| 98 | `0x1569e24` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 99 | `0x1569e24` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| 100 | `0x1569e24` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 101 | `0x1569e2c` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 102 | `0x1569e2e` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x1569e34` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 104 | `0x1569e34` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x1569e34` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x1569e37` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x1569e39` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 108 | `0x1569e39` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 109 | `0x1569e39` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x1569e3c` | **CBRANCH** | `` | `(ram, 0x1569dc0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 111 | `0x1569e3e` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 112 | `0x1569e41` | **BRANCH** | `` | `(ram, 0x1569dc3, 1)` | Unconditional jump to target address |
| | | | | | |
| 113 | `0x1569e43` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 114 | `0x1569e4b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x1569e4b` | **PTRADD** | `(unique, 0x6600, 4)` | `(ram, 0xb74494, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 116 | `0x1569e50` | **INT_SRIGHT** | `(register, 0x18, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Signed (arithmetic) right bit shift |
| | | | | | |
| 117 | `0x1569e53` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x17200, 4), (register, 0x18, 4)` | Integer addition |
| 118 | `0x1569e53` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 119 | `0x1569e53` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (register, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x1569e53` | **SUBPIECE** | `(register, 0x0, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 121 | `0x1569e53` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100000fa, 4)` | Type cast without changing bit representation |
| | | | | | |
| 122 | `0x1569e56` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x1569e5c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xb74494, 4)` | Load value from memory address |
| | | | | | |
| 124 | `0x1569e5e` | **INT_MULT** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xa18, 4)` | Integer multiplication |
| | | | | | |
| 125 | `0x1569e64` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Integer addition |
| | | | | | |
| 126 | `0x1569e66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 127 | `0x1569e68` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 128 | `0x1569e6e` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 129 | `0x1569e6e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x1569e6e` | **INT_AND** | `(unique, 0xae400, 4)` | `(unique, 0x17200, 4), (const, 0x40000, 4)` | Bitwise AND |
| 131 | `0x1569e6e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 132 | `0x1569e6e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fe, 4)` | Type cast without changing bit representation |
| | | | | | |
| 133 | `0x1569e71` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x1569e73` | **INT_ADD** | `(unique, 0x10000102, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 135 | `0x1569e73` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 136 | `0x1569e73` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000102, 4)` | Type cast without changing bit representation |
| | | | | | |
| 137 | `0x1569e76` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 138 | `0x1569e78` | **INT_ADD** | `(unique, 0x10000106, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 139 | `0x1569e78` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 140 | `0x1569e78` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000106, 4)` | Type cast without changing bit representation |
| | | | | | |
| 141 | `0x1569e7b` | **CBRANCH** | `` | `(ram, 0x1569e82, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 142 | `0x1569e7d` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 143 | `0x1569e80` | **BRANCH** | `` | `(ram, 0x1569e85, 1)` | Unconditional jump to target address |
| | | | | | |
| 144 | `0x1569e82` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 145 | `0x1569e85` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 146 | `0x1569e8a` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x410ce0, 8), (register, 0x0, 4), (unique, 0x17000, 1)` | Direct function call |
| 147 | `0x1569e8a` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x1569e8a` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| 149 | `0x1569e8a` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 150 | `0x1569e92` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 151 | `0x1569e94` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 152 | `0x1569e96` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(register, 0x18, 4), (const, 0x14, 4)` | Integer addition |
| 153 | `0x1569e96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 154 | `0x1569e96` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 155 | `0x1569e99` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 156 | `0x1569e9b` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(register, 0x18, 4), (const, 0x2f, 4)` | Integer addition |
| 157 | `0x1569e9b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 158 | `0x1569e9b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 159 | `0x1569e9e` | **CBRANCH** | `` | `(ram, 0x1569ea5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 160 | `0x1569ea0` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 161 | `0x1569ea3` | **BRANCH** | `` | `(ram, 0x1569ea8, 1)` | Unconditional jump to target address |
| | | | | | |
| 162 | `0x1569ea5` | **INT_ADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 163 | `0x1569ea8` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 164 | `0x1569ead` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x405600, 8), (register, 0x0, 4), (unique, 0x17000, 1)` | Direct function call |
| 165 | `0x1569ead` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x1569ead` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x1569ead` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x265, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x1569eb5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 169 | `0x1569eb7` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x1569eb9` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 171 | `0x1569eb9` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 172 | `0x1569eb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x1569ebc` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x17200, 4), (const, 0xfffbffff, 4)` | Bitwise AND |
| | | | | | |
| 174 | `0x1569ec0` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x18, 4), (const, 0x1c, 4)` | Integer addition |
| 175 | `0x1569ec0` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 4)` | Store value to memory address |
| 176 | `0x1569ec0` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 177 | `0x1569ec0` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 178 | `0x1569ec0` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified thro... |
| 179 | `0x1569ec0` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 180 | `0x1569ec3` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x4633e0, 8)` | Direct function call |
| 181 | `0x1569ec3` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x1569ec3` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x1569ec3` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 184 | `0x1569ec8` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 185 | `0x1569eca` | **CBRANCH** | `` | `(ram, 0x1569ed3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 186 | `0x1569ece` | **CALL** | `` | `(ram, 0x542800, 8)` | Direct function call |
| 187 | `0x1569ece` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 188 | `0x1569ece` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| 189 | `0x1569ece` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 190 | `0x1569ed3` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x18, 4), (const, 0x590, 4)` | Integer addition |
| 191 | `0x1569ed3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 192 | `0x1569ed3` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4)` | SSA phi-node: merge values from multiple contro... |
| 193 | `0x1569ed3` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4)` | SSA phi-node: merge values from multiple contro... |
| 194 | `0x1569ed3` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4)` | SSA phi-node: merge values from multiple contro... |
| 195 | `0x1569ed3` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 196 | `0x1569ed9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 197 | `0x1569edc` | **CBRANCH** | `` | `(ram, 0x1569ee8, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 198 | `0x1569ede` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| | | | | | |
| 199 | `0x1569ee1` | **CBRANCH** | `` | `(ram, 0x1569f07, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 200 | `0x1569ee3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x1569ee6` | **CBRANCH** | `` | `(ram, 0x1569eef, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 202 | `0x1569eea` | **CALL** | `` | `(ram, 0x6af420, 8)` | Direct function call |
| 203 | `0x1569eea` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 204 | `0x1569eea` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| 205 | `0x1569eea` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 206 | `0x1569eef` | **MULTIEQUAL** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (ram, 0xb74490, 4), (ram, 0xb74490, 4...` | SSA phi-node: merge values from multiple contro... |
| 207 | `0x1569eef` | **MULTIEQUAL** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (ram, 0xb74494, 4), (ram, 0xb74494, 4...` | SSA phi-node: merge values from multiple contro... |
| 208 | `0x1569eef` | **MULTIEQUAL** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (ram, 0xb7449c, 4), (ram, 0xb7449c, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 209 | `0x1569ef3` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 210 | `0x1569ef6` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 211 | `0x1569ef6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 212 | `0x1569efb` | **CBRANCH** | `` | `(ram, 0x1569d5c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x1569f06` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 214 | `0x1569f06` | **COPY** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4)` | Direct copy/assignment of a value |
| 215 | `0x1569f06` | **COPY** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4)` | Direct copy/assignment of a value |
| 216 | `0x1569f06` | **COPY** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 217 | `0x1569f09` | **CALL** | `` | `(ram, 0x6beeb0, 8)` | Direct function call |
| 218 | `0x1569f09` | **INDIRECT** | `(ram, 0xb74490, 4)` | `(ram, 0xb74490, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 219 | `0x1569f09` | **INDIRECT** | `(ram, 0xb74494, 4)` | `(ram, 0xb74494, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x1569f09` | **INDIRECT** | `(ram, 0xb7449c, 4)` | `(ram, 0xb7449c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 221 | `0x1569f0e` | **BRANCH** | `` | `(ram, 0x1569eef, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_SRIGHT** | Signed (arithmetic) right bit shift |
| **INT_MULT** | Integer multiplication |
| **INT_AND** | Bitwise AND |
| **BRANCH** | Unconditional jump to target address |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |