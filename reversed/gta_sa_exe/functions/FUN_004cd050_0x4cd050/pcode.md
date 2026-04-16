# P-code Listing: `FUN_004cd050`

> **Function:** `FUN_004cd050` | **Entry:** `0x4cd050` | **Total ops:** 257

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fb230` | `0x7fb230` | — | [method.md](../FUN_007fb230_0x7fb230/method.md) | No |
| `thunk_FUN_004cbf8a` | `0x4cbf80` | — | [method.md](../thunk_FUN_004cbf8a_0x4cbf80/method.md) | No |
| `FUN_004cbe20` | `0x4cbe20` | — | [method.md](../FUN_004cbe20_0x4cbe20/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `FUN_004cb530` | `0x4cb530` | — | [method.md](../FUN_004cb530_0x4cb530/method.md) | No |
| `FUN_004cbe80` | `0x4cbe80` | — | [method.md](../FUN_004cbe80_0x4cbe80/method.md) | No |
| `FUN_004cbde0` | `0x4cbde0` | — | [method.md](../FUN_004cbde0_0x4cbde0/method.md) | No |
| `FUN_007fb020` | `0x7fb020` | — | [method.md](../FUN_007fb020_0x7fb020/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| int | int | — |
| undefined4 | undefined4 | — |

### Global & const data symbols (LOAD/STORE in this function)

_Mapped addresses to exported docs under `data/globals/` or 
`data/constants/` (rodata). **Value** = `code.c` (decoded bytes / C-ish decl); 
**Type** = struct/enum/union markdown when the name resolves._

| Address | Symbol | Access | Section | Kind | Type doc | Value (code.c) | Xrefs |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `0xc97c28` | `DAT_00c97c28` | read | `.data` | mutable / BSS | — | [code.c](../../data/globals/DAT_00c97c28/code.c) | [references.md](../../data/globals/DAT_00c97c28/references.md) |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cd050` | **COPY** | `(unique, 0x10000102, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4cd058` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x10, 4), (const, 0x7, 4)` | Bitwise AND |
| 2 | `0x4cd058` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x4cd05b` | **CBRANCH** | `` | `(ram, 0x4cd062, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x4cd05d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| | | | | | |
| 5 | `0x4cd060` | **CBRANCH** | `` | `(ram, 0x4cd068, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4cd060` | **COPY** | `(unique, 0x10000106, 4)` | `(stack, 0x10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x4cd062` | **INT_AND** | `(register, 0x1c, 4)` | `(stack, 0x10, 4), (const, 0xffff6fff, 4)` | Bitwise AND |
| | | | | | |
| 8 | `0x4cd068` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x10000106, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x4cd072` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x1c, 4), (const, 0x80, 4)` | Bitwise OR |
| | | | | | |
| 10 | `0x4cd07c` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x7fb230, 8), (stack, 0x4, 4), (stack, 0x8, 4), (co...` | Direct function call |
| 11 | `0x4cd07c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x4cd07c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 13 | `0x4cd086` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x4cd088` | **CBRANCH** | `` | `(ram, 0x4cd08d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4cd08c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 16 | `0x4cd08c` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x4cd08c` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 18 | `0x4cd08c` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4cd095` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x1c, 4), (const, 0x9000, 4)` | Bitwise AND |
| | | | | | |
| 20 | `0x4cd09b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x9000, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x4cd0a6` | **INT_ADD** | `(unique, 0x6c00, 4)` | `(ram, 0xb4e9e0, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 22 | `0x4cd0a9` | **CBRANCH** | `` | `(ram, 0x4cd0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 23 | `0x4cd0ac` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbf80, 8), (stack, 0xc, 4)` | Direct function call |
| 24 | `0x4cd0ac` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x4cd0ac` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 26 | `0x4cd0b4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x4cd0b6` | **CBRANCH** | `` | `(ram, 0x4cd0c4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x4cd0b8` | **INT_ADD** | `(unique, 0x1000010a, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 29 | `0x4cd0b8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x4cd0b8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 31 | `0x4cd0bb` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf1, 1)` | Bitwise AND |
| | | | | | |
| 32 | `0x4cd0be` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise OR |
| | | | | | |
| 33 | `0x4cd0c1` | **INT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 34 | `0x4cd0c1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 35 | `0x4cd0c1` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x4cd0c1` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x4cd0c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x4cd0c4` | **INT_ADD** | `(unique, 0x10000112, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 39 | `0x4cd0c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x4cd0c4` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x4cd0c4` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x4cd0c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000112, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x4cd0c7` | **INT_AND** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 44 | `0x4cd0c9` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 45 | `0x4cd0cd` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 46 | `0x4cd0cd` | **INT_2COMP** | `(unique, 0x10000064, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 47 | `0x4cd0cf` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000064, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 48 | `0x4cd0d4` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x10000069, 1), (const, 0x5, 1)` | Bitwise AND |
| | | | | | |
| 49 | `0x4cd0d7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 1), (const, 0x5, 1)` | Integer equality comparison (==) |
| 50 | `0x4cd0d7` | **SUBPIECE** | `(unique, 0x10000069, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 51 | `0x4cd0de` | **CBRANCH** | `` | `(ram, 0x4cd1a6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x4cd0ed` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe20, 8), (stack, 0xc, 4)` | Direct function call |
| 53 | `0x4cd0ed` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| 54 | `0x4cd0ed` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 55 | `0x4cd0f5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 56 | `0x4cd0f7` | **CBRANCH** | `` | `(ram, 0x4cd1ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 57 | `0x4cd101` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 58 | `0x4cd104` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 59 | `0x4cd104` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 60 | `0x4cd104` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 61 | `0x4cd104` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 62 | `0x4cd108` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 63 | `0x4cd108` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 64 | `0x4cd108` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(stack, 0xc, 4), (stack, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 65 | `0x4cd108` | **MULTIEQUAL** | `(stack, 0x10, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 66 | `0x4cd111` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 67 | `0x4cd11d` | **INT_ADD** | `(unique, 0x10000116, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Integer addition |
| 68 | `0x4cd11d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 69 | `0x4cd11d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000116, 4)` | Type cast without changing bit representation |
| | | | | | |
| 70 | `0x4cd120` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 71 | `0x4cd123` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 72 | `0x4cd125` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 73 | `0x4cd12a` | **INT_ADD** | `(unique, 0x1000011a, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 74 | `0x4cd12a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4cd12a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 76 | `0x4cd12f` | **INT_ADD** | `(unique, 0x1000011e, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 77 | `0x4cd12f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 78 | `0x4cd12f` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 79 | `0x4cd12f` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 80 | `0x4cd12f` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified thro... |
| 81 | `0x4cd12f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 82 | `0x4cd132` | **INT_SLESS** | `(register, 0x207, 1)` | `(const, 0xffffffff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 83 | `0x4cd134` | **CBRANCH** | `` | `(ram, 0x4cd1ea, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 84 | `0x4cd13e` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0xc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 85 | `0x4cd140` | **CBRANCH** | `` | `(ram, 0x4cd14b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x4cd143` | **CALL** | `` | `(ram, 0x4cb530, 8), (register, 0x0, 4)` | Direct function call |
| 87 | `0x4cd143` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| 88 | `0x4cd143` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 89 | `0x4cd14b` | **INT_ADD** | `(unique, 0x10000122, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer addition |
| 90 | `0x4cd14b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 91 | `0x4cd14b` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 92 | `0x4cd14b` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x4cd14b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000122, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x4cd14e` | **INT_ADD** | `(unique, 0x10000126, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 95 | `0x4cd14e` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x4cd14e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000126, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x4cd151` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0x7f, 1)` | Bitwise AND |
| | | | | | |
| 98 | `0x4cd154` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf0, 1)` | Bitwise AND |
| | | | | | |
| 99 | `0x4cd15d` | **INT_ADD** | `(unique, 0x1000012a, 4)` | `(register, 0x0, 4), (const, 0x21, 4)` | Integer addition |
| 100 | `0x4cd15d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 101 | `0x4cd15d` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 102 | `0x4cd15d` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified thro... |
| 103 | `0x4cd15d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x4cd160` | **INT_ADD** | `(unique, 0x1000012e, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 105 | `0x4cd160` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 106 | `0x4cd160` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 107 | `0x4cd160` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified thro... |
| 108 | `0x4cd160` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4cd163` | **INT_ADD** | `(unique, 0x10000132, 4)` | `(unique, 0x6c00, 4), (const, 0x18, 4)` | Integer addition |
| 110 | `0x4cd163` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 111 | `0x4cd163` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 112 | `0x4cd163` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified thro... |
| 113 | `0x4cd163` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x4cd166` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x31545843, 4), (unique, 0x10000102, 4)` | Signed integer less-than (<) |
| 115 | `0x4cd166` | **CBRANCH** | `` | `(ram, 0x4cd214, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 116 | `0x4cd172` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(unique, 0x10000102, 4), (const, 0x35545845, 4)` | Signed integer less-than (<) |
| 117 | `0x4cd172` | **CBRANCH** | `` | `(ram, 0x4cd214, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 118 | `0x4cd178` | **INT_ADD** | `(unique, 0x10000162, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 119 | `0x4cd178` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 120 | `0x4cd178` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000162, 4)` | Type cast without changing bit representation |
| | | | | | |
| 121 | `0x4cd17b` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 122 | `0x4cd17e` | **INT_OR** | `(register, 0x8, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Bitwise OR |
| | | | | | |
| 123 | `0x4cd181` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000102, 4), (const, 0x31545844, 4)` | Integer equality comparison (==) |
| | | | | | |
| 124 | `0x4cd187` | **INT_ADD** | `(unique, 0x10000166, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 125 | `0x4cd187` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x8, 1)` | Store value to memory address |
| 126 | `0x4cd187` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4cd187` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified thro... |
| 128 | `0x4cd187` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000166, 4)` | Type cast without changing bit representation |
| | | | | | |
| 129 | `0x4cd18a` | **CBRANCH** | `` | `(ram, 0x4cd1fa, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 130 | `0x4cd18c` | **INT_ADD** | `(unique, 0x1000017a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 131 | `0x4cd18c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x0, 1)` | Store value to memory address |
| 132 | `0x4cd18c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 133 | `0x4cd18c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified thro... |
| 134 | `0x4cd18c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 135 | `0x4cd190` | **INT_ADD** | `(unique, 0x1000017e, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 136 | `0x4cd190` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4cd190` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000017e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 138 | `0x4cd194` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Bitwise OR |
| | | | | | |
| 139 | `0x4cd197` | **INT_ADD** | `(unique, 0x10000182, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 140 | `0x4cd197` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 141 | `0x4cd197` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4cd197` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified thro... |
| 143 | `0x4cd197` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000182, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x4cd19b` | **INT_ADD** | `(unique, 0x10000186, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 145 | `0x4cd19b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 146 | `0x4cd19b` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 147 | `0x4cd19b` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified thro... |
| 148 | `0x4cd19b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000186, 4)` | Type cast without changing bit representation |
| | | | | | |
| 149 | `0x4cd1a2` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x4cd1a5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 151 | `0x4cd1a5` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 152 | `0x4cd1a5` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 153 | `0x4cd1a9` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x45, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 154 | `0x4cd1a9` | **CBRANCH** | `` | `(ram, 0x4cd1d1, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 155 | `0x4cd1ae` | **INT_SLESS** | `(unique, 0x19000, 1)` | `(stack, 0xc, 4), (const, 0x51, 4)` | Signed integer less-than (<) |
| 156 | `0x4cd1ae` | **CBRANCH** | `` | `(ram, 0x4cd1d1, 1), (unique, 0x19000, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x4cd1b9` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbe80, 8), (stack, 0xc, 4)` | Direct function call |
| 158 | `0x4cd1b9` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| 159 | `0x4cd1b9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 160 | `0x4cd1c1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 161 | `0x4cd1c3` | **CBRANCH** | `` | `(ram, 0x4cd1ea, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 162 | `0x4cd1c9` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise OR |
| | | | | | |
| 163 | `0x4cd1cc` | **BRANCH** | `` | `(ram, 0x4cd104, 1)` | Unconditional jump to target address |
| | | | | | |
| 164 | `0x4cd1d2` | **COPY** | `(stack, 0xc, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 165 | `0x4cd1da` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4cbde0, 8), (unique, 0x10000102, 4)` | Direct function call |
| 166 | `0x4cd1da` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4cd1da` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 168 | `0x4cd1e2` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 169 | `0x4cd1e4` | **CBRANCH** | `` | `(ram, 0x4cd108, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 170 | `0x4cd1ea` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4...` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4cd1ea` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4), (ram, 0xc97c28, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x4cd1eb` | **CALL** | `` | `(ram, 0x7fb020, 8), (register, 0x0, 4)` | Direct function call |
| 173 | `0x4cd1eb` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| 174 | `0x4cd1eb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2ba, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 175 | `0x4cd1f6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 176 | `0x4cd1f9` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 177 | `0x4cd1f9` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 178 | `0x4cd1f9` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 179 | `0x4cd1fa` | **INT_ADD** | `(unique, 0x1000016a, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 180 | `0x4cd1fa` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x1, 1)` | Store value to memory address |
| 181 | `0x4cd1fa` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 182 | `0x4cd1fa` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified thro... |
| 183 | `0x4cd1fa` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 184 | `0x4cd1fe` | **INT_ADD** | `(unique, 0x1000016e, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 185 | `0x4cd1fe` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 186 | `0x4cd1fe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 187 | `0x4cd202` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (const, 0x3, 1)` | Bitwise OR |
| | | | | | |
| 188 | `0x4cd205` | **INT_ADD** | `(unique, 0x10000172, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 189 | `0x4cd205` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 190 | `0x4cd205` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 191 | `0x4cd205` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified thro... |
| 192 | `0x4cd205` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000172, 4)` | Type cast without changing bit representation |
| | | | | | |
| 193 | `0x4cd209` | **INT_ADD** | `(unique, 0x10000176, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 194 | `0x4cd209` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (const, 0x10, 4)` | Store value to memory address |
| 195 | `0x4cd209` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 196 | `0x4cd209` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified thro... |
| 197 | `0x4cd209` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000176, 4)` | Type cast without changing bit representation |
| | | | | | |
| 198 | `0x4cd210` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 199 | `0x4cd213` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 200 | `0x4cd213` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 201 | `0x4cd213` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 202 | `0x4cd214` | **INT_ADD** | `(unique, 0x10000136, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 203 | `0x4cd214` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 204 | `0x4cd214` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000136, 4)` | Type cast without changing bit representation |
| | | | | | |
| 205 | `0x4cd217` | **INT_AND** | `(register, 0x4, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 206 | `0x4cd220` | **INT_ADD** | `(unique, 0x1000013a, 4)` | `(unique, 0x6c00, 4), (const, 0xa, 4)` | Integer addition |
| 207 | `0x4cd220` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 1)` | Store value to memory address |
| 208 | `0x4cd220` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 209 | `0x4cd220` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27d, 4)` | Indirect effect: value implicitly modified thro... |
| 210 | `0x4cd220` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 211 | `0x4cd223` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x10000102, 4), (const, 0x80, 4)` | Signed integer less-than (<) |
| 212 | `0x4cd223` | **CBRANCH** | `` | `(ram, 0x4cd249, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 213 | `0x4cd225` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x1000013e, 4)` | Load value from memory address |
| 214 | `0x4cd225` | **PTRSUB** | `(unique, 0x100000e2, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 215 | `0x4cd225` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000e2, 4), (unique, 0x10000102, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 216 | `0x4cd225` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 217 | `0x4cd22c` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x6c00, 4), (const, 0x8, 4)` | Integer addition |
| 218 | `0x4cd22c` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 219 | `0x4cd22c` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 220 | `0x4cd22c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x286, 4)` | Indirect effect: value implicitly modified thro... |
| 221 | `0x4cd22c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 222 | `0x4cd22f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000102, 4), (const, 0x4, 4)` | Integer multiplication |
| 223 | `0x4cd22f` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000146, 4), (unique, 0x100000fa, 4)` | Integer addition |
| 224 | `0x4cd22f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 225 | `0x4cd22f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 226 | `0x4cd22f` | **PTRSUB** | `(unique, 0x100000e6, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x4cd22f` | **INT_ADD** | `(unique, 0x100000fa, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer addition |
| 228 | `0x4cd22f` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x100000e6, 4)` | Type cast without changing bit representation |
| 229 | `0x4cd22f` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 230 | `0x4cd237` | **INT_ADD** | `(unique, 0x1000014e, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 231 | `0x4cd237` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 232 | `0x4cd237` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 233 | `0x4cd23a` | **INT_ADD** | `(unique, 0x10000152, 4)` | `(register, 0x0, 4), (const, 0x14, 4)` | Integer addition |
| 234 | `0x4cd23a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x4, 4)` | Store value to memory address |
| 235 | `0x4cd23a` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 236 | `0x4cd23a` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified thro... |
| 237 | `0x4cd23a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000152, 4)` | Type cast without changing bit representation |
| | | | | | |
| 238 | `0x4cd23d` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000102, 4), (const, 0x4, 4)` | Integer multiplication |
| 239 | `0x4cd23d` | **INT_ADD** | `(unique, 0x1000015a, 4)` | `(unique, 0x10000156, 4), (unique, 0x100000fe, 4)` | Integer addition |
| 240 | `0x4cd23d` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 241 | `0x4cd23d` | **PTRSUB** | `(unique, 0x100000ee, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x4cd23d` | **INT_ADD** | `(unique, 0x100000fe, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| 243 | `0x4cd23d` | **CAST** | `(unique, 0x10000156, 4)` | `(unique, 0x100000ee, 4)` | Type cast without changing bit representation |
| 244 | `0x4cd23d` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x1000015a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 245 | `0x4cd244` | **INT_OR** | `(register, 0x0, 1)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Bitwise OR |
| | | | | | |
| 246 | `0x4cd246` | **INT_ADD** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4), (const, 0x23, 4)` | Integer addition |
| 247 | `0x4cd246` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 1)` | Store value to memory address |
| 248 | `0x4cd246` | **INDIRECT** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 249 | `0x4cd246` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified thro... |
| 250 | `0x4cd246` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015e, 4)` | Type cast without changing bit representation |
| | | | | | |
| 251 | `0x4cd249` | **MULTIEQUAL** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4), (ram, 0xb4e9e0, 4)` | SSA phi-node: merge values from multiple contro... |
| 252 | `0x4cd249` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 253 | `0x4cd24c` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 254 | `0x4cd24f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 255 | `0x4cd24f` | **COPY** | `(ram, 0xb4e9e0, 4)` | `(ram, 0xb4e9e0, 4)` | Direct copy/assignment of a value |
| 256 | `0x4cd24f` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_OR** | Bitwise OR |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **RETURN** | Return from current function |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_SLESS** | Signed integer less-than (<) |
| **BRANCH** | Unconditional jump to target address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |