# P-code Listing: `FUN_004cb9c0`

> **Function:** `FUN_004cb9c0` | **Entry:** `0x4cb9c0` | **Total ops:** 190

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007fed70` | `0x7fed70` | — | [method.md](../FUN_007fed70_0x7fed70/method.md) | No |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |
| uint | uint | — |
| byte | byte | — |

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
| 0 | `0x4cb9c6` | **INT_ADD** | `(unique, 0x1000011d, 4)` | `(stack, 0x4, 4), (const, 0x23, 4)` | Integer addition |
| 1 | `0x4cb9c6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cb9c6` | **INT_LEFT** | `(register, 0x0, 4)` | `(unique, 0x100000f0, 4), (const, 0x8, 4)` | Left bit shift |
| 3 | `0x4cb9c6` | **INT_ZEXT** | `(unique, 0x100000f0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x4cb9c6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 5 | `0x4cb9ce` | **INT_AND** | `(unique, 0xade00, 4)` | `(register, 0x0, 4), (const, 0x6000, 4)` | Bitwise AND |
| 6 | `0x4cb9ce` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xade00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 7 | `0x4cb9d4` | **CBRANCH** | `` | `(ram, 0x4cbaf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x4cb9dd` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000002e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 9 | `0x4cb9dd` | **INT_AND** | `(unique, 0x1000002e, 4)` | `(register, 0x0, 4), (const, 0xf00, 4)` | Bitwise AND |
| | | | | | |
| 10 | `0x4cb9e0` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x4cb9e3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x100000fd, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cb9e3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000121, 4)` | Load value from memory address |
| 13 | `0x4cb9e3` | **PTRSUB** | `(unique, 0x100000fd, 4)` | `(const, 0x0, 4), (const, 0x85c670, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4cb9e3` | **CAST** | `(unique, 0x10000121, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cb9e9` | **INT_ADD** | `(unique, 0x10000125, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 16 | `0x4cb9e9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 17 | `0x4cb9e9` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4cb9e9` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x4cb9e9` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x4cb9e9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000125, 4)` | Type cast without changing bit representation |
| | | | | | |
| 21 | `0x4cb9ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000101, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x4cb9ec` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x4cb9ec` | **PTRSUB** | `(unique, 0x10000101, 4)` | `(const, 0x0, 4), (const, 0x85c675, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 24 | `0x4cb9f2` | **INT_ADD** | `(unique, 0x10000129, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 25 | `0x4cb9f2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000129, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x4cb9f5` | **INT_ADD** | `(unique, 0x1000012d, 4)` | `(stack, 0x4, 4), (const, 0xc, 4)` | Integer addition |
| 27 | `0x4cb9f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x4cb9f8` | **INT_ADD** | `(unique, 0x10000131, 4)` | `(register, 0x18, 4), (const, 0x8, 4)` | Integer addition |
| 29 | `0x4cb9f8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 30 | `0x4cb9f8` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x4cb9f8` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x4cb9f8` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4cb9f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000131, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x4cb9fb` | **INT_ADD** | `(unique, 0x10000135, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer addition |
| 35 | `0x4cb9fb` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 36 | `0x4cb9fb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000135, 4)` | Type cast without changing bit representation |
| | | | | | |
| 37 | `0x4cb9ff` | **PIECE** | `(unique, 0x100000f4, 2)` | `(unique, 0x17000, 1), (unique, 0x17000, 1)` | Concatenate two values into a larger one |
| | | | | | |
| 38 | `0x4cba04` | **CALL** | `` | `(ram, 0x7fed70, 8), (unique, 0x6600, 4), (unique, 0x6600,...` | Direct function call |
| 39 | `0x4cba04` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x4cba04` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x4cba04` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 42 | `0x4cba0e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x4cba14` | **INT_ADD** | `(unique, 0x10000139, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x4cba14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x4cba14` | **CALLIND** | `` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4)` | Indirect (virtual/computed) function call |
| 46 | `0x4cba14` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x4cba14` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x4cba14` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x4cba14` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000139, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x4cba17` | **INT_ADD** | `(unique, 0x1000013d, 4)` | `(register, 0x18, 4), (const, 0x18, 4)` | Integer addition |
| 51 | `0x4cba17` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x4cba17` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000013d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 53 | `0x4cba1a` | **INT_ADD** | `(unique, 0x10000141, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 54 | `0x4cba1a` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x4cba1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000141, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x4cba20` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 57 | `0x4cba26` | **INT_ADD** | `(unique, 0x10000145, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 58 | `0x4cba26` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x4cba26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000145, 4)` | Type cast without changing bit representation |
| | | | | | |
| 60 | `0x4cba29` | **INT_NEGATE** | `(register, 0x1c, 4)` | `(register, 0x1c, 4)` | Bitwise NOT (one's complement) |
| | | | | | |
| 61 | `0x4cba2b` | **INT_AND** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 62 | `0x4cba2e` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 63 | `0x4cba31` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 64 | `0x4cba31` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x4cba38` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 66 | `0x4cba3a` | **CBRANCH** | `` | `(ram, 0x4cba55, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 67 | `0x4cba3c` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 68 | `0x4cba3e` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 69 | `0x4cba3e` | **INT_2COMP** | `(unique, 0x10000062, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 70 | `0x4cba40` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x10000062, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 71 | `0x4cba46` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 72 | `0x4cba4a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 73 | `0x4cba50` | **INT_ADD** | `(unique, 0x1000014d, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 74 | `0x4cba50` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x4cba50` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 76 | `0x4cba50` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x4cba50` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 78 | `0x4cba50` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified thro... |
| 79 | `0x4cba50` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000014d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 80 | `0x4cba53` | **BRANCH** | `` | `(ram, 0x4cba6f, 1)` | Unconditional jump to target address |
| | | | | | |
| 81 | `0x4cba55` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 82 | `0x4cba57` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 83 | `0x4cba57` | **INT_2COMP** | `(unique, 0x1000007e, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 84 | `0x4cba59` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000007e, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 85 | `0x4cba5f` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Bitwise OR |
| | | | | | |
| 86 | `0x4cba63` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 87 | `0x4cba67` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 88 | `0x4cba6c` | **INT_ADD** | `(unique, 0x10000149, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 89 | `0x4cba6c` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x4cba6c` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 91 | `0x4cba6c` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 92 | `0x4cba6c` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 93 | `0x4cba6c` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified thro... |
| 94 | `0x4cba6c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000149, 4)` | Type cast without changing bit representation |
| | | | | | |
| 95 | `0x4cba6f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x8876017c, 4)` | Integer inequality comparison (!=) |
| 96 | `0x4cba6f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 97 | `0x4cba6f` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 98 | `0x4cba6f` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 99 | `0x4cba6f` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 100 | `0x4cba74` | **CBRANCH** | `` | `(ram, 0x4cbaf0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 101 | `0x4cba76` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 102 | `0x4cba78` | **CBRANCH** | `` | `(ram, 0x4cbae7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 103 | `0x4cba80` | **INT_ADD** | `(unique, 0x10000151, 4)` | `(register, 0x18, 4), (const, 0x9, 4)` | Integer addition |
| 104 | `0x4cba80` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 105 | `0x4cba80` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000151, 4)` | Type cast without changing bit representation |
| | | | | | |
| 106 | `0x4cba89` | **INT_ADD** | `(unique, 0x10000155, 4)` | `(register, 0x18, 4), (const, 0xa, 4)` | Integer addition |
| 107 | `0x4cba89` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x4cba89` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000155, 4)` | Type cast without changing bit representation |
| | | | | | |
| 109 | `0x4cba8c` | **INT_AND** | `(register, 0x8, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 110 | `0x4cba8f` | **INT_AND** | `(unique, 0xad400, 1)` | `(unique, 0x17000, 1), (const, 0xf, 1)` | Bitwise AND |
| 111 | `0x4cba8f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xad400, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 112 | `0x4cba96` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (ram, 0xc97c28, 4)` | Load value from memory address |
| | | | | | |
| 113 | `0x4cba98` | **CBRANCH** | `` | `(ram, 0x4cbab0, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 114 | `0x4cba98` | **COPY** | `(unique, 0x10000119, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 115 | `0x4cba9a` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 116 | `0x4cba9c` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x4cba9c` | **INT_2COMP** | `(unique, 0x100000b6, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 118 | `0x4cba9e` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000b6, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 119 | `0x4cbaa5` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x4cbaab` | **INT_ADD** | `(unique, 0x1000015d, 4)` | `(unique, 0x17200, 4), (const, 0x64, 4)` | Integer addition |
| 121 | `0x4cbaab` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 122 | `0x4cbaab` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 123 | `0x4cbaab` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 124 | `0x4cbaab` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 125 | `0x4cbaab` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 126 | `0x4cbaab` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000119, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified thro... |
| 127 | `0x4cbaab` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000015d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x4cbaae` | **BRANCH** | `` | `(ram, 0x4cbac7, 1)` | Unconditional jump to target address |
| | | | | | |
| 129 | `0x4cbab0` | **INT_NOTEQUAL** | `(register, 0x200, 1)` | `(register, 0x8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 130 | `0x4cbab2` | **INT_ZEXT** | `(unique, 0x48c00, 4)` | `(register, 0x200, 1)` | Zero-extend integer to a larger bit-width |
| 131 | `0x4cbab2` | **INT_2COMP** | `(unique, 0x100000d2, 4)` | `(unique, 0x48c00, 4)` | Two's complement negation (unary minus) |
| | | | | | |
| 132 | `0x4cbab4` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x100000d2, 4), (const, 0x400, 4)` | Bitwise AND |
| | | | | | |
| 133 | `0x4cbabb` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 134 | `0x4cbabf` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| | | | | | |
| 135 | `0x4cbac4` | **INT_ADD** | `(unique, 0x10000159, 4)` | `(unique, 0x17200, 4), (const, 0x5c, 4)` | Integer addition |
| 136 | `0x4cbac4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 137 | `0x4cbac4` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (ram, 0xc97c28, 4), (unique, 0x1720...` | Indirect (virtual/computed) function call |
| 138 | `0x4cbac4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 139 | `0x4cbac4` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 140 | `0x4cbac4` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 141 | `0x4cbac4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(unique, 0x10000119, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified thro... |
| 142 | `0x4cbac4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000159, 4)` | Type cast without changing bit representation |
| | | | | | |
| 143 | `0x4cbac7` | **INT_SLESS** | `(register, 0x207, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 144 | `0x4cbac7` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 145 | `0x4cbac7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 146 | `0x4cbac7` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 147 | `0x4cbac7` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| 148 | `0x4cbac7` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 149 | `0x4cbac9` | **CBRANCH** | `` | `(ram, 0x4cbaf0, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 150 | `0x4cbad0` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(ram, 0xc9c048, 4), (const, 0x4, 4)` | Integer multiplication |
| 151 | `0x4cbad0` | **INT_ADD** | `(unique, 0x10000165, 4)` | `(unique, 0x10000161, 4), (unique, 0x1000010d, 4)` | Integer addition |
| 152 | `0x4cbad0` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 153 | `0x4cbad0` | **PTRSUB** | `(unique, 0x10000105, 4)` | `(const, 0x0, 4), (const, 0xb4e7e0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x4cbad0` | **INT_ADD** | `(unique, 0x1000010d, 4)` | `(unique, 0x6d00, 4), (const, 0x3, 4)` | Integer addition |
| 155 | `0x4cbad0` | **CAST** | `(unique, 0x10000161, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| 156 | `0x4cbad0` | **CAST** | `(unique, 0x6f00, 4)` | `(unique, 0x10000165, 4)` | Type cast without changing bit representation |
| | | | | | |
| 157 | `0x4cbadb` | **INT_ADD** | `(unique, 0x10000169, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x23, 4)` | Integer addition |
| 158 | `0x4cbadb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17000, 1)` | Store value to memory address |
| 159 | `0x4cbadb` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 160 | `0x4cbadb` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 161 | `0x4cbadb` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified thro... |
| 162 | `0x4cbadb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000169, 4)` | Type cast without changing bit representation |
| | | | | | |
| 163 | `0x4cbae4` | **INT_ADD** | `(unique, 0x1000016d, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14, 4)` | Integer addition |
| 164 | `0x4cbae4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (ram, 0xc9bef4, 4)` | Store value to memory address |
| 165 | `0x4cbae4` | **INDIRECT** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 166 | `0x4cbae4` | **INDIRECT** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 167 | `0x4cbae4` | **INDIRECT** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified thro... |
| 168 | `0x4cbae4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000016d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 169 | `0x4cbae7` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 170 | `0x4cbae7` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 171 | `0x4cbae7` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 172 | `0x4cbae9` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 173 | `0x4cbaef` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 174 | `0x4cbaef` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 175 | `0x4cbaef` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 176 | `0x4cbaef` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 177 | `0x4cbaf0` | **MULTIEQUAL** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4), (ram, 0xc97c28, 4)` | SSA phi-node: merge values from multiple contro... |
| 178 | `0x4cbaf0` | **MULTIEQUAL** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4), (ram, 0xc9bef4, 4)` | SSA phi-node: merge values from multiple contro... |
| 179 | `0x4cbaf0` | **MULTIEQUAL** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4), (ram, 0xc9c048, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 180 | `0x4cbaf2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 181 | `0x4cbaf2` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 182 | `0x4cbaf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 183 | `0x4cbaf5` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 184 | `0x4cbaf5` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 185 | `0x4cbaf5` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 186 | `0x4cbaf5` | **COPY** | `(ram, 0xc97c28, 4)` | `(ram, 0xc97c28, 4)` | Direct copy/assignment of a value |
| 187 | `0x4cbaf5` | **COPY** | `(ram, 0xc9bef4, 4)` | `(ram, 0xc9bef4, 4)` | Direct copy/assignment of a value |
| 188 | `0x4cbaf5` | **COPY** | `(ram, 0xc9c048, 4)` | `(ram, 0xc9c048, 4)` | Direct copy/assignment of a value |
| 189 | `0x4cbaf5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_AND** | Bitwise AND |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PIECE** | Concatenate two values into a larger one |
| **CALL** | Direct function call |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INT_NEGATE** | Bitwise NOT (one's complement) |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_2COMP** | Two's complement negation (unary minus) |
| **INT_OR** | Bitwise OR |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_SLESS** | Signed integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |